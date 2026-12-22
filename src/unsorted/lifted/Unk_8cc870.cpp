// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7ecc90_Con;
struct Unk_7eef40;
struct Unk_27d17f8_Data {
    void* field_0;
    void* field_8;
    u8 _10[0x94];
    u16 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_a4, 0xa4);
void* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_84b8d0(void*, u32);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u32 Unk_7cb490(u8);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cc870
bool Unk_8cc870(u32 a0) {
    u16 v0 = Unk_27d17f8.field_a4;
    if (v0 != 0) {
        return true;
    }
    void* p0 = Unk_27d17f8.field_8;
    void* r0 = Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(a0));
    u16 r1 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(r0));
    u32 v1 = r1;
    void* p1 = Unk_27d17f8.field_0;
    bool r2 = Unk_84b8d0(p1, v1);
    if (r2) {
        return true;
    }
    void* p2 = Unk_27d17f8.field_0;
    bool r3 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p2), 0x400);
    if (r3) {
        return true;
    }
    void* p3 = Unk_27d17f8.field_0;
    bool r4 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p3), 0x1000);
    if (r4 && (Unk_7cb490(static_cast<u8>(a0)) & 0xfe) == 2) {
        return true;
    }
    void* p4 = Unk_27d17f8.field_0;
    bool r5 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p4), 0x80000);
    if (r5) {
        return true;
    }
    void* p5 = Unk_27d17f8.field_0;
    bool r6 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p5), 0x4000);
    if (r6) {
        return true;
    }
    void* p6 = Unk_27d17f8.field_0;
    return Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p6), 0x10000000);
}
