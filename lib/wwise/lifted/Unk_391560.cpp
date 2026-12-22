// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_391560_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_391560_Self_c8* vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_391560_Self_d0;
struct Unk_391560_Self_e0;
struct Unk_391560_Self {
    u8 _0[0xc8];
    Unk_391560_Self_c8* field_c8;
    Unk_391560_Self_d0* field_d0;
    u32 field_d8;
    u32 field_dc;
    Unk_391560_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_391560_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_391560_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_391560_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_391560_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_391560_Self, field_e0, 0xe0);
struct Unk_391560_Self_d0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_391560_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_391560_Self_d0 {
    u8 _0[0x8];
    Unk_391560_Self_d0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_391560_Self_d0, field_8, 0x8);
struct Unk_23806d8 {
    Unk_23806d8(void*, void*, u64, void*);
};
u64 Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
Unk_23806d8* Unk_3045e0(s32, u64);
Unk_23806d8* Unk_38e9a0(void*, void*, u64, void*, void*);

// 0x7100391560
Unk_391560_Self_c8* Unk_391560(void* a0) {
    Unk_391560_Self* self = static_cast<Unk_391560_Self*>(a0);
    Unk_391560_Self_c8* p0 = self->field_c8;
    Unk_391560_Self_c8* p4;
    if (p0 != nullptr) {
        if (p0->vf4() != 0) {
            self->field_c8->vf8();
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xfd) &= ~8;
            if (self->field_d8 != 0) {
                Unk_391560_Self_d0* p1 = self->field_d0;
                Unk_391560_Self_d0* p2 = p1;
                do {
                    p2->field_8->vf2();
                    p2 = p2 + 1;
                } while (p2 != &self->field_d0[self->field_d8]);
            }
            Unk_391560_Self_e0* p3 = self->field_e0;
            self->field_d8 = 0;
            if (p3 != nullptr) {
                p3->vf2();
                self->field_e0 = nullptr;
            }
        }
        Unk_391560_Self_c8* r0 = self->field_c8->vf3();
        p4 = r0;
    } else {
        p4 = p0;
    }
    Unk_391560_Self_d0* p5 = self->field_d0;
    if (p5 == nullptr) {
        return p4;
    }
    self->field_d8 = 0;
    u64 r1 = Unk_3047c0(Unk_237e820, p5);
    self->field_d0 = nullptr;
    self->field_dc = 0;
    return reinterpret_cast<Unk_391560_Self_c8*>(r1);
}

// 0x7100394180
Unk_23806d8* Unk_394180(void* a0, void* a1, u64 a2, void* a3, void* a4) {
    u32* p3_ = static_cast<u32*>(a3);
    if (*p3_ == 1) {
        Unk_23806d8* r0 = Unk_3045e0(Unk_237e820, 0x328);
        if (r0 != nullptr) {
            new (r0) Unk_23806d8(p3_, a1, a2, a4);
            return r0;
        }
        return r0;
    }
    return Unk_38e9a0(a0, a1, a2, p3_, a4);
}
