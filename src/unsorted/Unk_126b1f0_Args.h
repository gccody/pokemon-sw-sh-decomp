#pragma once
// What an object of the camp is asked for: four hashes, callables, a hash.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_c6e010_Callable.h"

// 0x710126c5f0: moves the four callables.
void Unk_126c5f0(void*, void*);

struct Unk_126b1f0_Four {
    Unk_c6e010_Callable field_0;
    Unk_c6e010_Callable field_80;
    Unk_c6e010_Callable field_100;
    Unk_c6e010_Callable field_180;
    Unk_126b1f0_Four() = default;
    Unk_126b1f0_Four& operator=(const Unk_126b1f0_Four&) = default;
    Unk_126b1f0_Four& operator=(Unk_126b1f0_Four&& other) {
        Unk_126c5f0(this, &other);
        return *this;
    }
};

// Its constructor's body sets the hashes (of "") and the first callable's words
// after every callable was made empty.
struct Unk_126b1f0_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_126b1f0_Four field_20;
    Unk_c6e010_Callable field_220;
    u64 field_2a0;
    Unk_c6e010_Callable field_2b0;
    u32 field_330;
    Unk_126b1f0_Args() {
        field_20.field_0.Unk_Zero();
        field_0 = 0xcbf29ce484222645;
        field_8 = 0xcbf29ce484222645;
        field_10 = 0xcbf29ce484222645;
        field_18 = 0xcbf29ce484222645;
        field_2a0 = 0xcbf29ce484222645;
        field_330 = 0;
    }
    // 0x710126a7b0
    Unk_126b1f0_Args& operator=(const Unk_126b1f0_Args& other);
    Unk_126b1f0_Args& operator=(Unk_126b1f0_Args&& other) = default;
};
PKMN_OFFSET_ASSERT(Unk_126b1f0_Args, field_330, 0x330);
