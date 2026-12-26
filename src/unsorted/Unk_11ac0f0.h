#pragma once
// What makes the paths of the camp's files of a Pokemon (src/unsorted/Unk_11ac0f0.cpp and
// src/unsorted/Unk_1243470.cpp). Placeholder names: rename once they're known.
#include <cstdio>
#include <cstring>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_116adb0.h"

struct Unk_762930;
struct Unk_7670a0;
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
u32 Unk_7670a0_call(const Unk_7670a0*);

Unk_116adb0_String Unk_9fccc0(const char* path);

// The Pokemon's species, form and the other value.
class Unk_11ac0f0_Pokemon : public Unk_239a418 {
public:
    u32 Unk_762930() const {
        return Unk_762930_call(reinterpret_cast<const struct Unk_762930*>(this));
    }
    u16 Unk_762940() const {
        return Unk_762940_call(reinterpret_cast<const struct Unk_762930*>(this));
    }
    u32 Unk_7670a0() const {
        return Unk_7670a0_call(reinterpret_cast<const struct Unk_7670a0*>(this));
    }
};
using Unk_11ac0f0_Ref = Unk_239a418_Ref<Unk_11ac0f0_Pokemon>;

// A path's characters, zero but for the directory; the file's name goes after it.
template <size_t N>
struct Unk_11ac0f0_Buffer {
    explicit Unk_11ac0f0_Buffer(const char (&directory)[N]) : field_0() {
        memcpy(field_0, directory, N);
    }
    char* End() { return field_0 + N - 1; }
    size_t Rest() const { return sizeof(field_0) - N; }

    char field_0[0x80];
};
