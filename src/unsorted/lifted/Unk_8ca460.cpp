// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27d1958_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d1938_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d1918_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d18f8_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d18d8_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27d1958_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d1958_Data_0, field_48, 0x48);
struct Unk_27d1938_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d1938_Data_0, field_48, 0x48);
struct Unk_27d1918_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d1918_Data_0, field_48, 0x48);
struct Unk_27d18f8_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d18f8_Data_0, field_48, 0x48);
struct Unk_27d18d8_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d18d8_Data_0, field_48, 0x48);
extern Unk_27d1958_Data_0* Unk_27d1958 __attribute__((visibility("hidden")));
extern Unk_27d1938_Data_0* Unk_27d1938 __attribute__((visibility("hidden")));
extern Unk_27d1918_Data_0* Unk_27d1918 __attribute__((visibility("hidden")));
extern Unk_27d18f8_Data_0* Unk_27d18f8 __attribute__((visibility("hidden")));
extern Unk_27d18d8_Data_0* Unk_27d18d8 __attribute__((visibility("hidden")));

// 0x71008ca460
u64 Unk_8ca460() {
    Unk_27d1958_Data_0* p0 = Unk_27d1958;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d1958_Data_0_48*>(&p0->field_48)->vf3();
        Unk_27d1958 = nullptr;
    }
    Unk_27d1938_Data_0* p1 = Unk_27d1938;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_27d1938_Data_0_48*>(&p1->field_48)->vf3();
        Unk_27d1938 = nullptr;
    }
    Unk_27d1918_Data_0* p2 = Unk_27d1918;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27d1918_Data_0_48*>(&p2->field_48)->vf3();
        Unk_27d1918 = nullptr;
    }
    Unk_27d18f8_Data_0* p3 = Unk_27d18f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d18f8_Data_0_48*>(&p3->field_48)->vf3();
        Unk_27d18f8 = nullptr;
    }
    Unk_27d18d8_Data_0* p4 = Unk_27d18d8;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_27d18d8_Data_0_48*>(&p4->field_48)->vf3();
    Unk_27d18d8 = nullptr;
    return r0;
}
