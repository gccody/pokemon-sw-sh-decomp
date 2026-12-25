// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_112dd40.h"

struct Unk_112dd40;
struct Unk_14aaec0_Parts;
struct Unk_14449e0_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local58, field_20, 0x20);
struct Unk_14449e0_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14449e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14449e0_Local80, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    f32 Unk_11067c0(f32) const;
    u64 _0[0x2];
};
struct Unk_14449e0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x318];
    u8 field_5d0[0x280];
    u8 field_850[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14449e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14449e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14449e0_Self, field_850, 0x850);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1443180(void*, void*);
extern u8 Unk_1f354a0 __attribute__((visibility("hidden")));
extern u8 Unk_1f354a8 __attribute__((visibility("hidden")));
extern u8 Unk_1f354b0 __attribute__((visibility("hidden")));

// 0x71014449e0
void Unk_14449e0(void* a0) {
    Unk_14449e0_Self* self = static_cast<Unk_14449e0_Self*>(a0);
    void* p0 = self->field_2b0;
    u64 r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0),
                         *reinterpret_cast<u64*>(&Unk_1f354a0));
    Unk_14449e0_Local58 l0;
    l0.field_0 = r0;
    void* p1 = self->field_2b0;
    u64 r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1),
                         *reinterpret_cast<u64*>(&Unk_1f354a8));
    l0.field_8 = r1;
    void* p2 = self->field_2b0;
    u64 r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p2),
                         *reinterpret_cast<u64*>(&Unk_1f354b0));
    l0.field_10 = r2;
    f32 r3;
    {
        r3 = reinterpret_cast<Unk_1106320_Node*>(self->field_850)
                 ->Unk_11063e0(Unk_112dd40("cursorSpeed"))
                 .Unk_11067c0(0.0f);
    }
    l0.field_18 = r3;
    f32 r4;
    {
        r4 = reinterpret_cast<Unk_1106320_Node*>(self->field_850)
                 ->Unk_11063e0(Unk_112dd40("cursorBoostRate"))
                 .Unk_11067c0(0.0f);
    }
    l0.field_1c = r4;
    f32 r5 = reinterpret_cast<Unk_1106320_Node*>(self->field_850)
                 ->Unk_11063e0(Unk_112dd40("startScrollOffset"))
                 .Unk_11067c0(0.0f);
    void* p3 = self->field_5d0;
    l0.field_20 = r5;
    Unk_1443180(p3, &l0);
}
