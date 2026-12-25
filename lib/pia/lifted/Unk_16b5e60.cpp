// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x5b];
    u8 field_ab;
    u8 _ac[0x18];
    u32 field_c4;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_c8, 0xc8);
struct Unk_174de50_Result_20;
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_174de50_Result_20* field_20;
    u8 _28[0x70];
    Unk_174de50_Result_98* field_98;
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_a0, 0xa0);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_48, 0x48);
struct Unk_16b5e60_Self {
    u64 _0[0x12];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16b5e60_Self, field_90, 0x90);
struct Unk_174de50_Result_20 {
    u64 _0[0x1];
    Unk_174de50_Result_20* field_8;
    Unk_174de50_Result_98* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16a5480(void*, u8);
void Unk_16a78a0(void*, u32);
void Unk_16bd460(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
extern void* Unk_27fc2d8;

// 0x71016b5e60
void Unk_16b5e60(void* a0) {
    Unk_16b5e60_Self* self = static_cast<Unk_16b5e60_Self*>(a0);
    Unk_27fb2d8->field_ab = self->field_90;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p0 = r0->field_20;
    r0->field_a0 = self->field_90;
    if (p0 != reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18)) {
        Unk_174de50_Result_20* p1 = p0;
        for (;;) {
            Unk_174de50_Result_98* p2 = p1->field_10;
            if (p2 == r0->field_98 || p2->field_48 == 5) {
                u8 v0 = p2->field_38;
                if (v0 < 0x1f) {
                    if (!Unk_16a5480(Unk_27fb2d8, v0)) {
                        Unk_16a78a0(Unk_27fb2d8, p1->field_10->field_38);
                    }
                    Unk_174de50_Result_20* p3 = p1->field_8;
                    if (p3 == reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18)) {
                        break;
                    }
                    p1 = p3;
                    continue;
                }
            }
            p2->field_48 = 6;
            Unk_174de50_Result_20* p4 = p1->field_8;
            if (p4 == reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18)) {
                break;
            }
            p1 = p4;
        }
    }
    Unk_27fb2d8_Data_0* p5 = Unk_27fb2d8;
    u32 v1 = p5->field_c8;
    void* p6 = p5->field_48;
    p5->field_c4 = v1;
    if (p6 == nullptr) {
        return;
    }
    Unk_16bd460(p6);
}
