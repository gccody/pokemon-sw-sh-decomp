// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7a50;
struct Unk_16a8370;
struct Unk_1749400;
struct Unk_1749d80;
struct Unk_174de50;
struct Unk_174de60;
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
namespace nn { namespace pia { namespace transport { struct Station; } } }
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nn::pia::transport::Station* vf9(u32);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_a0, 0xa0);
struct Unk_27fb2d8_Data_0 {
    u8 _0[0xab];
    u8 field_ab;
    u8 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_ac, 0xac);
struct Unk_16a07b0_Local50;
struct nn::pia::transport::ProtocolManager {
    Unk_16a07b0_Local50 Unk_173dcd0(u64);
};
struct Unk_16a07b0_Local50 {
    Unk_16a07b0_Local50() {}
    Unk_16a07b0_Local50(const Unk_16a07b0_Local50&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16a07b0_Local50, field_0, 0x0);
struct Unk_174de50_Result_98 {
    u64 _0[0x2];
    u8 field_10[0x38];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_48, 0x48);
struct Unk_16a07b0_Local60;
struct nn::pia::transport::Station {
    Unk_16a07b0_Local60 Unk_1749680();
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_40, 0x40);
struct Unk_16a07b0_Local60 {
    Unk_16a07b0_Local60() {}
    Unk_16a07b0_Local60(const Unk_16a07b0_Local60&);
    u64 _0[0x2];
};
struct Unk_16a07b0_Local60_ {
    Unk_16a07b0_Local60_() {}
    Unk_16a07b0_Local60_(const Unk_16a07b0_Local60_&);
    u64 _0[0x2];
};
struct Unk_174de60_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_8, 0x8);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_1749400_set(Unk_1749400*, u64, u8);
u64 Unk_1749d80_get(const Unk_1749d80*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
void Unk_16a7a60(void*, u32);
void Unk_16a5730(void*, u32, u32);
void Unk_16a78a0(void*, u32);
void* Unk_16a8370_get(const Unk_16a8370*);
Unk_16a07b0_Local60_ Unk_16bfc20(void*, u8, u8, u8);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016a07b0
bool Unk_16a07b0(void*, u32 a1, u32 a2) {
    Unk_174de50_Result* r0 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
    nn::pia::transport::Station* r1 = r0->vf9(Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
    Unk_174de50_Result_98* p0 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (r1 != nullptr && p0 != nullptr) {
        Unk_1749400_set(reinterpret_cast<Unk_1749400*>(p0), Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(Unk_174de60_get(reinterpret_cast<const Unk_174de60*>(Unk_27fc2d8))->field_8)), static_cast<u8>(a1));
        Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
        p1->field_ac = a1;
        Unk_16a7a60(p1, a1);
        Unk_16a07b0_Local50 l0 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(Unk_27fc2d8->field_10)->Unk_173dcd0(reinterpret_cast<u64>(p0->field_10));
        if (l0.field_0 == 0) {
            p0->field_48 = 5;
            Unk_1749400_set(reinterpret_cast<Unk_1749400*>(r1), r1->field_40, static_cast<u8>(a2));
            {
                Unk_16a07b0_Local60 l1 = r1->Unk_1749680();
            }
            Unk_27fb2d8_Data_0* p2 = Unk_27fb2d8;
            p2->field_ab = a2;
            Unk_16a5730(p2, 0, a1);
            Unk_16a78a0(Unk_27fb2d8, a2);
            Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->field_a0 = a2;
            if (Unk_16a8370_get(reinterpret_cast<const Unk_16a8370*>(Unk_27fb2d8)) != nullptr) {
                Unk_16a07b0_Local60_ l2 = Unk_16bfc20(Unk_16a8370_get(reinterpret_cast<const Unk_16a8370*>(Unk_27fb2d8)), static_cast<u8>(a1), static_cast<u8>(a2), static_cast<u8>(a2));
            }
            return true;
        }
    }
    return false;
}
