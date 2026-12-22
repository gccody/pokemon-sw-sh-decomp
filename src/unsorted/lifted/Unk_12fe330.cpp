// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27ef230_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27ef238_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27ef240_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27ef248_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27ef230_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27ef230_Data_0, field_48, 0x48);
struct Unk_27ef238_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27ef238_Data_0, field_48, 0x48);
struct Unk_27ef240_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27ef240_Data_0, field_48, 0x48);
struct Unk_27ef248_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27ef248_Data_0, field_48, 0x48);
extern Unk_27ef230_Data_0* Unk_27ef230 __attribute__((visibility("hidden")));
extern Unk_27ef238_Data_0* Unk_27ef238 __attribute__((visibility("hidden")));
extern Unk_27ef240_Data_0* Unk_27ef240 __attribute__((visibility("hidden")));
extern Unk_27ef248_Data_0* Unk_27ef248 __attribute__((visibility("hidden")));

// 0x71012fe330
void Unk_12fe330() {
    Unk_27ef230_Data_0* p0 = Unk_27ef230;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27ef230_Data_0_48*>(&p0->field_48)->vf3();
        Unk_27ef230 = nullptr;
    }
    Unk_27ef238_Data_0* p1 = Unk_27ef238;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_27ef238_Data_0_48*>(&p1->field_48)->vf3();
        Unk_27ef238 = nullptr;
    }
    Unk_27ef240_Data_0* p2 = Unk_27ef240;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27ef240_Data_0_48*>(&p2->field_48)->vf3();
        Unk_27ef240 = nullptr;
    }
    Unk_27ef248_Data_0* p3 = Unk_27ef248;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27ef248_Data_0_48*>(&p3->field_48)->vf3();
    Unk_27ef248 = nullptr;
}
