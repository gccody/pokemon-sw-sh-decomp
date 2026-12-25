// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_765720_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765720_Self, field_98, 0x98);
struct Unk_7672d0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7672d0_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u32, u32, u32);
u32 Unk_7723b0(void*);
void Unk_76bd60(u32, u32);
u32 Unk_76bdf0(u8);
void Unk_778eb0(void*, u32);
void Unk_763a60(void*, bool);
bool Unk_774b90(void*);
bool Unk_774cd0(void*);
u32 Unk_780620(u32, u16, u8);
void Unk_77b6e0(void*, bool);
void Unk_77b830(void*, bool);
void Unk_77b980(void*, bool);
void Unk_7791e0(void*, u16);

// 0x7100765720
void Unk_765720(void* a0, u8 a1) {
    Unk_765720_Self* self = static_cast<Unk_765720_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(r1, r2, Unk_7723b0(self->field_98));
    }
    u32 v1 = v0 + a1;
    u32 v2 = v1 < 0x64 ? v1 : 0x64;
    if (v2 == v0) {
        return;
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bd60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bdf0(static_cast<u8>(v2));
    u32 r5 = Unk_771ff0(self->field_98);
    Unk_76bd60(r5, Unk_774690(self->field_98));
    u32 r6 = Unk_76bdf0(0x64);
    u32 v3 = r6 >= r4 ? r4 : r6;
    Unk_778eb0(self->field_98, v3);
    Unk_763a60(self, false);
}

// 0x71007672d0
void Unk_7672d0(void* a0) {
    Unk_7672d0_Self* self = static_cast<Unk_7672d0_Self*>(a0);
    bool r0 = Unk_774b90(self->field_98);
    u32 v0 = Unk_774cd0(self->field_98) ? 2 : r0;
    u32 v1;
    if (v0 == 0) {
        u32 r1 = Unk_771ff0(self->field_98);
        u32 r2 = Unk_780620(r1, Unk_774690(self->field_98), 1);
        Unk_77b6e0(self->field_98, 0);
        Unk_77b830(self->field_98, 1);
        v1 = r2;
    } else {
        if (v0 != 1) {
            return;
        }
        u32 r3 = Unk_771ff0(self->field_98);
        u32 r4 = Unk_780620(r3, Unk_774690(self->field_98), 0);
        Unk_77b6e0(self->field_98, 1);
        Unk_77b830(self->field_98, 0);
        v1 = r4;
    }
    Unk_77b980(self->field_98, 0);
    Unk_7791e0(self->field_98, static_cast<u16>(v1));
}
