// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_1749d80;
struct Unk_174de50;
struct Unk_174de60;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_172ce30_Localc0;
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_172ce30_Localc0 vf5(u64, void*);
};
struct Unk_172ce30_Self {
    u32 _0[0x35];
    u32 field_d4;
    u8 _d8[0x18];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0xe0];
    u32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_172ce30_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172ce30_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_172ce30_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_172ce30_Self, field_1e0, 0x1e0);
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
    virtual u64 vf9(u32);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_172ce30_Localc0 {
    Unk_172ce30_Localc0() {}
    Unk_172ce30_Localc0(const Unk_172ce30_Localc0&);
    u64 _0[0x2];
};
void Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
u64 Unk_1749d80_get(const Unk_1749d80*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;

// 0x710172ce30
bool Unk_172ce30(Unk_27fc0a8_type* a0) {
    Unk_172ce30_Self* self = reinterpret_cast<Unk_172ce30_Self*>(a0);
    nn::pia::transport::StationLocation l0;
    Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    u64 v0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    Unk_174de60_Result* r0 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    {
        Unk_172ce30_Localc0 l1 = r0->vf5(v0, &l0);
    }
    bool v1;
    if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0)) != 0) {
        self->field_f0 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0));
        u32 r1 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
        Unk_174de50_Result* r2 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        u64 r3 = r2->vf9(r1);
        Unk_174de60_Result* r4 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
        Unk_172ce30_Localc0 l2 = r4->vf5(r3, &l0);
        if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0)) != 0) {
            u64 r5 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0));
            self->field_1e0 = 0;
            if (self->field_d4 != 4) {
                self->field_f8 = r5;
                v1 = true;
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
