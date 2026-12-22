// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_6cef30_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6cef30_Self_8;
struct Unk_6cef30_Self_20;
struct Unk_6cef30_Self_38;
struct Unk_6cef30_Self {
    u64 _0[0x1];
    Unk_6cef30_Self_8* field_8;
    Unk_6cef30_Self_8* field_10;
    u64 field_18;
    Unk_6cef30_Self_20* field_20;
    u8 _28[0x10];
    Unk_6cef30_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_6cef30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cef30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6cef30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6cef30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6cef30_Self, field_38, 0x38);
struct Unk_6cef30_Self_8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cef30_Self_8;
struct Unk_6cef30_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(void*, u64, u64);
};
struct Unk_6cef30_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6cef30_Self_38, field_48, 0x48);
struct Unk_6cef30_Self_8_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6cef30_Self_8_m8, field_48, 0x48);
struct Unk_23a24f0 {
    void* Unk_6ac290();
    u64 Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_6cfab0_Self_80;
struct Unk_6cfab0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_6cfab0_Self_80* field_80;
    u16 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Self, field_88, 0x88);
struct Unk_6cfab0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6cfab0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfab0_Local48, field_4, 0x4);
struct Unk_6cfab0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_6cfda0_Self_80;
struct Unk_6cfda0_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_6cfda0_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Self, field_88, 0x88);
struct Unk_6cfda0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6cfda0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfda0_Local48, field_4, 0x4);
struct Unk_6cfda0_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
u64 Unk_1652250_get(const Unk_1652250*);
extern Unk_23a24f0* Unk_24ba160;

// 0x71006cef30
u64 Unk_6cef30(void* a0) {
    Unk_6cef30_Self* self = static_cast<Unk_6cef30_Self*>(a0);
    Unk_6cef30_Self_38* p0 = self->field_38;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6cef30_Self_38_48*>(&p0->field_48)->vf3();
        self->field_38 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    Unk_6cef30_Self_8* p1 = self->field_8;
    if (p1 == nullptr) {
        return v0;
    }
    Unk_6cef30_Self_8* p2 = self->field_10;
    if (p2 != p1) {
        Unk_6cef30_Self_8* p3 = p2;
        do {
            Unk_6cef30_Self_8_m8* p4 =
                *reinterpret_cast<Unk_6cef30_Self_8_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
            Unk_6cef30_Self_8* p5 =
                reinterpret_cast<Unk_6cef30_Self_8*>(reinterpret_cast<u8*>(p3) - 0x10);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_6cef30_Self_8_m8_48*>(&p4->field_48)->vf3();
                *reinterpret_cast<Unk_6cef30_Self_8_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                    nullptr;
            }
            p3 = p5;
        } while (p1 != p3);
    }
    void* p6 = self->field_8;
    self->field_10 = p1;
    return self->field_20->vf3(p6, self->field_18 - reinterpret_cast<u64>(p6), 8);
}

// 0x71006cfab0
u64 Unk_6cfab0(void* a0, void* a1) {
    Unk_6cfab0_Self* self = static_cast<Unk_6cfab0_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        self->field_88 = *p1_;
        Unk_6cfab0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_6cfab0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 =
                        p2->vf0(&self->field_88, 2, self->field_78, self->field_62, self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_6cfab0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 2, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_6cfab0_Local48 l1;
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

// 0x71006cfda0
u64 Unk_6cfda0(void* a0, void* a1) {
    Unk_6cfda0_Self* self = static_cast<Unk_6cfda0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        self->field_88 = *p1_;
        Unk_6cfda0_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_6cfda0_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 =
                        p2->vf0(&self->field_88, 4, self->field_78, self->field_62, self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_6cfda0_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(&self->field_88, 4, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_6cfda0_Local48 l1;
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
