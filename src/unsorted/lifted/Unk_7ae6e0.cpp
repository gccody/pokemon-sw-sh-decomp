// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_239a418_Type;
struct Unk_7ae6e0_Self_68_60_48;
struct Unk_7ae6e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ae6e0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self_68_60, field_48, 0x48);
struct Unk_7ae6e0_Self_68_60_48_10 {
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
struct Unk_7ae6e0_Self_68 {
    u64 _0[0xc];
    Unk_7ae6e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self_68, field_60, 0x60);
struct Unk_7ae6e0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ae6e0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self_68_60_48, field_20, 0x20);
struct Unk_7ae6e0_Self {
    u64 _0[0xd];
    Unk_7ae6e0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ae6e0_Self, field_88, 0x88);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void* pokemon, u16 form, void* arg2);

// 0x71007ae6e0
void Unk_7ae6e0(void* a0) {
    Unk_7ae6e0_Self* self = static_cast<Unk_7ae6e0_Self*>(a0);
    Unk_7ae6e0_Self_68_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_7ae6e0_Self_68_60_48* p3;
    void* r2;
    u32 r3;
    u32 v0;
    u32 v1;
    u32 v2;
    void* r4;
    void* p4;
    u32 r5;
    p0 = self->field_68->field_60;
    r0 = p0->vf0();
    r1 = Unk_23a8358::Unk_GetType();
    p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        p2 = p1->field_0;
        p1 = p2;
    }
    p3 = p0->field_48;
    r2 = p3->field_10->vf10(p3->field_1c);
    r3 = Unk_7a21c0(self->field_88);
    switch (Unk_762930_call(static_cast<const Unk_762930*>(r2))) {
        case 0x320:
            switch (r3) {
                case 0x3b0: {
                    v0 = 2;
                    break;
                }
                case 0x3af: {
                    v0 = 1;
                    break;
                }
                default:
                    return;
                case 0x3b1:
                case 0x3b2: {
                    v1 = 0;
                    Unk_768270(r2, v1, nullptr);
                    return;
                }
            }
            break;
        case 0x286: {
            v2 = p3->field_20;
            if (v2 != static_cast<u32>(-1)) {
                r4 = p3->field_10->vf10(v2);
                p4 = r4;
            } else {
                p4 = nullptr;
            }
            r5 = Unk_762930_call(static_cast<const Unk_762930*>(p4));
            switch (r3) {
                case 0x274: {
                    v0 = r5 != 0x283 ? 2 : 1;
                label0:;
                    v1 = v0;
                    Unk_768270(r2, v1, nullptr);
                    return;
                }
                default:
                    return;
                case 0x275: {
                    v1 = 0;
                    Unk_768270(r2, v1, nullptr);
                    return;
                }
            }
        }
        default:
            return;
    }
    goto label0;
}
