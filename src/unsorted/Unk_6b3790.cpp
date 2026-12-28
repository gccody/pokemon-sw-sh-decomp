// Scope: common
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

class Unk_23a3108 : public Unk_23a2cd8 {
public:
    Unk_23a3108(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418> a2);
    ~Unk_23a3108() override;
    void vf2() override;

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

// 0x71006b3790
Unk_23a3108::Unk_23a3108(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418> a2)
    : Unk_23a2cd8(allocator, a1, a2), field_590(field_8, 0x80) {
    field_560.field_10 = this;
    field_518.field_8 = this;
    field_540.field_8 = this;
    field_130.field_8 = this;
    field_508.field_8 = this;
}
