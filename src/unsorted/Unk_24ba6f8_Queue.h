#pragma once
// A battle's setup (Unk_24ba6f8's field_50): what kind of battle it is, its
// rules, its stage, its music, and each side's trainer and party. 0xce0 bytes.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d77d50_Stage.h"

class Unk_2432540;
class Unk_2432458;

// A party (0x7100783bd0 constructs it, src/unsorted/Unk_783bd0.cpp).
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a7be8() override;

    virtual void vf5(Unk_239a4c0* member);  // adds a member
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);  // a Pokemon
    virtual Unk_239a418* vf11(u32 index);  // a member
    virtual bool vf12();
    virtual void vf13(Unk_23a7be8* other);
    virtual void vf14();

    u8 _58[0x38];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

// Tests the other reference where the class's own copies test the new one (Unk_d783e0).
template <>
inline Unk_239a4c0_Ref<Unk_23a7be8>::Unk_239a4c0_Ref(const Unk_239a4c0_Ref& other)
    : m_ptr(other.m_ptr) {
    if (other.m_ptr)
        static_cast<Unk_239a4f8*>(other.m_ptr)->vf3();
}

struct Unk_24ba6f8_Pair {
    Unk_24ba6f8_Pair() : field_0(0), field_4(0) {}
    Unk_24ba6f8_Pair& operator=(const Unk_24ba6f8_Pair& other) {
        field_0 = other.field_0;
        field_4 = other.field_4;
        return *this;
    }
    u16 field_0;
    u32 field_4;
};
struct Unk_24ba6f8_Times {
    Unk_24ba6f8_Times() : field_0(0), field_4(0), field_5(0), field_6(0), field_7(0), field_8(0) {}
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_24ba6f8_Times, 0x1c);
// A battle's rules.
struct Unk_24ba6f8_Rules {
    u8 field_0 = 0;
    u8 field_1 = 0;
    Unk_24ba6f8_Pair field_4[48];
    Unk_24ba6f8_Times field_184;
    bool field_1a0;
    bool field_1a1 = false;
};
PKMN_SIZE_ASSERT(Unk_24ba6f8_Rules, 0x1a4);

// 0x120 bytes of a side's, copied by a copy constructor.
struct Unk_24ba6f8_Side {
    Unk_24ba6f8_Side() {}
    Unk_24ba6f8_Side(const Unk_24ba6f8_Side& other) : field_0(other.field_0) {}
    struct Data {
        alignas(16) u8 _0[0x120];
    } field_0;
};

// The music (0x7100e87fe0 sets it).
struct Unk_24ba6f8_Music {
    Unk_8a9570_Name field_0;
    Unk_5cfaf0_Name field_20 = "";
    Unk_8a9570_Name field_40;
    u32 field_60 = static_cast<u32>(-1);
};

struct Unk_24ba6f8_Queue {
    Unk_24ba6f8_Queue();
    Unk_24ba6f8_Queue(Unk_24ba6f8_Queue&&) = default;
    ~Unk_24ba6f8_Queue();

    struct Unk_3a8 {
        Unk_3a8() {
            field_c = 0xffff;
            field_8 = -1;
        }
        Unk_239a418_Ref<Unk_239a418> field_0;
        s32 field_8;
        u16 field_c;
    };

    u32 field_0;
    u32 field_4;
    Unk_24ba6f8_Rules field_8;
    Unk_d77d50_Stage field_1b0;
    Unk_24ba6f8_Music field_310;
    u32 field_378[11] = {};
    u8 field_3a4;
    u8 field_3a5;
    u8 field_3a6;
    u8 field_3a7;
    Unk_3a8 field_3a8[5];
    u8 field_3f8;
    u8 field_3f9;
    Unk_239a4c0_Ref<Unk_23a7be8> field_400[5];
    Unk_24ba6f8_Side field_430[5];
    Unk_239a418_Ref<Unk_2432540> field_9d0[5];
    u16 field_9f8[5];
    Unk_239a418_Ref<Unk_239a418> field_a08[5];
    Unk_2432458* field_a30;
    Unk_239a418* field_a38;
    Unk_239a418* field_a40;
    u8 field_a48;
    u16 field_a4a;
    u16 field_a4c;
    u16 field_a4e;
    u8 field_a50;
    u8 field_a51[8];
    u8 field_a59;
    u8 field_a5a;
    u8 field_a5b;
    u8 field_a5c;
    u16 field_a5e;
    u32 field_a60;  // flags
    u8 _a64[0x4];
    f32 field_a68;
    u8 _a6c;
    u8 field_a6d;
    u8 field_a6e;
    u8 _a6f;
    u8 field_a70;
    u8 _a71[0x3];
    u32 field_a74[22];
    s32 field_acc;
    u32 field_ad0;
    u32 field_ad4;
    u16 field_ad8;
    u8 _ada[0xae8 - 0xada];
    u64 field_ae8;
    u8 _af0[0xb28 - 0xaf0];
    u8 field_b28;
    u8 field_b29[0xc];
    u8 _b35[0xb98 - 0xb35];
    u8 field_b98[0x138];
    u8 _cd0[0x8];
    u64 field_cd8;
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_3f9, 0x3f9);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a51, 0xa51);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a5e, 0xa5e);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a6d, 0xa6d);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_acc, 0xacc);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Queue, field_b98, 0xb98);
PKMN_SIZE_ASSERT(Unk_24ba6f8_Queue, 0xce0);
