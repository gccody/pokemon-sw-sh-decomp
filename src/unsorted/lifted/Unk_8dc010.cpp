// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8d0d40;
struct Unk_8dc010_Result;
struct Unk_8dc010_Self_68_60 {
    virtual Unk_8dc010_Result* vf0();
};
struct Unk_8dc010_Self_68;
struct Unk_8dc010_Self_78;
struct Unk_8dc010_Self {
    u64 _0[0xd];
    Unk_8dc010_Self_68* field_68;
    u8 _70[0x8];
    Unk_8dc010_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_8dc010_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8dc010_Self, field_78, 0x78);
struct Unk_8dc010_Self_68 {
    u64 _0[0xc];
    Unk_8dc010_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dc010_Self_68, field_60, 0x60);
struct Unk_8dc010_Result {
    Unk_8dc010_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8dc010_Result, field_0, 0x0);
struct Unk_8dc010_Self_78 {
    u64 _0[0x14d];
    u8 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_8dc010_Self_78, field_a68, 0xa68);
struct Unk_23bb988 {
    static Unk_8dc010_Result* Unk_GetType();
};
bool Unk_8d0d40_call(const Unk_8d0d40*);
void Unk_8d0d70(void*);
u8 Unk_8d0f10(void*);
bool Unk_8d0e30(void*, u8);
void Unk_8d9ea0(void*, u32, u32);

// 0x71008dc010
bool Unk_8dc010(void* a0) {
    Unk_8dc010_Self* self = static_cast<Unk_8dc010_Self*>(a0);
    Unk_8dc010_Self_68* p0;
    Unk_8dc010_Self_68_60* p1;
    void* p2;
    bool r0;
    u8 r1;
    Unk_8dc010_Self_78* p3;
    u32 v0;
    Unk_8dc010_Self_78* p4;
    u32 v1;
    u32 v2;
    bool r2;
    u8 r3;
    Unk_8dc010_Self_78* p5;
    Unk_8dc010_Self_78* p6;
    u8 v3;
    Unk_8dc010_Result* r4;
    Unk_8dc010_Result* r5;
    Unk_8dc010_Result* p7;
    Unk_8dc010_Result* p8;
    Unk_8dc010_Result* p9;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            p2 = nullptr;
        label0:;
            r0 = Unk_8d0d40_call(static_cast<const Unk_8d0d40*>(p2));
            if (r0) {
                Unk_8d0d70(p2);
                return true;
            }
            r1 = Unk_8d0f10(p2);
            p3 = self->field_78;
            if (r1 != 0) {
                v0 = 0;
                p4 = p3;
                do {
                    v1 = v0 + 1;
                    v2 = static_cast<u8>(v1);
                    r2 = Unk_8d0e30(p2, static_cast<u8>(v0));
                    Unk_8d9ea0(p4, v1, r2);
                    r3 = Unk_8d0f10(p2);
                    p5 = self->field_78;
                    v0 = v1;
                    p4 = p5;
                } while (v2 < r3);
                p6 = p4;
            } else {
                p6 = p3;
            }
            v3 = p6->field_a68;
            return v3 != 0;
        }
        r4 = p1->vf0();
        r5 = Unk_23bb988::Unk_GetType();
        p7 = r4;
    } else {
        p7 = nullptr;
    }
    if (p7 != nullptr) {
        p8 = p7;
        for (;;) {
            if (p8 == r5) {
                break;
            }
            p9 = p8->field_0;
            if (p9 == nullptr) {
                p2 = nullptr;
                goto label0;
            }
            p8 = p9;
        }
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    } else {
        p2 = nullptr;
    }
    goto label0;
}
