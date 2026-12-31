#pragma once
// What stands between a source's data and its output, as Unk_3db3f0 makes it: a
// row of stages, two of which hold an effect's plugin.
// Written from the executable. Placeholder names; the classes have the
// addresses of their vtables.
#include "Unk_2384a98.h"
#include "Unk_PlacementNew.h"

extern int Unk_2381488;  // a memory pool
void* Unk_3045e0(int pool, size_t size);

struct Unk_3db3f0_Key {
    void* field_0; u32 field_8; u32 field_10 __attribute__((aligned(8))); u8 field_18 __attribute__((aligned(8))); u8 field_20 __attribute__((aligned(8))); void* field_28;
    Unk_3db3f0_Key() : field_18(0xff), field_20(0xff), field_28(nullptr) {}
};
struct Unk_3db3f0_Format {
    u32 field_0;
    Unk_24df148_Config field_4;
    u32 field_8;
};
struct Unk_3db3f0_Object { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); u8 _8[0x28]; u32 field_30; };
struct Unk_3db3f0_Ref {
    Unk_3db3f0_Object* field_0; u16 field_8;
    Unk_3db3f0_Ref() : field_0(nullptr) {}
    ~Unk_3db3f0_Ref() { if (field_0 != nullptr) { field_0->vf3(); field_0 = nullptr; } }
};
struct Unk_3db3f0_Info { Unk_3db3f0_Info() : field_0(0), field_8(true), field_9(false), field_a(false) {} u64 field_0; bool field_8; bool field_9; bool field_a; };
struct Unk_2380be8 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    Unk_2380be8() : field_48(0), field_50(0), field_54(0), field_58(0) {}
    void* field_8; void* field_10;
    Unk_3db3f0_Key field_18;
    void* field_48; u32 field_50; u32 field_54; void* field_58;
};
struct Unk_2384bb0 : Unk_2380be8 {
    virtual void vf0();
    Unk_2384bb0() : field_60(0xffffffff) {}
    u32 field_60;
};
struct Unk_3db3f0_Stage {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void vf9(Unk_3db3f0_Stage* prev);
};
struct Unk_3db3f0_Effect : Unk_3db3f0_Stage {
    virtual u32 vf10(Unk_2384c90_Plugin* plugin, Unk_3db3f0_Ref* ref, u32 index, Unk_2384a98_T* owner, Unk_3db3f0_Format* format);
    virtual void vf11(); virtual void vf12(); virtual bool vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual Unk_24df148_Config vf17();
    void* field_8; void* field_10; void* field_18; Unk_2384bb0 field_20; bool field_88; u16 field_8a; u8 field_8c; u32 field_90;
};
struct Unk_2384bf0 : Unk_3db3f0_Effect { 
    virtual void vf0();
    void* field_98; void* field_a0; u32 field_a8 = 0; };
struct Unk_2384d30 : Unk_3db3f0_Effect { 
    virtual void vf0();
    void* field_98; void* field_a0; Unk_3dd7b0_Buffer field_a8; Unk_3dd7b0_Buffer field_e0; u32 field_118, field_11c; u64 field_120, field_128, field_130; };
PKMN_SIZE_ASSERT(Unk_2384bf0, 0xb0); PKMN_SIZE_ASSERT(Unk_2384d30, 0x138);

PKMN_OFFSET_ASSERT(Unk_3db3f0_Effect, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3db3f0_Effect, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3db3f0_Effect, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2384bf0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2384d30, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2384d30, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2384d30, field_130, 0x130);

template <typename T> static inline T* Unk_New() { void* p = Unk_3045e0(Unk_2381488, sizeof(T)); return Unk_PlacementNew(p) T(); }
template <typename T> static inline void Unk_Del(T* object) { if (object != nullptr) { int pool = Unk_2381488; object->vf0(); Unk_3047c0(pool, object); } }
