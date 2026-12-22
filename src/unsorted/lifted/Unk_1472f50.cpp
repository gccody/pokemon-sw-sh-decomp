// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14cc6e0;
struct Unk_1472f50_Self_68;
struct Unk_1472f50_Self_78;
struct Unk_1472f50_Self {
    u8 _0[0x68];
    Unk_1472f50_Self_68* field_68;
    u8 _70[0x8];
    Unk_1472f50_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1472f50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1472f50_Self, field_80, 0x80);
struct Unk_1472f50_Result;
struct Unk_1472f50_Self_68_60_18;
struct Unk_1472f50_Self_68_60 {
    virtual Unk_1472f50_Result* vf0();
    u8 _8[0x10];
    Unk_1472f50_Self_68_60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Self_68_60, field_18, 0x18);
struct Unk_1472f50_Self_68_60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1472f50_Self_78 {
    u8 _0[0x5e0];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Self_78, field_5e0, 0x5e0);
struct Unk_1472f50_Self_68 {
    u8 _0[0x60];
    Unk_1472f50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Self_68, field_60, 0x60);
struct Unk_1472f50_Result {
    Unk_1472f50_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Result, field_0, 0x0);
struct Unk_1472f50_Self_68_60_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1472f50_Self_68_60_18, field_48, 0x48);
struct Unk_243d5a8 {
    static Unk_1472f50_Result* Unk_GetType();
};
void Unk_14cc6e0_call(const Unk_14cc6e0*);
void Unk_1470600(void*);

// 0x7101472f50
bool Unk_1472f50(void* a0) {
    Unk_1472f50_Self* self = static_cast<Unk_1472f50_Self*>(a0);
    Unk_1472f50_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_5e0;
    self->field_80 = v0;
    if (v0 == 0) {
        return false;
    }
    if (v0 == 2) {
        Unk_1472f50_Self_68_60* p1 = self->field_68->field_60;
        Unk_1472f50_Result* r0 = p1->vf0();
        Unk_1472f50_Result* r1 = Unk_243d5a8::Unk_GetType();
        Unk_1472f50_Result* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_1472f50_Result* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_1472f50_Self_68_60_18* p4 = p1->field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1472f50_Self_68_60_18_48*>(&p4->field_48)->vf2();
            Unk_14cc6e0_call(reinterpret_cast<const Unk_14cc6e0*>(p4));
            reinterpret_cast<Unk_1472f50_Self_68_60_18_48*>(&p4->field_48)->vf3();
        } else {
            Unk_14cc6e0_call(nullptr);
        }
        self->field_78->field_5e0 = 0;
        return false;
    }
    Unk_1470600(p0);
    return true;
}
