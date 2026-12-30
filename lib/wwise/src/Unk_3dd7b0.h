#pragma once
// What the samples of a sound come from (vtable 0x7102384dd0) and the playing
// context it has, as far as its functions use it. Written from the
// executable. Placeholder names.
#include <types.h>

// What the node of a playing context has at 0x38: a pointer to this.
struct Unk_3dd7b0_Info {
    u8 _0[0x38];
    u16 field_38;
    u8 field_3a_0 : 3;
    u8 _3b[5];
    f32 field_40;
};

// The node of a playing context, as far as it is read here.
struct Unk_3dd7b0_Node {
    u8 _0[0x38];
    Unk_3dd7b0_Info** field_38;
    u8 _40[8];
    u64 field_48;
};

// A playing context.
struct Unk_3dd7b0_Ctx {
    u8 _0[8];
    union {
        u32 field_8;
        struct {
            u8 _8[2];
            u8 field_a_0 : 4;
            u8 field_a_4 : 1;
        };
    };
    u8 _c[0x1c];
    Unk_3dd7b0_Node* field_28;
    u8 _30[0x54];
    f32 field_84;  // how far each of the two filters is closed, in percent
    f32 field_88;
    u8 _8c[4];
    f32 field_90;
    u8 field_94_0 : 1;
    u8 _95[0x67];
    u16 field_fc;  // no effect is used when it is set
    u8 _fe[0x3a];
    f32 field_138;
    u8 _13c[0x30];
    u16 field_16c;
    u8 _16e[0x46];
    f32 field_1b4;
    u8 _1b8[0x20];
    u32 field_1d8;
    u8 _1dc[0x1c];
    const u8* field_1f8;
    void* field_200;  // what plays it
    u32 field_208;
    u32 field_20c;
    u32 field_210_0 : 6;
    u32 field_210_6 : 10;  // bytes of a sample of all channels
    u32 field_212_0 : 8;
    u8 _213;
    f32 field_214;  // samples played for a sample of the source
    u8 _218[0x4c];
    u32 field_264;  // where to go to
    u16 field_268;
    u8 _26a;
    // 40 bits of flags, not aligned.
    struct __attribute__((packed)) {
        u64 field_26b_0 : 22;
        u64 field_26b_22 : 1;
        u64 field_26b_23 : 1;
        u64 field_26b_24 : 1;
        u64 field_26b_25 : 1;
        u64 field_26b_26 : 1;
        u64 field_26b_27 : 1;
        u64 field_26b_28 : 1;
        u64 field_26b_29 : 1;
        u64 field_26b_30 : 3;
        u64 field_26b_33 : 7;
    };
    f32 field_270;
    u8 _274[0x14];
    s32 field_288;  // samples to wait before it plays
    u8 _28c[4];
    u8* field_290;  // the data of the sound
    u32 field_298;  // and how much of it there is
    u32 field_29c;
    u8 _2a0[0x18];
    u32 field_2b8;  // how often it still plays

    // Where to go to is known (or there is nowhere to go to any more).
    void SetSeek(u32 position) {
        field_264 = position;
        field_26b_22 = 0;
        field_26b_23 = 0;
        field_26b_24 = 0;
    }
    void ResetSeek() { SetSeek(0); }
};
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_3dd7b0_Ctx, field_2b8, 0x2b8);

// Something at a sample: 0x20 bytes.
struct Unk_3dd7b0_Marker {
    u64 field_0;
    u32 field_8;  // the sample
    struct {
        u64 field_0;
        u64 field_8;
    } field_10;
};
PKMN_SIZE_ASSERT(Unk_3dd7b0_Marker, 0x20);

// Samples and what is at them.
struct Unk_390440 {
    void* field_0;
    u32 field_8;
    u32 field_c;  // state
    u16 field_10;  // how many samples a channel has room for
    u16 field_12;  // and how many it has
    u16 field_14;  // how many markers
    u8 _16[2];
    union {
        u64 field_18;
        Unk_3dd7b0_Marker* field_18_items;
    };
};
PKMN_SIZE_ASSERT(Unk_390440, 0x20);

// Where samples are in the sound.
struct Unk_3dd7b0_Place {
    u32 field_20;
    f32 field_24;
    u32 field_28;
    u32 field_2c;
};

// With what was done to get them: 0x38 bytes.
struct Unk_3dd7b0_Buffer : Unk_390440 {
    u32 field_20;
    f32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;  // result
    bool field_34;

    // The order its first users have (Unk_3db3f0, Unk_3ddc60, Unk_348ab0).
    Unk_3dd7b0_Buffer() {
        field_8 = 0;
        field_c = 0x2b;
        field_10 = 0;
        field_12 = 0;
        field_0 = nullptr;
        field_14 = 0;
        field_18 = 0;
    }

    Unk_3dd7b0_Place& Place() { return reinterpret_cast<Unk_3dd7b0_Place&>(field_20); }

    // No samples (what they were is not changed).
    void Clear() {
        field_0 = nullptr;
        field_c = 0x2b;
        field_10 = 0;
        field_12 = 0;
        field_20 = 0xffffffff;
        field_24 = 1.0f;
        field_28 = 0xffffffff;
        field_2c = 1;
    }

    // No samples at all.
    void ClearAll() {
        field_c = 0x2b;
        field_10 = 0;
        field_12 = 0;
        field_18 = 0;
        field_20 = 0xffffffff;
        field_24 = 1.0f;
        field_0 = nullptr;
        field_14 = 0;
        field_28 = 0xffffffff;
        field_2c = 1;
    }
};
PKMN_SIZE_ASSERT(Unk_3dd7b0_Buffer, 0x38);

// Levels that a source has besides its context's.
struct Unk_3dd7b0_Levels {
    f32 field_0;
    f32 field_4;
};

struct Unk_3dd7b0_T {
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
    virtual u32 vf10(const void* data, u32 size);
    virtual void vf11();
    virtual void vf12(Unk_3dd7b0_Buffer* buffer);
    virtual void vf13();
    virtual u32 vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17(void* arg1);
    virtual bool vf18(void* arg1);
    virtual bool vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 vf25();
    virtual void vf26();
    virtual s32 vf27();  // its priority
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual u16 vf32();

    u64 field_8;
    Unk_3dd7b0_Levels* field_10;
    Unk_3dd7b0_Ctx* field_18;
    u8 field_20_0 : 1;
    u8 field_20_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3dd7b0_T, field_18, 0x18);

extern void* Unk_24bbc10;

void Unk_3dd7b0(Unk_3dd7b0_T* self, Unk_3dd7b0_Ctx* ctx);
u32 Unk_3ddc20(Unk_3dd7b0_T* self);
