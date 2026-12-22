// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d0890_Self_38;
struct Unk_6d0890_Self_40;
struct Unk_23a3638;
struct Unk_6d0890_Self_b8;
struct Unk_6d0890_Self_d8;
struct Unk_6d0890_Self_f8;
struct Unk_6d0890_Self_118;
struct Unk_6d0890_Self {
    u8 _0[0x30];
    u64 field_30;
    Unk_6d0890_Self_38* field_38;
    Unk_6d0890_Self_40* field_40;
    Unk_6d0890_Self_40* field_48;
    u8 _50[0x20];
    u64 field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_23a3638* field_b0;
    Unk_6d0890_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    void* field_d0;
    Unk_6d0890_Self_d8* field_d8;
    u64 field_e0;
    u64 field_e8;
    void* field_f0;
    Unk_6d0890_Self_f8* field_f8;
    u64 field_100;
    u64 field_108;
    void* field_110;
    Unk_6d0890_Self_118* field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self, field_128, 0x128);
struct Unk_6d0890_Self_38 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_6d0890_Self_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d0890_Self_38, field_168, 0x168);
struct Unk_6d0890_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d0890_Self_40_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a3638 {
    Unk_23a3638* Unk_6b9260();
    ~Unk_23a3638();
};
struct Unk_6d0890_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a3638* vf3(void*, u64, u64);
};
struct Unk_6d0890_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a3638* vf3(void*, u64, u64);
};
struct Unk_6d0890_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a3638* vf3(void*, u64, u64);
};
struct Unk_6d0890_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a3638* vf3(void*, u64, u64);
};
struct Unk_6d0890_Self_40 {};
struct Unk_6d0890_Self_40_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d0890_Self_40_m8, field_48, 0x48);
void Unk_6d6200(void*);
void Unk_6cef30(void*);
void Unk_6d3ee0(void*);

// 0x71006d0890
Unk_23a3638* Unk_6d0890(void* a0) {
    Unk_6d0890_Self* self = static_cast<Unk_6d0890_Self*>(a0);
    Unk_6d0890_Self_38* p0 = self->field_38;
    self->field_a0 = 0;
    if (p0 != nullptr) {
        p0->field_168 = 0;
        Unk_6d0890_Self_38* p1 = self->field_38;
        self->field_38 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_6d0890_Self_38_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_38 = nullptr;
    }
    Unk_6d0890_Self_40* p2 = self->field_40;
    Unk_6d0890_Self_40* p3 = self->field_48;
    self->field_30 = 0;
    if (p3 != p2) {
        Unk_6d0890_Self_40* p4 = p3;
        Unk_6d0890_Self_40* p5 = p3;
        do {
            Unk_6d0890_Self_40_m8* p6 =
                *reinterpret_cast<Unk_6d0890_Self_40_m8**>(reinterpret_cast<u8*>(p5) - 0x8);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_6d0890_Self_40_m8_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_6d0890_Self_40_m8**>(reinterpret_cast<u8*>(p4) - 0x8) =
                    nullptr;
            }
            p4 = reinterpret_cast<Unk_6d0890_Self_40*>(reinterpret_cast<u8*>(p5) - 0x8);
            p5 = reinterpret_cast<Unk_6d0890_Self_40*>(reinterpret_cast<u8*>(p5) - 0x8);
        } while (p2 != p5);
    }
    u64 v0 = self->field_70;
    Unk_23a3638* p7 = self->field_b0;
    self->field_48 = p2;
    self->field_78 = v0;
    Unk_23a3638* p9;
    if (p7 != nullptr) {
        Unk_23a3638* r0 = p7->Unk_6b9260();
        Unk_23a3638* p8 = self->field_b0;
        self->field_b0 = nullptr;
        if (p8 != nullptr) {
            p8->~Unk_23a3638();
            Unk_23a3638* r1 = self->field_b8->vf3(p8, self->field_c0, self->field_c8);
            p9 = r1;
        } else {
            p9 = r0;
        }
    } else {
        self->field_b0 = nullptr;
        p9 = p7;
    }
    void* p10 = self->field_d0;
    self->field_d0 = nullptr;
    Unk_23a3638* p11;
    if (p10 != nullptr) {
        Unk_6d6200(p10);
        Unk_23a3638* r2 = self->field_d8->vf3(p10, self->field_e0, self->field_e8);
        p11 = r2;
    } else {
        p11 = p9;
    }
    void* p12 = self->field_f0;
    self->field_f0 = nullptr;
    Unk_23a3638* p13;
    if (p12 != nullptr) {
        Unk_6cef30(p12);
        Unk_23a3638* r3 = self->field_f8->vf3(p12, self->field_100, self->field_108);
        p13 = r3;
    } else {
        p13 = p11;
    }
    void* p14 = self->field_110;
    self->field_110 = nullptr;
    if (p14 == nullptr) {
        return p13;
    }
    Unk_6d3ee0(p14);
    return self->field_118->vf3(p14, self->field_120, self->field_128);
}
