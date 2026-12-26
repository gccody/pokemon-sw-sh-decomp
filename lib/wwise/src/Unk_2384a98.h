#pragma once
// What plays a source (vtable 0x7102384a98): the source, the object with
// the vtable 0x7102384248 at 0x1a0 and up to four effects at 0x350.
// Written from the executable. Placeholder names.
#include "Unk_2384190.h"
#include "Unk_2384858.h"
#include "Unk_2384c90.h"
#include "Unk_3dd7b0.h"

// The object at 0x1a0, as far as it is called here.
struct Unk_2384a98_Member {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(u32* count);  // leaves samples out
    virtual void vf5(u32 state);
    virtual u32 vf6(u32 state, bool now);
    virtual u32 vf7();
};

// What a node gives for an effect: a counted object and whether the effect
// is not used.
struct Unk_3dbf80_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // release
};
struct Unk_3dbf80_Ref {
    Unk_3dbf80_Object* field_0;
    u16 field_8;

    Unk_3dbf80_Ref() : field_0(nullptr) {}
    ~Unk_3dbf80_Ref() {
        if (field_0 != nullptr) {
            field_0->vf3();
            field_0 = nullptr;
        }
    }
};

// The node of the sound.
struct Unk_3dbf80_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57(u32 index, Unk_3dbf80_Ref* ref, void* arg3);
};

// The playing context from here: its node and what the node is given.
struct Unk_3dbf80_Ctx {
    u8 _0[0x28];
    void* field_28;
    u8 _30[0x130];
    Unk_3dbf80_Node* field_160;
};
PKMN_OFFSET_ASSERT(Unk_3dbf80_Ctx, field_160, 0x160);

// What the samples of a source go through: what changes their speed, the
// filters and up to four effects.
struct Unk_2384a98_Chain {
    Unk_2384858_T field_0;
    u8 _f8[8];
    Unk_2384a98_Member field_100;
    u8 _108[8];
    Unk_2384190 field_110;
    u8 _2a0[0x10];
    Unk_2384c90_T* field_2b0[4];
    void** field_2d0;  // an object with the vtable 0x7102385610
    u64 field_2d8;
    Unk_3dd7b0_Ctx* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_2384a98_Chain, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2384a98_Chain, field_2b0, 0x2b0);
PKMN_SIZE_ASSERT(Unk_2384a98_Chain, 0x2e8);

// What plays a source. The class under it (vtable 0x7102384980) has what is
// up to 0xa0.
struct Unk_2384a98_T {
    void** field_0;  // vptr
    u8 _8[0x18];
    void* field_20;  // the playing context, from 0x18 of it
    u8 _28[8];
    u32 field_30;
    u8 _34[4];
    u32 field_38;
    u8 _3c[0x1c];
    u32 field_58;
    u8 _5c[4];
    u8 field_60_0 : 1;
    u8 field_60_1 : 1;
    u8 field_60_2 : 1;
    u8 _61[0xf];
    Unk_3dd7b0_T* field_70[2];  // the source and the one after it
    u32 field_80;  // 1: it plays, 2: it stopped, 3: it waits
    u32 field_84;
    u32 field_88;
    u8 field_8c_0 : 1;
    u8 _8d[3];
    u32 field_90;
    Unk_24df148_Config field_94;  // the channels
    u8 _98[8];
    Unk_2384a98_Chain field_a0;

    // The functions of its table that are called here.
    void vf18() { reinterpret_cast<void (**)(Unk_2384a98_T*)>(field_0)[18](this); }
    void vf22() { reinterpret_cast<void (**)(Unk_2384a98_T*)>(field_0)[22](this); }
    void vf25(u32 arg1) { reinterpret_cast<void (**)(Unk_2384a98_T*, u32)>(field_0)[25](this, arg1); }
    void vf29() { reinterpret_cast<void (**)(Unk_2384a98_T*)>(field_0)[29](this); }
};
PKMN_OFFSET_ASSERT(Unk_2384a98_T, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2384a98_T, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_2384a98_T, 0x388);

// The playing context that has `second` 0x18 into it, and the other way.
static inline Unk_3dd7b0_Ctx* Unk_2384a98_Playing(void* second) {
    return second != nullptr
               ? reinterpret_cast<Unk_3dd7b0_Ctx*>(reinterpret_cast<u64>(second) - 0x18)
               : nullptr;
}
static inline void* Unk_2384a98_Second(Unk_3dd7b0_Ctx* ctx) {
    return static_cast<Unk_3dcd40_Second*>(reinterpret_cast<Unk_3dcd40_Playing*>(ctx));
}

// What the playing context has at 0x18, called.
struct Unk_2384a98_CtxSecond {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void* arg1);
    virtual void vf11();
};

// The playing context itself, called.
struct Unk_2384a98_CtxFirst {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(u32 state);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 vf23();
};
