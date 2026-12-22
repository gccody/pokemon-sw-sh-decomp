// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_bdca10_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bdca10_Self_348;
struct Unk_bdca10_Local28 {
    Unk_bdca10_Local28() {}
    Unk_bdca10_Local28(const Unk_bdca10_Local28&);
    Unk_bdca10_Self_348* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bdca10_Local28, field_0, 0x0);
struct Unk_bdca10_Self {
    u64 _0[0x69];
    Unk_bdca10_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_bdca10_Self, field_348, 0x348);
struct Unk_bdca10_Local48 {
    u8 field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_bdca10_Local48, field_0, 0x0);
struct Unk_bdca10_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdca10_Self_348, field_48, 0x48);
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bdca10_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bdca10_Self_348* Unk_5e6770();
extern void* Unk_24ba100;

// 0x7100bdca10
u64 Unk_bdca10(void* a0, void* a1) {
    Unk_bdca10_Self* self = static_cast<Unk_bdca10_Self*>(a0);
    Unk_bdca10_Local28 l1;
    Unk_bdca10_Local48 l0;
    Unk_140bcf0(a1, &l0, 0x20, 1);
    Unk_bdca10_Self_348* p0;
    if (l0.field_0 != 0) {
        new (&l1) Unk_bdca10_Local28(
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0)));
        p0 = l1.field_0;
    } else {
        Unk_bdca10_Self_348* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bdca10_Self_348_48*>(&r0->field_48)->vf2();
            p0 = r0;
        } else {
            p0 = nullptr;
        }
    }
    Unk_bdca10_Self_348* p1 = self->field_348;
    u64 v0;
    if (p1 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_bdca10_Self_348_48*>(&p1->field_48)->vf3();
        self->field_348 = nullptr;
        v0 = r1;
    } else {
        v0 = 0;
    }
    self->field_348 = p0;
    return v0;
}
