// Scope: common
// Another session of gflib3's network library on Unk_23a2cd8, with states of
// its own. Its other functions are in src/unsorted/Unk_6c9270.cpp and the
// files after it. Placeholder names: rename once the classes are known.
#include <ctime>

#include <types.h>

#include "unsorted/Unk_23a2cd8.h"

// A xoroshiro128+ generator's state: what it starts with, and seeding it.
struct Unk_23a4218_Random {
    void Unk_Seed(u64 seed) {
        field_0 = seed;
        field_8 = 0x82a2b175229d6a5bull;
    }

    u64 field_0 = 0x0f4b17a579f18960ull;
    u64 field_8 = 0x82a2b175229d6a5bull;
};

class Unk_23a4218;

class Unk_23a4348 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
    u32 field_18 = 0;
};
class Unk_23a4388 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a43c8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4408 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4448 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4488 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a44c8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4508 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4308 : public Unk_23a2cd8_State {
public:
    Unk_23a4308() { field_18.Unk_Seed(time(nullptr)); }
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    u64 field_10 = 0;
    Unk_23a4218_Random field_18;
    Unk_23a4218* field_28 = nullptr;
};
class Unk_23a4548 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
class Unk_23a4588 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    Unk_23a4218* field_10 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23a4348, 0x20);
PKMN_SIZE_ASSERT(Unk_23a4388, 0x18);
PKMN_SIZE_ASSERT(Unk_23a4308, 0x30);

class Unk_23a4218 : public Unk_23a2cd8 {
public:
    Unk_23a4218(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418> a2);
    ~Unk_23a4218() override;
    void vf2() override;
    void vf3() override;
    bool vf4(bool a1) override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf13() override;
    void vf14() override;
    void vf22() override;
    void vf25() override;
    void vf26() override;
    void vf27() override;

    Unk_23a4348 field_4f8;
    Unk_23a4388 field_518;
    Unk_23a43c8 field_530;
    Unk_23a4408 field_548;
    Unk_23a4448 field_560;
    Unk_23a4488 field_578;
    Unk_23a44c8 field_590;
    Unk_23a4508 field_5a8;
    Unk_23a4308 field_5c0;
    Unk_23a4548 field_5f0;
    Unk_23a4588 field_608;
    Unk_23a4218_Random field_620;
    Unk_239a418_Ref<Unk_239a418> field_630;
    bool field_638 = false;
    Unk_23a2cd8_List<u32> field_640;
    bool field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_23a4218, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23a4218, field_6e0, 0x6e0);

// 0x71006c8e30
Unk_23a4218::Unk_23a4218(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418> a2)
    : Unk_23a2cd8(allocator, a1, a2), field_640(field_8, 0x80) {
    field_6e0 = false;
    field_620.Unk_Seed(time(nullptr));
    field_548.field_10 = this;
    field_560.field_10 = this;
    field_4f8.field_10 = this;
    field_518.field_10 = this;
    field_5a8.field_10 = this;
    field_548.field_8 = this;
    field_5c0.field_28 = this;
    field_5f0.field_10 = this;
    field_530.field_10 = this;
    field_578.field_10 = this;
    field_590.field_10 = this;
    field_608.field_10 = this;
}
