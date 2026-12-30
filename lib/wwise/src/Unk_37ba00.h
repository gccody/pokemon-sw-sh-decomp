#pragma once
// An output of the engine: a sink plug-in that takes the samples, with what
// goes with it, and the sink that drops them. Written from the executable.
// Placeholder names.
#include "Unk_360c20.h"
#include "Unk_HybridArray.h"
#include "Unk_PlacementNew.h"

// The channels: how many there are, a kind (1: a standard set) and which.
struct Unk_37ba00_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
};
PKMN_SIZE_ASSERT(Unk_37ba00_Config, 4);

// The samples' format, as a sink is asked for one: 12 bytes.
struct Unk_37ba00_Format {
    u32 field_0;  // the sample rate
    Unk_37ba00_Config field_4;
    u32 field_8_0 : 6;  // bits a sample
    u32 field_8_6 : 10;  // bytes a frame
    u32 field_8_16 : 2;
    u32 field_8_18 : 1;
};
PKMN_SIZE_ASSERT(Unk_37ba00_Format, 0xc);

// The base class of the sinks (its constructor is 0x71003a5b20).
class Unk_2382e80 {
public:
    Unk_2382e80();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(void* a1, void* a2, void* a3, Unk_37ba00_Format* format);  // starts it
    virtual u32 vf8(u32* frames);  // how many blocks it can take

    u64 field_8;
};

// The one that drops them.
class Unk_2382f10 : public Unk_2382e80 {
public:
    u32 vf7(void* a1, void* a2, void* a3, Unk_37ba00_Format* format) override;
    u32 vf8(u32* frames) override;

    u64 field_10 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0x2b;
    u32 field_20 = 0;
};
PKMN_SIZE_ASSERT(Unk_2382f10, 0x28);

// A plug-in with its parameters (its functions are in Unk_362360.cpp).
struct Unk_3624a0_T : Unk_362360_T {
    Unk_2382e80* field_60;
};
PKMN_SIZE_ASSERT(Unk_3624a0_T, 0x68);
void Unk_3624a0(Unk_3624a0_T* self);
void Unk_3624e0(Unk_3624a0_T* self, Unk_3624a0_T* other);
