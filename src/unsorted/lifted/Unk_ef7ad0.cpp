// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_24446c0_View;
struct Unk_ef7ad0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x110];
    u32 field_5d8;
    u8 _5dc[0xc];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_ef7ad0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef7ad0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef7ad0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ef7ad0_Self_0, field_5e8, 0x5e8);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
void Unk_14e2410(Unk_24446c0_View*);
void* Unk_e83f20(void*, void*);
void* Unk_ef0150(u8);
u32 Unk_14f1f00(void*, u32);
void Unk_1500c40(u64);
void Unk_ef66c0(void*);

// 0x7100ef7ad0
void Unk_ef7ad0(void* a0, u64 a1, void* a2) {
    Unk_ef7ad0_Self_0** self = static_cast<Unk_ef7ad0_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    Unk_ef7ad0_Self_0* p0 = *self;
    if (v0 != 3) {
        if (v0 == 0) {
            void* p1 = p0->field_100;
            u32 r0 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(p0->field_5e8));
            u32 v1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(p0->field_5e8)) + r0;
            Unk_14e2410(static_cast<Unk_24446c0_View*>(
                Unk_e83f20(p1, Unk_ef0150(static_cast<u8>(Unk_14f1f00(p0->field_5e8, v1))))));
            return;
        }
        if (v0 != 2) {
            u64 v2 = p0->field_4c0;
            if (v2 == 0) {
                return;
            }
            Unk_1500c40(v2);
            return;
        }
        Unk_ef66c0(p0);
        return;
    }
    p0->field_5d8 = v0;
}
