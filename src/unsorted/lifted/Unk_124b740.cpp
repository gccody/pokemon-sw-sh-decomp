// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_124b740_Self_98;
struct Unk_124b740_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_124b740_Self_98* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_124b740_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124b740_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124b740_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_124b740_Self, field_a8, 0xa8);
struct Unk_124b740_Self_98 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 _5d0[0x254];
    u32 field_824;
};
PKMN_OFFSET_ASSERT(Unk_124b740_Self_98, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_124b740_Self_98, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_124b740_Self_98, field_824, 0x824);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
void Unk_7a1e20(void*);
void Unk_1249dd0(void*);
void Unk_124b910(void*);
void Unk_124b9c0(void*);
void Unk_124bb40(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_124bf80(void*);
void Unk_124c030(void*);
bool Unk_eb6530(void*);
void Unk_79eb80(void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x710124b740
bool Unk_124b740(void* a0) {
    bool result = false;
    Unk_124b740_Self* self = static_cast<Unk_124b740_Self*>(a0);
    Unk_7a1e20(self->field_98);
    Unk_1249dd0(self->field_a8);
    u32 v0 = self->field_78;
    switch (v0) {
        case 0:
            Unk_124b910(self);
            result = false;
            break;
        case 1:
            Unk_124b9c0(self);
            result = false;
            break;
        case 2:
            Unk_124bb40(self);
            result = false;
            break;
        case 3:
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a0))) {
                result = false;
            } else {
                self->field_78 = 4;
                Unk_eb8a30(self->field_a0, 1);
                self->field_98->field_5cc = 0;
                result = false;
            }
            break;
        case 4:
            Unk_124bf80(self);
            result = false;
            break;
        case 5:
            Unk_124c030(self);
            result = false;
            break;
        case 6:
            result = true;
            break;
        case 7: {
            if (Unk_eb6530(self->field_98)) {
                result = false;
            } else {
                Unk_124b740_Self_98* p0 = self->field_98;
                self->field_78 = 1;
                Unk_79eb80(p0, p0->field_824 != 0);
                result = false;
            }
            break;
        }
        case 8: {
            if (Unk_eb6530(self->field_98)) {
                result = false;
            } else {
                self->field_78 = 7;
                Unk_124b740_Self_98* p1 = self->field_98;
                u64 l0;
                l0 = 0x7e6282327890dd21;
                Unk_14aad40_Result* r0 =
                    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0), l0);
                r0->field_58 |= 1;
                result = false;
            }
            break;
        }
    }
    return result;
}
