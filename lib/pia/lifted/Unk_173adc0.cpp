// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
struct Unk_174de60;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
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
    virtual void vf9();
    virtual void vf10();
    virtual u64 vf11(u64);
};
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_173adc0_Localb0;
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_173adc0_Localb0 vf5(u64, void*);
};
struct Unk_173adc0_Localb0 {
    Unk_173adc0_Localb0() {}
    Unk_173adc0_Localb0(const Unk_173adc0_Localb0&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_173adc0_Localb0, field_0, 0x0);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
extern void* Unk_27fc2d8;

// 0x710173adc0
bool Unk_173adc0(u64, u64 a1) {
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    u64 r1 = r0->vf11(a1);
    if (r1 == 0) {
        return false;
    }
    nn::pia::transport::StationLocation l0;
    Unk_174de60_Result* r2 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    Unk_173adc0_Localb0 l1 = r2->vf5(r1, &l0);
    u32 v0 = l1.field_0 == 0;
    return v0 != 0;
}
