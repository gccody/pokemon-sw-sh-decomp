// Scope: common
#include <types.h>
struct Unk_27d6160_Data_0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_27d6160_Data_0 {
    u64 _0[0x20];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
bool Unk_c77bb0(void*);
extern Unk_27d6160_Data_0* Unk_27d6160;

// 0x7100cc1030
bool Unk_cc1030(void*) {
    Unk_27d6160_Data_0* p0 = Unk_27d6160;
    u64 count = p0->field_108;
    Unk_27d6160_Data_0_100_0** p1 = p0->field_100;
    u8 v0 = true;
    for (Unk_27d6160_Data_0_100_0** p2 = p1 + count; p1 != p2; ++p1) {
        if (!((*p1)->vf8() || Unk_c77bb0(*p1)))
            v0 = 0;
    }
    return v0;
}
