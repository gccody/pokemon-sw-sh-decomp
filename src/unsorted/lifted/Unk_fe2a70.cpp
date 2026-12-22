// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fd7eb0;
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
struct Unk_fe2a70_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_fe2a70_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fe2a70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fe2a70_Self_70* vf3();
};
struct Unk_fe2a70_Self_68;
struct Unk_fe2a70_Self {
    u64 _0[0xd];
    Unk_fe2a70_Self_68* field_68;
    Unk_fe2a70_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_fe2a70_Self_70* field_80;
    Unk_fe2a70_Self_70* field_88;
    Unk_fe2a70_Self_70* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self, field_98, 0x98);
struct Unk_fe2a70_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fe2a70_Self_68 {
    u64 _0[0xc];
    Unk_fe2a70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self_68, field_60, 0x60);
struct Unk_fe2a70_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe2a70_Self_70, field_48, 0x48);
struct Unk_2404b58 {
    static Unk_fe2a70_Self_70* Unk_GetType();
};
Unk_d0c0_String Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd8010_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd7fb0_getRef(const Unk_fd7eb0*);

// 0x7100fe2a70
Unk_fe2a70_Self_70* Unk_fe2a70(void* a0) {
    Unk_fe2a70_Self* self = static_cast<Unk_fe2a70_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("Quit");
    Unk_fe2a70_Self_70* p0 = self->field_70;
    Unk_fe2a70_Self_70* p1;
    if (p0 != nullptr) {
        Unk_fe2a70_Self_70* r0 = reinterpret_cast<Unk_fe2a70_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = l0.field_0;
    Unk_fe2a70_Self_68* p2 = self->field_68;
    self->field_78 = 0;
    Unk_fe2a70_Self_70* p8;
    if (p2 != nullptr) {
        Unk_fe2a70_Self_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r1 = p3->vf0();
            Unk_fe2a70_Self_70* r2 = Unk_2404b58::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                           reinterpret_cast<Unk_239a418_Type*>(r2))) {
                self->field_98 = reinterpret_cast<u8*>(p3) - 0x50;
                new (&l0) Unk_d0c0_String(Unk_fd7fd0_getRef(
                    reinterpret_cast<const Unk_fd7eb0*>(reinterpret_cast<u8*>(p3) - 0x50)));
                Unk_fe2a70_Self_70* p4 = self->field_80;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_fe2a70_Self_70_48*>(&p4->field_48)->vf3();
                    self->field_80 = nullptr;
                }
                self->field_80 = l0.field_0;
                new (&l0) Unk_d0c0_String(
                    Unk_fd8010_getRef(static_cast<const Unk_fd7eb0*>(self->field_98)));
                Unk_fe2a70_Self_70* p5 = self->field_88;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_fe2a70_Self_70_48*>(&p5->field_48)->vf3();
                    self->field_88 = nullptr;
                }
                self->field_88 = l0.field_0;
                new (&l0) Unk_d0c0_String(
                    Unk_fd7fb0_getRef(static_cast<const Unk_fd7eb0*>(self->field_98)));
                Unk_fe2a70_Self_70* p6 = self->field_90;
                Unk_fe2a70_Self_70* p7;
                if (p6 != nullptr) {
                    Unk_fe2a70_Self_70* r3 =
                        reinterpret_cast<Unk_fe2a70_Self_70_48*>(&p6->field_48)->vf3();
                    self->field_90 = nullptr;
                    p7 = r3;
                } else {
                    p7 = p6;
                }
                self->field_90 = l0.field_0;
                return p7;
            }
            p8 = r2;
        } else {
            p8 = p1;
        }
    } else {
        p8 = p1;
    }
    self->field_98 = nullptr;
    return p8;
}
