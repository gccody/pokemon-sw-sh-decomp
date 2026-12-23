// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_e807f0;
struct Unk_7af6a0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_88, 0x88);
struct Unk_7b04a0_Self_68;
struct Unk_7b04a0_Self {
    u64 _0[0xd];
    Unk_7b04a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_88, 0x88);
struct Unk_239a418_Type;
struct Unk_7b04a0_Self_68_60_48;
struct Unk_7b04a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b04a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60, field_48, 0x48);
struct Unk_7b04a0_Self_68_60_48 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60_48, field_24, 0x24);
struct Unk_7b04a0_Self_68 {
    u64 _0[0xc];
    Unk_7b04a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_7b9a60_Self_68_60_48;
struct Unk_7b9a60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b9a60_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b9a60_Self_68_60, field_48, 0x48);
struct Unk_7b9a60_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7b9a60_Self_68 {
    u64 _0[0xc];
    Unk_7b9a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b9a60_Self_68, field_60, 0x60);
struct Unk_7b9a60_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b9a60_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b9a60_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b9a60_Self_68_60_48, field_1c, 0x1c);
struct Unk_7b9a60_Self {
    u64 _0[0xd];
    Unk_7b9a60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7b9a60_Self, field_68, 0x68);
void Unk_7a1e20(void*);
void Unk_7af770(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, u32, bool);
void Unk_7b05e0(void*);
void Unk_7b0780(void*);
u32 Unk_7a21c0(void*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_76bc60(u32, u32);
u32 Unk_762940_call(const Unk_762940*);
u32 Unk_76bcf0();
u8 Unk_767170(void*);

// 0x71007af6a0
bool Unk_7af6a0(void* a0) {
    Unk_7af6a0_Self* self = static_cast<Unk_7af6a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7af770(self);
            return false;
        case 2:
            self->field_7c = 3;
            return false;
        case 3:
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
            Unk_e80580(reinterpret_cast<u64>(self->field_88), true, true);
            return true;
    }
}

// 0x71007b04a0
bool Unk_7b04a0(void* a0) {
    Unk_7b04a0_Self* self = static_cast<Unk_7b04a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 2;
            return false;
        default:
            return false;
        case 1:
            Unk_7b05e0(self);
            return false;
        case 2:
            Unk_7b0780(self);
            return false;
        case 3: {
            self->field_7c = 4;
            u32 r0 = Unk_7a21c0(self->field_88);
            Unk_7b04a0_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r1 = p0->vf0();
            Unk_239a418_Type* r2 = Unk_23a8358::Unk_GetType();
            Unk_239a418_Type* p1 = r1;
            for (;;) {
                if (p1 == r2) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            p0->field_48->field_24 = r0;
            self->field_80 = 0xe;
            return false;
        }
        case 4:
            self->field_7c = 5;
            return false;
        case 5:
            return true;
    }
}

// 0x71007b9a60
bool Unk_7b9a60(void* a0) {
    Unk_7b9a60_Self* self = static_cast<Unk_7b9a60_Self*>(a0);
    Unk_7b9a60_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7b9a60_Self_68_60_48* p3 = p0->field_48;
    void* r2 = p3->field_10->vf10(p3->field_1c);
    u32 r3 = Unk_762930_call(static_cast<const Unk_762930*>(r2));
    Unk_76bc60(r3, Unk_762940_call(static_cast<const Unk_762940*>(r2)));
    if (Unk_76bcf0() == 2) {
        return Unk_767170(r2) != 2;
    }
    return false;
}
