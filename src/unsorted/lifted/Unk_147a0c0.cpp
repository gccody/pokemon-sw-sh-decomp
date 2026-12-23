// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1459f50;
struct Unk_1475be0;
struct Unk_239a418_Type;
struct Unk_147a0c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_147a0c0_Self_68_60, field_28, 0x28);
struct Unk_147a0c0_Self_68;
struct Unk_243e198;
struct Unk_147a0c0_Self {
    u64 _0[0xd];
    Unk_147a0c0_Self_68* field_68;
    u8 _70[0x8];
    Unk_243e198* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_147a0c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147a0c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147a0c0_Self, field_80, 0x80);
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_243e198 {
    void Unk_1475b00(bool);
    u64 _0[0xd1];
    u32 field_688;
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_243e198, field_68c, 0x68c);
struct Unk_147a0c0_Self_68 {
    u64 _0[0xc];
    Unk_147a0c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147a0c0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_147a0c0_S0 {
    u64 _0[0xf];
    Unk_243d5a8_78* field_78;
    u8 _80[0x10];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147a0c0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147a0c0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147a0c0_S0, field_94, 0x94);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_147a230(void*);
u16 Unk_1459e00(void*, u32);
void Unk_1475be0_call(const Unk_1475be0*, bool);
void Unk_145a0c0(void*);
void Unk_1475b70(void*);
bool Unk_145a220(void*, void*);
void Unk_1459f50_call(const Unk_1459f50*, void*);
void Unk_1459e80(void*, void*);
void Unk_e80580(u64, u32, u32);

// 0x710147a0c0
bool Unk_147a0c0(void* a0) {
    Unk_147a0c0_Self* self = static_cast<Unk_147a0c0_Self*>(a0);
    u64 l0;
    Unk_147a0c0_Self_68* p0;
    Unk_147a0c0_Self_68_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    Unk_147a0c0_S0* p3;
    Unk_239a418_Type* p4;
    Unk_147a0c0_Self_68_60* p5;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    u16 r4;
    u32 v0;
    Unk_243e198* p8;
    u32 v1;
    Unk_243e198* p9;
    Unk_243e198* p10;
    bool r5;
    Unk_243d5a8_78* p11;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_243d5a8::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<Unk_147a0c0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    label0:;
    Unk_147a230(self);
    p5 = self->field_68->field_60;
    r2 = p5->vf0();
    r3 = Unk_243d5a8::Unk_GetType();
    p6 = r2;
    while (p6 != r3) {
        p7 = p6->field_0;
        p6 = p7;
    }
    r4 = Unk_1459e00(p5->field_28, 9);
    v0 = static_cast<bool>(r4);
    Unk_1475be0_call(reinterpret_cast<const Unk_1475be0*>(self->field_78), static_cast<bool>(r4));
    p8 = self->field_78;
    v1 = p8->field_68c;
    self->field_80 = v1;
    if (v1 != 5) {
        if (v1 == 1) {
            Unk_145a0c0(p3->field_78);
            self->field_78->field_688 = 0;
            self->field_78->Unk_1475b00(false);
            p9 = self->field_78;
            p10 = p9;
        } else {
            if (v1 != 3) {
                goto label1;
            }
            p10 = p8;
        }
        Unk_1475b70(p10);
        return true;
    }
    l0 = p3->field_78->Unk_1459e50(p3->field_90, static_cast<u16>(p3->field_94));
    r5 = Unk_145a220(p3->field_78, &l0);
    p11 = p3->field_78;
    if (r5) {
        Unk_1459f50_call(reinterpret_cast<const Unk_1459f50*>(p11), &l0);
    } else {
        Unk_1459e80(p11, &l0);
    }
    self->field_78->field_68c = 0;
    Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
    label1:;
    return false;
}
