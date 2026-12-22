// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_a77150;
struct Unk_ab3af0;
struct Unk_ab3b00;
struct Unk_ab4260;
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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8a6b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a8a6b0_Self_68;
struct Unk_a8a6b0_Self {
    u64 _0[0xd];
    Unk_a8a6b0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_a8a6b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a8a6b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a8a6b0_Self, field_80, 0x80);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a8a6b0_Self_68 {
    u64 _0[0xc];
    Unk_a8a6b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a8a6b0_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_ab3af0_getField5cc(const Unk_ab3af0*);
u32 Unk_ab4260_getField5d0(const Unk_ab4260*);
u32 Unk_13546c0(u64, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a9ad10(u64, u32, bool);
void Unk_ab3b00_clearField5cc(Unk_ab3b00*);
void Unk_13530d0(u64, u32, u8);
void Unk_a77150_setField64(Unk_a77150*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a8a6b0
bool Unk_a8a6b0(void* a0) {
    Unk_a8a6b0_Self* self = static_cast<Unk_a8a6b0_Self*>(a0);
    u32 r0 = Unk_ab3af0_getField5cc(static_cast<const Unk_ab3af0*>(self->field_78));
    if (r0 == 1) {
        u32 r1 = Unk_ab4260_getField5d0(static_cast<const Unk_ab4260*>(self->field_78));
        u32 v0;
        if (r1 == 0x13) {
            Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
            }
            Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
            }
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
            }
            u32 r2 = Unk_13546c0(reinterpret_cast<u64>(p1),
                                 Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1)));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
                v0 = r2;
            } else {
                v0 = r2;
            }
        } else {
            v0 = r1;
        }
        Unk_a9ad10(self->field_80, v0, 0);
        Unk_ab3b00_clearField5cc(static_cast<Unk_ab3b00*>(self->field_78));
        return false;
    }
    if (r0 != 2) {
        return false;
    }
    u32 r3 = Unk_ab4260_getField5d0(static_cast<const Unk_ab4260*>(self->field_78));
    if (r3 == 0x13) {
        Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p3 = Unk_24ba4e0->field_228;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        }
        u32 r4 = Unk_13546c0(reinterpret_cast<u64>(p3),
                             Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p3)));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
        }
        Unk_a9ad10(self->field_80, r4, 0);
    } else {
        Unk_a9ad10(self->field_80, r3, 0);
        Unk_24ba5a8_Data_0_90* p4 = Unk_24ba5a8->field_90;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p5 = Unk_24ba4e0->field_228;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf2();
        }
        if (p4 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
        }
        Unk_13530d0(reinterpret_cast<u64>(p5),
                    Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p5)),
                    static_cast<u8>(r3));
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_a8a6b0_Self_68* p6 = self->field_68;
    void* p7;
    if (p6 == nullptr) {
        p7 = nullptr;
    } else {
        Unk_a8a6b0_Self_68_60* p8 = p6->field_60;
        if (p8 != nullptr) {
            void* r5 = p8->vf0();
            Unk_239a418_Type* r6 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), r6)) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<u8*>(p8) - 0x50;
            }
        } else {
            p7 = nullptr;
        }
    }
    Unk_a77150_setField64(static_cast<Unk_a77150*>(p7), 0x18);
    return true;
}
