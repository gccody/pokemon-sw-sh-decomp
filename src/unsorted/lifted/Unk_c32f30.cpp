// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_24446c0_View;
struct Unk_c32f30_Self_0_5d0;
struct Unk_c32f30_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_c32f30_Self_0_5d0* field_5d0;
    u32 field_5d8;
    u8 _5dc[0xc];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0, field_5e8, 0x5e8);
struct Unk_c32f30_Self_0_5d0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c32f30_Self_0_5d0, field_280, 0x280);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u8 Unk_14f1f00(void*, u32);
void Unk_14e2410(Unk_24446c0_View*);
void* Unk_e83f20(void*, void*);
void* Unk_c20e20(const u8&, const u32&);
void Unk_1500c40(u64);
void Unk_c31630(void*);
void Unk_c316d0(void*);

// 0x7100c32f30
void Unk_c32f30(void* a0, u64 a1, void* a2) {
    Unk_c32f30_Self_0** self = static_cast<Unk_c32f30_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_c32f30_Self_0* p0 = *self;
    u32 v0 = p0->field_5d8;
    if (v0 == 1) {
        u32 v1 = *p2_;
        switch (v1) {
            case 0: {
                void* p1 = p0->field_5e8;
                void* p2 = p0->field_100;
                u32 r0 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(p1));
                void* p3 = p0->field_5e8;
                u32 r1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(p3));
                u32 v2 = r1 + r0;
                void* p4 = p0->field_5e8;
                u8 l0;
                l0 = Unk_14f1f00(p4, v2);
                Unk_c32f30_Self_0_5d0* p5 = p0->field_5d0;
                u32* p6 = p5->field_280;
                Unk_14e2410(static_cast<Unk_24446c0_View*>(Unk_e83f20(p2, Unk_c20e20(l0, *p6))));
                return;
            }
            default: {
                u64 v3 = p0->field_4c0;
                if (v3 == 0) {
                    return;
                }
                Unk_1500c40(v3);
                return;
            }
            case 1:
                p0->field_5d8 = 4;
                return;
            case 2: {
                Unk_c32f30_Self_0_5d0* p7 = p0->field_5d0;
                u32* p8 = p7->field_280;
                u32 v4 = *p8;
                if (v4 == 1) {
                    Unk_c31630(p0);
                    return;
                }
                if (v4 != 2) {
                    return;
                }
                Unk_c316d0(p0);
                return;
            }
            case 3:
                p0->field_5d8 = 5;
                return;
        }
    }
    u64 v5 = p0->field_4c0;
    if (v5 == 0) {
        return;
    }
    Unk_1500c40(v5);
}
