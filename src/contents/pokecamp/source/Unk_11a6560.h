#pragma once
// Two lookups of the object a camp's Unk_241b640 belongs to (the weak
// reference at +0x98, locked as an Unk_241b428 by 0x71011632b0): the object
// as the camp's object (Unk_27e9f48), and the Unk_23982a8 of its owner (the
// object's weak reference at +0x68, as an Unk_27771c8). Their TU is the one
// after src/contents/pokecamp/source/Unk_11a5c50.cpp's, whose functions call
// them. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_241b640.h"

class Unk_23982a8;
class Unk_27e9f48;

// 0x71011a6560
Unk_23982a8* Unk_11a6560(Unk_241b640* self);

// 0x71011a6660
Unk_27e9f48* Unk_11a6660(Unk_241b640* self);
