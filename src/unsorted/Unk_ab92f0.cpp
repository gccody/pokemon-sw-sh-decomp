// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24ba6f8_Queue.h"

template <class T>
class Unk_ab92f0_Optional {
public:
    Unk_ab92f0_Optional() : m_has(false) {}
    ~Unk_ab92f0_Optional() { Reset(); }

    void Reset() {
        if (m_has) {
            m_value.~T();
            m_has = false;
        }
    }

    bool m_has;
    union {
        T m_value;
    };
};

template <u32 N>
struct Unk_ab92f0_Words {
    u64 field_0[N];
};
struct Unk_ab92f0_Season {
    u32 field_0;
    u32 field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_ab92f0_Season, 0x20);

struct Unk_ab92f0_Body {
    u8 a[0x800];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_ab92f0_Body, field_800, 0x800);
struct Unk_ab92f0_Head {
    u64 a[3];
};
PKMN_SIZE_ASSERT(Unk_ab92f0_Head, 0x18);
struct Unk_ab92f0_Members {
    Unk_ab92f0_Head field_0;
    Unk_ab92f0_Body field_18;
};
PKMN_SIZE_ASSERT(Unk_ab92f0_Members, 0x820);

struct Unk_ab92f0_Self {
    u8 _0[0x70];
    Unk_ab92f0_Optional<Unk_ab92f0_Season> field_70;
    u8 _98[0x1d0 - 0x98];
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[8];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u32 field_210;
    u32 field_214;
    Unk_ab92f0_Members field_218;
    u64 field_a38;
    Unk_ab92f0_Optional<Unk_ab92f0_Words<7>> field_a40;
    Unk_ab92f0_Optional<Unk_24ba6f8_Queue> field_a80;
    Unk_ab92f0_Optional<Unk_ab92f0_Words<0x23>> field_1770;
    Unk_ab92f0_Optional<Unk_ab92f0_Words<4>> field_1890;
    Unk_239a418_Ref<Unk_239a418> field_18b8;
    bool field_18c0;
    u8 _18c1[0xf];
    bool field_18d0;
};
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_ab92f0_Self, field_18d0, 0x18d0);

// 0x7100ab92f0
// Forgets the battle that was set up.
void Unk_ab92f0(void* a0) {
    Unk_ab92f0_Self* self = static_cast<Unk_ab92f0_Self*>(a0);
    self->field_70.Reset();
    self->field_1d0.Reset();
    self->field_1d8.Reset();
    Unk_ab92f0_Members members;
    members.field_0 = Unk_ab92f0_Head();
    members.field_18 = Unk_ab92f0_Body();
    self->field_1e8 = 0;
    self->field_1f0 = 0;
    self->field_1f8 = 0;
    self->field_200 = 0;
    self->field_208 = 0;
    self->field_210 = 1;
    self->field_214 = 1;
    self->field_218 = members;
    self->field_a38 = 0;
    self->field_a40.Reset();
    self->field_a80.Reset();
    self->field_1770.Reset();
    self->field_1890.Reset();
    self->field_18b8.Reset();
    self->field_18c0 = false;
    self->field_18d0 = false;
}
