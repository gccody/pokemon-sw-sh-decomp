#pragma once
// A session of gflib3's network library on Unk_23a2cd8, with states of its own. Its constructor is
// in src/unsorted/Unk_6b3790.cpp. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23a2cd8.h"

class Unk_23a31f8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3238 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3278 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a32b8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_23a32b8, 0x18);
class Unk_23a32f8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3338 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3378 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a2cd8* field_10 = nullptr;
    u64 field_18 = 0xf4b17a579f18960;
    u64 field_20 = 0x82a2b175229d6a5b;
};
PKMN_SIZE_ASSERT(Unk_23a3378, 0x28);

class Unk_23a3108 : public Unk_23a2cd8 {
public:
    Unk_23a3108(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418_Handle> a2);
    ~Unk_23a3108() override;
    u8 vf2() override;
    void vf3() override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    void vf8() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf13() override;
    void vf14() override;
    void vf22() override;
    void vf26() override;
    void vf27() override;

    Unk_23a31f8 field_4f8;
    Unk_23a3238 field_508;
    Unk_23a3278 field_518;
    Unk_23a32b8 field_528;
    Unk_23a32f8 field_540;
    Unk_23a3338 field_550;
    Unk_23a3378 field_560;
    Unk_23a2cd8_List<u32> field_590;
    bool field_630 = false;
};
PKMN_OFFSET_ASSERT(Unk_23a3108, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_630, 0x630);
PKMN_SIZE_ASSERT(Unk_23a3108, 0x640);
