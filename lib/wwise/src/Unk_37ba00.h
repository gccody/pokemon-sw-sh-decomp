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

    void Clear() {
        field_0_0 = 0;
        field_0_8 = 0;
        field_0_12 = 0;
    }

    void SetStandard(u32 mask) {
        field_0_0 = __builtin_popcount(mask);
        field_0_8 = 1;
        field_0_12 = mask;
    }

    // Of a standard set: bits 9 and 10 instead of 4 and 5, if it has one of
    // the pairs only.
    Unk_37ba00_Config BackToSide() const {
        if (field_0_8 != 1)
            return *this;
        u32 mask = field_0_12;
        if (((mask & 0x10) != 0) != ((mask & 0x200) != 0))
            mask = (mask & ~0x30) | 0x600;
        Unk_37ba00_Config config;
        config.SetStandard(mask);
        return config;
    }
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
    u32 field_8_19 : 5;
    u8 field_b;

    void Set(u32 rate, Unk_37ba00_Config channels, u32 bits, u32 bytes, u32 a5, u32 a6) {
        field_0 = rate;
        field_4 = channels;
        field_8_0 = bits;
        field_8_6 = bytes;
        field_8_16 = a5;
        field_8_18 = a6;
    }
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

// Where the values of a plug-in's parameters are taken from (as in the
// plug-in itself, at 0x18).
struct Unk_361900_Key {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u32 _c;
    u32 field_10 = 0;
    u32 _14;
    u8 field_18 = 0xff;
    u8 _19[7];
    u8 field_20 = 0xff;
    u8 _21[7];
    u64 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_361900_Key, 0x30);

// The class of an Unk_3624a0_T, with its base class.
class Unk_2380be8 {
public:
    Unk_2380be8() : field_48() {}
    virtual ~Unk_2380be8() { vf5(); }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    void* field_8 = nullptr;
    Unk_360c20_T* field_10 = nullptr;
    Unk_361900_Key field_18;
    Unk_GrowArray<Unk_362360_Item, Unk_PoolDefault, 2> field_48;
    Unk_362360_T* field_58 = nullptr;
};

class Unk_2380c28 : public Unk_2380be8 {
public:
    Unk_2380c28() : field_60(nullptr) {}
    ~Unk_2380c28() override { vf5(); }
    void vf5() override;
    void Term() { vf5(); }
    Unk_3624a0_T* Get() { return reinterpret_cast<Unk_3624a0_T*>(this); }

    Unk_2382e80* field_60;
};
PKMN_SIZE_ASSERT(Unk_2380c28, 0x68);

// A shared set of a plug-in's parameters, counted.
struct Unk_37ba00_Ref {
    Unk_360c20_T* field_0 = nullptr;

    ~Unk_37ba00_Ref() {
        if (field_0 != nullptr)
            field_0->vf3();
    }
};

Unk_360c20_Params* Unk_361750(Unk_362360_T* self, Unk_360c20_T* target, void* a3, void* a4,
                              bool a5);
void Unk_361900(Unk_362360_T* self, void* a1, void* a2);
