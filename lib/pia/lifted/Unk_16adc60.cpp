// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c9d0;
struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x9];
    nn::pia::common::Unk_1655760* field_48;
    u8 _50[0x48];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_98, 0x98);
struct Unk_16adc60_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u8 field_4[0x4];
    u8 field_8[0x5];
    u8 field_d;
    u8 field_e;
    u8 field_f;
};
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1_0, field_f, 0xf);
struct Unk_16adc60_Arg1 {
    Unk_16adc60_Arg1_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16adc60_Arg1, field_8, 0x8);
Unk_27fb2d8_Data_0* Unk_174de50_get(const Unk_174de50*);
Unk_27fb2d8_Data_0* Unk_16a7b10_check(const Unk_16a7b10*);
Unk_27fb2d8_Data_0* Unk_16a7a50_get(const Unk_16a7a50*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
Unk_27fb2d8_Data_0* Unk_16bcf60(void*, u8, u32, u32);
Unk_27fb2d8_Data_0* Unk_16bd240(void*, u8, void*, u32);
extern void* Unk_27fc2d8;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016adc60
Unk_27fb2d8_Data_0* Unk_16adc60(void*, void* a1) {
    Unk_16adc60_Arg1* p1_ = static_cast<Unk_16adc60_Arg1*>(a1);
    Unk_27fb2d8_Data_0* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_27fb2d8_Data_0* p3;
    if (r0->field_98 != 0) {
        Unk_27fb2d8_Data_0* r1 = Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8));
        if (static_cast<u32>(reinterpret_cast<u64>(r1)) & 1) {
            Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
            nn::pia::common::Unk_1655760* p1 = p0->field_48;
            if (p1 != nullptr) {
                Unk_16adc60_Arg1_0* p2 = p1_->field_0;
                u32 v0 = p1_->field_8;
                u8 v1 = p2->field_1;
                Unk_27fb2d8_Data_0* r2 = Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p0));
                if (v1 == static_cast<u8>(static_cast<u32>(reinterpret_cast<u64>(r2))) && p2->field_d == 0 && p2->field_e == 0 && p2->field_f == 0) {
                    u8 v2 = p2->field_2;
                    u32 r3 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p2->field_4));
                    u32 r4 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p2->field_8));
                    if (!p1->Unk_16559c0()) {
                        Unk_27fb2d8_Data_0* r5 = Unk_16bcf60(p1, v2, r3, r4);
                        if (!(static_cast<u32>(reinterpret_cast<u64>(r5)) & 1)) {
                            p3 = r5;
                            return p3;
                        }
                        p1->Unk_1655850(false);
                    }
                    return Unk_16bd240(p1, v2, p2, v0);
                }
                p3 = r2;
            } else {
                p3 = p0;
            }
        } else {
            p3 = r1;
        }
    } else {
        p3 = r0;
    }
    return p3;
}
