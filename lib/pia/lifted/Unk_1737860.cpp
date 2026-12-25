// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_1737860_Self {
    u8 _0[0x51];
    u8 field_51;
    u8 _52[0x12];
    u32 field_64;
    u8 _68[0xc];
    s32 field_74;
    u8 _78[0x20];
    u32 field_98;
    u8 field_9c;
    u8 _9d[0xf];
    u32 field_ac;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 field_cc;
    u8 _cd[0x3];
    u8 field_d0[0x28];
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_51, 0x51);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1737860_Self, field_110, 0x110);
struct Unk_1737860_Local30 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1737860_Local30, field_0, 0x0);
struct Unk_1737860_Local30_ {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1737860_Local30_, field_0, 0x0);
struct Unk_1737860_Local30__ {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1737860_Local30__, field_0, 0x0);
struct Unk_1737860_Local30___ {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1737860_Local30___, field_0, 0x0);
struct Unk_1737860_Local30____ {
    Unk_1737860_Local30____() {}
    Unk_1737860_Local30____(const Unk_1737860_Local30____&);
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1737860_Local30____, field_0, 0x0);
struct nn::pia::Unk_165fb30 {
    void Unk_165fb70();
};
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();
Unk_1737860_Local30____ Unk_1736bf0(void*, u8);

// 0x7101737860
void Unk_1737860(void* a0) {
    Unk_1737860_Self* self = static_cast<Unk_1737860_Self*>(a0);
    u32 v0 = self->field_ac;
    switch (v0) {
    case 0: {
        bool v1 = self->field_110;
        if (!v1) {
            break;
        }
        Unk_1737860_Local30 l0;
        u64 v2;
        {
            l0.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
            v2 = l0.field_0;
        }
        self->field_b0 = v2;
        self->field_ac = 1;
        return;
    }
    case 1: {
        u32 v3 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xfc);
        if (v3 != static_cast<u32>(-1)) {
            Unk_1737860_Local30__ l1;
            u64 v4;
            {
                l1.field_0 = 0;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l1));
                v4 = l1.field_0;
            }
            self->field_b8 = v4;
            self->field_ac = 2;
            return;
        }
        Unk_1737860_Local30_ l2;
        u64 v5;
        {
            l2.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l2));
            v5 = l2.field_0;
        }
        u64 v6 = self->field_b0;
        u64 v7 = v5 - v6;
        s64 v8 = *Unk_165c6b0();
        if (static_cast<s64>(v7) / v8 < 0x7d1) {
            break;
        }
        self->field_ac = 0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_cc = -3;
        reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_d0)->Unk_165fb70();
        self->field_f8 = 0xffffffff00000000;
        self->field_100 = static_cast<u32>(-1);
        self->field_108 = 0;
        self->field_110 = false;
        break;
    }
    case 2: {
        Unk_1737860_Local30___ l3;
        u64 v9;
        {
            l3.field_0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l3));
            v9 = l3.field_0;
        }
        u64 v10 = self->field_b8;
        u64 v11 = v9 - v10;
        s64 v12 = *Unk_165c6b0();
        s32 v13 = self->field_74;
        if (static_cast<s64>(v11) / v12 <= v13) {
            break;
        }
        self->field_ac = 3;
        return;
    }
    case 3: {
        Unk_1737860_Local30____ l4;
        l4.field_0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l4));
        u64 v14 = l4.field_0;
        u64 v15 = self->field_b8;
        u64 v16 = v14 - v15;
        s64 v17 = *Unk_165c6b0();
        s32 v18 = self->field_74;
        if (static_cast<s64>(v16) / v17 <= static_cast<s64>(static_cast<u64>(v18) + 0x3e8)) {
            break;
        }
        u32 v19 = self->field_98;
        if (v19 == static_cast<u32>(-1) && self->field_9c == 0xfd && self->field_51 == 0) {
            u8 v20 = self->field_cc;
            new (&l4) Unk_1737860_Local30____(Unk_1736bf0(self, v20));
        }
        u8 v21 = self->field_cc;
        u32 v22 = self->field_64;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_64 = 1 << v21 | v22;
        self->field_ac = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_cc = -3;
        reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_d0)->Unk_165fb70();
        self->field_f8 = 0xffffffff00000000;
        self->field_100 = static_cast<u32>(-1);
        self->field_108 = 0;
        self->field_110 = false;
        break;
    }
    }
}
