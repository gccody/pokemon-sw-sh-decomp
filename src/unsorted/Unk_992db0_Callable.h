#pragma once
// The callable that the battle scene's steps on Unk_23c44f8 keep (src/unsorted/Unk_992db0.cpp,
// src/unsorted/Unk_994350.cpp): battle/battle_scene/Unk_23c4ef0_Callable.h's, copied function by
// function. Placeholder names: rename once the class is known.
#include <types.h>

// What a callable calls, each with the storage (+0x20): what runs it, what disposes of it, what
// copies it and what moves it.
struct Unk_992db0_Functions {
    void (*field_0)(void* storage, void* arg);
    void (*field_8)(void* storage);
    void (*field_10)(const void* from, void* to);
    void (*field_18)(void* from, void* to);
};

class Unk_992db0_Callable {
public:
    Unk_992db0_Callable(const Unk_992db0_Callable& other) {
        // The functions are cleared as plain words: to the compiler their stores are no pointers'.
        u64* words = reinterpret_cast<u64*>(&field_0);
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }

    Unk_992db0_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_992db0_Callable) == 0x80, "Unk_992db0_Callable");
