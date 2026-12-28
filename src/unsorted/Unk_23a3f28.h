#pragma once
// The third of the sessions of gflib3's network library on Unk_23a2cd8, with states of its own. Its
// constructor is in src/unsorted/Unk_6c6280.cpp. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_23a2cd8.h"

class Unk_23a3f28;

class Unk_23a4018 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a4058 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a4098 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a40d8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a4118 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a4158 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a4198 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a41d8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a3f28* field_10 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23a41d8, 0x18);

class Unk_23a3f28 : public Unk_23a2cd8 {
public:
    Unk_23a3f28(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418_Handle> a2);
    ~Unk_23a3f28() override;
    u8 vf2() override;
    void vf3() override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf13() override;
    void vf22() override;
    u32 vf23() override;
    void vf24() override;
    void vf26() override;
    void vf27() override;

    Unk_23a4018 field_4f8;
    Unk_23a4058 field_508;
    Unk_23a4098 field_518;
    Unk_23a40d8 field_528;
    Unk_23a4118 field_538;
    Unk_23a4158 field_548;
    Unk_23a4198 field_558;
    Unk_23a41d8 field_568;
    bool field_580 = false;
};
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23a3f28, field_580, 0x580);
PKMN_SIZE_ASSERT(Unk_23a3f28, 0x590);
