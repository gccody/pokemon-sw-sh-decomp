// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_764df0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764df0_Self, field_98, 0x98);
struct Unk_768270_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768270_Self, field_98, 0x98);
u32 Unk_7650c0(void*, u32, u32);
u32 Unk_764c30(u64, u32);
void Unk_7795d0(void*, u8);
void Unk_763930(void*, bool);
void Unk_779720(void*, u8);
bool Unk_770ce0_check(const Unk_770ce0*);
u8 Unk_771d70(void*);
u32 Unk_764640(void*);
u32 Unk_763ff0(void*);
void Unk_778380(void*, u16);
void Unk_779870(void*, u8);
u32 Unk_764740(void*);
u32 Unk_7640e0(void*);
void Unk_7784b0(void*, u16);
void Unk_7799c0(void*, u8);
u32 Unk_764840(void*);
u32 Unk_7641d0(void*);
void Unk_7785e0(void*, u16);
void Unk_779b10(void*, u8);
u32 Unk_764940(void*);
u32 Unk_7642c0(void*);
void Unk_778710(void*, u16);
void Unk_779c60(void*, u8);
u32 Unk_764a40(void*);
u32 Unk_7643b0(void*);
void Unk_778840(void*, u16);
u32 Unk_771ff0(void*);
u16 Unk_774690(void*);
void Unk_7683f0(void*, u32, void*);
void Unk_77b2f0(void*, u16);
bool Unk_774b90(void*);
u32 Unk_780620(u32, u32, u8);
bool Unk_774cd0(void*);
void Unk_7791e0(void*, u16);
u32 Unk_780520(u32, u32, u32);
u32 Unk_774550(void*);
void Unk_77b1a0(void*, u32);
void Unk_763a60(void*, bool);

// 0x7100764df0
void Unk_764df0(void* a0, u32 a1, u32 a2) {
    Unk_764df0_Self* self = static_cast<Unk_764df0_Self*>(a0);
    u32 r0 = Unk_7650c0(self, Unk_764c30(reinterpret_cast<u64>(self), a1), a2);
    switch (a1) {
        case 0:
            Unk_7795d0(self->field_98, static_cast<u8>(r0));
            Unk_763930(self, true);
            return;
        case 1: {
            Unk_779720(self->field_98, static_cast<u8>(r0));
            bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v0;
            if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v0 = Unk_764640(self);
            } else {
                v0 = Unk_763ff0(self);
            }
            Unk_778380(self->field_98, static_cast<u16>(v0));
            return;
        }
        case 2: {
            Unk_779870(self->field_98, static_cast<u8>(r0));
            bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v1;
            if (r2 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v1 = Unk_764740(self);
            } else {
                v1 = Unk_7640e0(self);
            }
            Unk_7784b0(self->field_98, static_cast<u16>(v1));
            return;
        }
        case 3: {
            Unk_7799c0(self->field_98, static_cast<u8>(r0));
            bool r3 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v2;
            if (r3 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v2 = Unk_764840(self);
            } else {
                v2 = Unk_7641d0(self);
            }
            Unk_7785e0(self->field_98, static_cast<u16>(v2));
            return;
        }
        case 4: {
            Unk_779b10(self->field_98, static_cast<u8>(r0));
            bool r4 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v3;
            if (r4 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v3 = Unk_764940(self);
            } else {
                v3 = Unk_7642c0(self);
            }
            Unk_778710(self->field_98, static_cast<u16>(v3));
            return;
        }
        default:
            return;
        case 5: {
            Unk_779c60(self->field_98, static_cast<u8>(r0));
            bool r5 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v4;
            if (r5 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v4 = Unk_764a40(self);
            } else {
                v4 = Unk_7643b0(self);
            }
            Unk_778840(self->field_98, static_cast<u16>(v4));
            return;
        }
    }
}

// 0x7100768270
void Unk_768270(void* a0, u32 a1, void* a2) {
    Unk_768270_Self* self = static_cast<Unk_768270_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    if (Unk_774690(p1) == static_cast<u16>(a1)) {
        return;
    }
    Unk_7683f0(self, a1, a2);
    void* p2 = self->field_98;
    Unk_77b2f0(p2, static_cast<u16>(a1));
    void* p3 = self->field_98;
    bool r1 = Unk_774b90(p3);
    void* p4 = self->field_98;
    u32 r2 = Unk_780620(r0, a1, Unk_774cd0(p4) ? 2 : r1);
    void* p5 = self->field_98;
    Unk_7791e0(p5, static_cast<u16>(r2));
    void* p6 = self->field_98;
    u32 r3 = Unk_780520(r0, a1, Unk_774550(p6));
    void* p7 = self->field_98;
    Unk_77b1a0(p7, r3);
    Unk_763a60(self, true);
}
