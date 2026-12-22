// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fd7eb0;
struct Unk_fd80b0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_fde420_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_fde420_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fde420_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fde420_Self_70* vf3();
};
struct Unk_fde420_Self_68;
struct Unk_fde420_Self_90;
struct Unk_fde420_Self {
    u64 _0[0xd];
    Unk_fde420_Self_68* field_68;
    Unk_fde420_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_fde420_Self_70* field_80;
    Unk_fde420_Self_70* field_88;
    Unk_fde420_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fde420_Self, field_90, 0x90);
struct Unk_fde420_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fde420_Self_90_60;
struct Unk_fde420_Self_90 {
    u64 _0[0xc];
    Unk_fde420_Self_90_60* field_60;
    u8 _68[0x18];
    u64 field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90, field_90, 0x90);
struct Unk_fde420_Self_90_60 {
    u8 _0[0x55];
    bool field_55;
};
PKMN_OFFSET_ASSERT(Unk_fde420_Self_90_60, field_55, 0x55);
struct Unk_fde420_Self_68 {
    u64 _0[0xc];
    Unk_fde420_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fde420_Self_68, field_60, 0x60);
struct Unk_fde420_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fde420_Self_70, field_48, 0x48);
struct Unk_2404b58 {
    static Unk_fde420_Self_70* Unk_GetType();
};
Unk_d0c0_String Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd7fb0_getRef(const Unk_fd7eb0*);
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);
u64 Unk_fd85d0_notify(Unk_fd7eb0*);

// 0x7100fde420
Unk_fde420_Self_70* Unk_fde420(void* a0) {
    Unk_fde420_Self* self = static_cast<Unk_fde420_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("DetermineLeader");
    Unk_fde420_Self_70* p0 = self->field_70;
    Unk_fde420_Self_70* p1;
    if (p0 != nullptr) {
        Unk_fde420_Self_70* r0 = reinterpret_cast<Unk_fde420_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_fde420_Self_70* p2 = l0.field_0;
    self->field_70 = p2;
    Unk_fde420_Self_68* p3 = self->field_68;
    Unk_fde420_Self_70* p14;
    if (p3 != nullptr) {
        Unk_fde420_Self_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            Unk_fde420_Self_70* r2 = Unk_2404b58::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                           reinterpret_cast<Unk_239a418_Type*>(r2))) {
                self->field_90 =
                    reinterpret_cast<Unk_fde420_Self_90*>(reinterpret_cast<u8*>(p4) - 0x50);
                new (&l0) Unk_d0c0_String(Unk_fd7fd0_getRef(
                    reinterpret_cast<const Unk_fd7eb0*>(reinterpret_cast<u8*>(p4) - 0x50)));
                Unk_fde420_Self_70* p5 = self->field_80;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_fde420_Self_70_48*>(&p5->field_48)->vf3();
                    self->field_80 = nullptr;
                }
                Unk_fde420_Self_70* p6 = l0.field_0;
                Unk_fde420_Self_90* p7 = self->field_90;
                self->field_80 = p6;
                new (&l0)
                    Unk_d0c0_String(Unk_fd7fb0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p7)));
                Unk_fde420_Self_70* p8 = self->field_88;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_fde420_Self_70_48*>(&p8->field_48)->vf3();
                    self->field_88 = nullptr;
                }
                Unk_fde420_Self_70* p9 = l0.field_0;
                Unk_fde420_Self_90* p10 = self->field_90;
                self->field_88 = p9;
                u64 v0 = p10->field_80;
                u8 v1 = p10->field_88;
                u8 v2 = p10->field_90;
                p10->field_80 = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p10) + 0x88) = 0;
                p10->field_8c = static_cast<u32>(-1);
                if (v2 != 0) {
                    p10->field_90 = 0;
                }
                u64 r3 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(p10));
                self->field_78 = v0 == r3 ? v1 : 0;
                Unk_fde420_Self_90* p11 = self->field_90;
                Unk_fde420_Self_90_60* p12 = p11->field_60;
                if (p12 != nullptr) {
                    p12->field_55 = false;
                    Unk_fde420_Self_90* p13 = self->field_90;
                    return reinterpret_cast<Unk_fde420_Self_70*>(
                        Unk_fd85d0_notify(reinterpret_cast<Unk_fd7eb0*>(p13)));
                }
                return reinterpret_cast<Unk_fde420_Self_70*>(r3);
            }
            p14 = r2;
        } else {
            p14 = p1;
        }
    } else {
        p14 = p1;
    }
    self->field_90 = nullptr;
    return p14;
}
