// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1164130;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
struct Unk_11a4af0_Self {
    u64 _0[0x18];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11a4af0_Self, field_c0, 0xc0);
struct Unk_11a4af0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a4af0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a4af0_Local40, field_8, 0x8);
u64 Unk_1164130_getField140(const Unk_1164130*);
void Unk_11973a0(void*);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void* Unk_1197110(Unk_241b640*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);

// 0x71011a4af0
bool Unk_11a4af0(void* a0, void* a1) {
    Unk_11a4af0_Self* self = static_cast<Unk_11a4af0_Self*>(a0);
    Unk_11a4af0_Local40 l0;
    void* r0;
    void* r1;
label0:;
    if (self->field_c0 != 0) {
    label1:;
        if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) == 0xf30c61e6459b01fe) {
        label2:;
            Unk_11973a0(self);
            self->field_c0 = 0;
            Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 1);
            r0 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
            l0.field_0 = 0xef11569f36709eb4;
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 2);
        }
    label3:;
        if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) == 0x61693c27737553bc) {
        label4:;
            Unk_11973a0(self);
            self->field_c0 = 0;
            Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 1);
            r1 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
            l0.field_0 = 0xef11569f36709eb4;
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r1),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 2);
        label5:;
            return true;
        }
    label6:;
        return true;
    }
label7:;
    return true;
}
