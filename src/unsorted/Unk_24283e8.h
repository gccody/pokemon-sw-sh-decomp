#pragma once
#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_126b1f0_Args.h"
#include "unsorted/Unk_23f43c8.h"

// The functions of two callables that store nothing.
void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();
void Unk_126c5b0_call(void*);
void Unk_126c5c0_dispose(void*);
void Unk_126c5d0_copy(const void*, void*);
void Unk_126c5e0_move(void*, void*);

// What those callables hold.
struct Unk_1269010_Nothing {};

// An object the state makes, and what goes with it.
struct Unk_1269010_Made {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8 = 0;
    u32 field_10 = 0;
};
PKMN_OFFSET_ASSERT(Unk_1269010_Made, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1269010_Made, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_1269010_Made, 0x18);

// 29 bytes, cleared as one.
struct Unk_1269010_Words {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_1269010_Words, field_1c, 0x1c);
PKMN_SIZE_ASSERT(Unk_1269010_Words, 0x20);

// The state's own data: its kind, set last, then its values and callables.
struct Unk_1269010_Data {
    Unk_1269010_Data() { field_0 = 5; }

    u32 field_0;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u32 field_18 = 0;
    s32 field_1c = -1;
    s32 field_20 = -1;
    f32 field_24[2] = {};
    bool field_2c = true;
    Unk_1269010_Words field_30 = {};
    alignas(8) u8 field_50[11] = {};
    u32 field_5c = 0;
    u32 field_60 = 8;
    bool field_64 = false;
    u32 field_68 = 0;
    bool field_6c = false;
    u32 field_70 = 0;
    Unk_c6e010_Callable field_80{Unk_c6e010_Words(&Unk_a75fe0_update,
                                                  &Unk_a75ff0_update,
                                                  &Unk_a76000_update,
                                                  &Unk_a76010_update),
                                 Unk_1269010_Nothing()};
    u32 field_100 = 0;
    Unk_c6e010_Callable field_110;
    Unk_c6e010_Callable field_190;
    Unk_c6e010_Callable field_210;
    Unk_c6e010_Callable field_290;
    Unk_c6e010_Callable field_310;
    Unk_c6e010_Callable field_390;
    u64 field_410[7] = {};
    u32 field_448 = 60;
    bool field_44c = false;
    Unk_239a418_Ref<Unk_239a418> field_450;
    Unk_c6e010_Callable field_460;
    bool field_4e0 = false;
};
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1269010_Data, field_4e0, 0x4e0);
PKMN_SIZE_ASSERT(Unk_1269010_Data, 0x4f0);

// Camp state (vtable 0x71024283f8).
class Unk_24283e8 : public Unk_23f43c8 {
public:
    Unk_24283e8(void* frame, void* app);
    ~Unk_24283e8() override;  // 0x710126b950
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;  // 0x7101269310
    u32 vf8() override;
    void vf9() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    alignas(16) Unk_126b1f0_Args field_80;
    // vf7 runs this object, derived from Unk_24284d0.
    Unk_239a418_Ref<Unk_239a418> field_3c0;
    u64 field_3c8 = 0;
    u32 field_3d0 = 0;
    Unk_1269010_Made field_3d8 = {};
    Unk_1269010_Made field_3f0 = {};
    Unk_1269010_Made field_408 = {};
    Unk_239a418_Ref<Unk_239a418> field_420;
    // Its "matching_status" view.
    Unk_239a418_Ref<Unk_239a418> field_428;
    Unk_1269010_Data field_430;
    Unk_c6e010_Callable field_920{Unk_c6e010_Words(&Unk_126c5b0_call,
                                                   &Unk_126c5c0_dispose,
                                                   &Unk_126c5d0_copy,
                                                   &Unk_126c5e0_move),
                                  Unk_1269010_Nothing()};
    Unk_c6e010_Callable field_9a0;
    Unk_c6e010_Callable field_a20;
    bool field_aa0 = false;
    Unk_c6e010_Callable field_ab0;
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_aa0, 0xaa0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_ab0, 0xab0);
PKMN_SIZE_ASSERT(Unk_24283e8, 0xb30);
