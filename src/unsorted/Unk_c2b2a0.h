#pragma once
// The dress-up screen's "DressupSelectState" (its start is src/unsorted/Unk_c2a510.cpp): the step
// that sells the clothes chosen (Unk_c2a800.cpp) and the one that asks before they're kept
// (Unk_c2b2a0.cpp), with what both of them use. Placeholder names.
#include <types.h>

#include "contents/common/views.h"

struct Unk_136b780;
struct Unk_c21c40_Names;
struct Unk_c219c0_Arg;
struct Unk_c262e0;
struct Unk_c2e330;
struct Unk_c2eea0;
struct Unk_e807f0;
struct Unk_eb8ea0;

// The clothes that the player has (src/battle/battle_engine/Unk_137c470.h).
class Unk_2432c78 : public Unk_239a418 {
public:
    bool Unk_137c850(s32 index, u32 bit);
    void Unk_137c9c0(s32 index, u32 bit, bool value);
};

// The save data's: the event flags, the player's status, the money and the clothes.
struct Unk_c2b2a0_Global {
    u8 _0[0x1b8];
    Unk_239a418_Ref2<Unk_239a418> field_1b8;
    u8 _1c0[0x28];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
    u8 _1f0[0x18];
    Unk_239a418_Ref2<Unk_239a418> field_208;
    u8 _210[8];
    Unk_239a418_Ref2<Unk_2432c78> field_218;
};
PKMN_OFFSET_ASSERT(Unk_c2b2a0_Global, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c2b2a0_Global, field_218, 0x218);
extern Unk_c2b2a0_Global* Unk_24ba4e0;
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern const Unk_5cfad0_Literal Unk_23da480 __attribute__((visibility("hidden")));

class Unk_23a0e68 : public Unk_239a418 {};

void* Unk_136b780_getField60Ptr(Unk_136b780* self);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
bool Unk_c21c40(const Unk_c21c40_Names* a, const Unk_c21c40_Names* b);
bool Unk_c219c0(const Unk_c219c0_Arg* ids);
Unk_239a418_Ref<Unk_239a418> Unk_c20f60(u64 owner);
void* Unk_c21040(const u64& key, const u8& flag);
u32 Unk_c25c90(u64 list, void* kind);
void Unk_c262e0_call(Unk_c262e0* player, void* row);
void Unk_c26310(void* player, void* table);
void Unk_c2c250(void* self);
void Unk_c2d5e0(void* view, void* on);
void Unk_c2e330_call(Unk_c2e330* view);
void Unk_c2e8d0(void* view, const bool& on);
void Unk_c2eea0_call(const Unk_c2eea0* view);
void Unk_c338e0(void* player, void* source);
void Unk_c33910(void* player, u32 value);
void Unk_e807f0_call(Unk_e807f0* view, bool on);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);
void Unk_67d450(Unk_239a418* texts, u64* key, Unk_239a418* buffer);

// A row of the view's list.
struct Unk_c2e6f0_Row {
    u32 field_0;
    s32 field_4;
    u32 field_8;
    u64 field_10;
    u8 _18[0x18];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c2e6f0_Row, field_30, 0x30);
Unk_c2e6f0_Row* Unk_c2e6f0(void* view);

// The dress-up view (src/unsorted/views/Unk_c28e30.cpp).
class Unk_23da638 : public Unk_23f4660 {
public:
    alignas(8) u8 _5d0[0xc];
    u32 field_5dc;
    u8 _5e0[0x668 - 0x5e0];
    bool field_668;
};
PKMN_OFFSET_ASSERT(Unk_23da638, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_23da638, field_668, 0x668);

struct Unk_c2b2a0_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2b2a0_Views, field_b0, 0xb0);

// What a message view plays its sound with.
struct Unk_c2b2a0_Window {
    void Unk_SetSound(const Unk_5cfaf0_Name& name) {
        field_478 = false;
        field_2b8 = name;
    }

    u8 _0[0x2b8];
    Unk_5cfaf0_Name field_2b8;
    u8 _2d8[0x478 - 0x2d8];
    bool field_478;
};
PKMN_OFFSET_ASSERT(Unk_c2b2a0_Window, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_c2b2a0_Window, field_478, 0x478);
struct Unk_c2b2a0_5e0 {
    void Unk_SetSound(Unk_5cfaf0_Name name) { field_18->Unk_SetSound(name); }

    u8 _0[0x18];
    Unk_c2b2a0_Window* field_18;
};

struct Unk_c2b2a0_Player {
    u8 _0[0x58];
    u8 field_58;
};
struct Unk_c2b2a0_Shop {
    u32 field_0;
    u8 _4[4];
    bool field_8;
};
// The app's data; its type getter is out of line (0x7100c24980).
class Unk_23d9f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 field_60[0x278 - 0x60];
    Unk_c2b2a0_Player* field_278;
    const Unk_c2b2a0_Shop* field_280;
    u8 _288[0x290 - 0x288];
    bool field_290;
    bool field_291;
    bool field_292;
    u8 _293[0x330 - 0x293];
    Unk_eb8930_Params field_330;
    Unk_eb8ec0_Params field_348;
    Unk_239a418_Ref<Unk_23a0e68> field_388;
    Unk_239a418_Ref<Unk_23a0e68> field_390;
    Unk_239a418_Ref<Unk_23a0e68> field_398;
    Unk_239a418_Ref<Unk_23a0e68> field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_3a0, 0x3a0);

class Unk_c2b2a0_State : public Unk_23f43c8 {
public:
    Unk_23da638* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    u8 _8c[4];
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_c2b2a0_State, field_90, 0x90);

inline void Unk_SetText(Unk_239a418* texts,
                        const u64& key,
                        const Unk_239a418_Ref<Unk_23a0e68>& text) {
    Unk_67d450(texts, const_cast<u64*>(&key), text.m_ptr);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_Texts(Unk_23f43c8* self) {
    return Unk_c20f60(reinterpret_cast<const Unk_c2b2a0_Views*>(Unk_StateViews(self))->field_b0);
}
inline void Unk_SetOn(void* view, const bool& on) {
    Unk_c2d5e0(view, const_cast<bool*>(&on));
}
inline void Unk_SetSound(Unk_23f6218* view, Unk_5cfaf0_Name name) {
    reinterpret_cast<Unk_c2b2a0_5e0*>(view->field_5e0.get())->Unk_SetSound(name);
}
inline u32 Unk_Answer(Unk_23f6218* view) {
    return Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(view));
}
