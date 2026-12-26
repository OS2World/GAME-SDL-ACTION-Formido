/*
    Formido - a shooting game (see README for additional information)
    Copyright (C) 2002, 2003 Mika Halttunen

    You can contact me by email: lsoft@mbnet.fi
    -----------------------------------------------------------------

    This file is part of Formido.

    Formido is free software; you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation; either version 2 of the License, or
    (at your option) any later version.

    Formido is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with Formido; if not, write to the Free Software
    Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <SDL3/SDL.h>
#include "sdl12_compat.h"
#include "timer.h"
#include "init.h"


// Timer
FrameCounter timer_count;


// Is the game paused?
bool game_paused;


static Uint64 frame_ns = SDL_NS_PER_SECOND / 60;
static Uint64 next_frame;		// when the next frame not yet done was due


FrameCounter::operator int() {
	Uint64 now = SDL_GetTicksNS();

	if(game_paused) {
		next_frame = now + frame_ns;
		SDL_Delay(1);
		return 0;
	}
	if(now < next_frame) {
		SDL_Delay(1);		// nothing to do yet: let others run
		return 0;
	}
	// do not try to catch up more than a quarter of a second
	if(now - next_frame > SDL_NS_PER_SECOND / 4)
		next_frame = now - SDL_NS_PER_SECOND / 4;
	return (int)((now - next_frame) / frame_ns) + 1;
}


FrameCounter &FrameCounter::operator=(int count) {
	next_frame = SDL_GetTicksNS() + frame_ns - (Uint64)count * frame_ns;
	return *this;
}


void FrameCounter::operator--(int) {
	next_frame += frame_ns;
}



// Start a timer
void start_timer(int fps) {

	frame_ns = SDL_NS_PER_SECOND / fps;
	timer_count = 0;
	game_paused = false;
}


// Destroy a timer
void kill_timer() {
}
