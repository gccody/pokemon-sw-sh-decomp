// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_Tag {};
struct Unk_24bce80_Data_10 {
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
    virtual void vf11();
    virtual bool vf12();
    Unk_24bce80_Data_10* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_10, 0x10);
struct Unk_37d590_Self {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_37d590_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37d590_Self, field_4, 0x4);
struct Unk_24bce80_Data {
    u64 _0[0x2];
    Unk_24bce80_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);
void* Unk_332930(u32, u64);
struct Unk_37c450_Settings;
struct Unk_24bce98_Set;
bool Unk_37c670(u64, const Unk_37c450_Settings*, Unk_Tag, Unk_24bce98_Set*, u32, bool, u32);
extern Unk_24bce80_Data Unk_24bce80;

// 0x710037d590
bool Unk_37d590(void* a0, u64 a1) {
    Unk_37d590_Self* self = static_cast<Unk_37d590_Self*>(a0);
    void* r0 = Unk_332930(self->field_0, static_cast<u64>(self->field_4));
    Unk_24bce80_Data_10* p0 = Unk_24bce80.field_10;
    if (r0 != nullptr) {
        Unk_24bce80_Data_10* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                break;
            }
            if (p1->field_10 == r0) {
                return true;
            }
            Unk_24bce80_Data_10* p2 = p1->field_8;
            p1 = p2;
        }
    } else {
        Unk_24bce80_Data_10* p3 = p0;
        for (;;) {
            if (p3 == nullptr) {
                break;
            }
            if (p3->vf12()) {
                return true;
            }
            Unk_24bce80_Data_10* p4 = p3->field_8;
            p3 = p4;
        }
    }
    return Unk_37c670(reinterpret_cast<u64>(r0), reinterpret_cast<const Unk_37c450_Settings*>(self), Unk_Tag(), reinterpret_cast<Unk_24bce98_Set*>(a1), 0, false, 0);
}
