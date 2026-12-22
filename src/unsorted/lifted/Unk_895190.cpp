// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_23a24f0 {
    void* Unk_6ac290();
    u64 Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_895190_Self_80;
struct Unk_895190_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_895190_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_895190_Self, field_90, 0x90);
struct Unk_895190_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_895190_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_895190_Local48, field_4, 0x4);
struct Unk_895190_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_895190_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_895190_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_895190_Arg1, field_8, 0x8);
u64 Unk_1652250_get(const Unk_1652250*);
extern Unk_23a24f0* Unk_24ba160;

// 0x7100895190
u64 Unk_895190(void* a0, void* a1) {
    Unk_895190_Self* self = static_cast<Unk_895190_Self*>(a0);
    Unk_895190_Arg1* p1_ = static_cast<Unk_895190_Arg1*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        u64 v0 = p1_->field_0;
        u64 v1 = p1_->field_8;
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xd);
        self->field_88 = v0;
        Unk_895190_Self_80* p1 = self->field_80;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x95) = v2;
        self->field_90 = v1;
        u64 v3;
        bool v4;
        u64 v5;
        u64 v6;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_895190_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(&self->field_88, 0x18, self->field_78, self->field_62,
                                     self->field_68);
                    v3 = r2;
                    v4 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v5 = 0;
                    v3 = v5;
                    v4 = true;
                }
                self->field_60 = v4;
                return v3;
            }
            v6 = r1;
        } else {
            v6 = 0;
        }
        if (self->field_70 != 0) {
            Unk_895190_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 0x18, self->field_78, self->field_62, self->field_68);
                v3 = r3;
                v4 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v4;
                return v3;
            }
            v5 = 0;
        } else {
            v5 = v6;
        }
        v3 = v5;
        v4 = true;
        self->field_60 = v4;
        return v3;
    }
    Unk_895190_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}
