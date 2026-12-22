// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_cecf10_Self_4d0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x1e2];
    u8 field_1ea;
    u8 _1eb[0x28e];
    u8 field_479;
};
PKMN_OFFSET_ASSERT(Unk_cecf10_Self_4d0_60, field_1ea, 0x1ea);
PKMN_OFFSET_ASSERT(Unk_cecf10_Self_4d0_60, field_479, 0x479);
struct Unk_cecf10_Self_4d0;
struct Unk_cecf10_Self {
    u8 _0[0x23a];
    u8 field_23a;
    u8 _23b[0x295];
    Unk_cecf10_Self_4d0* field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_cecf10_Self, field_23a, 0x23a);
PKMN_OFFSET_ASSERT(Unk_cecf10_Self, field_4d0, 0x4d0);
struct Unk_cecf10_Self_4d0 {
    u8 _0[0x60];
    Unk_cecf10_Self_4d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cecf10_Self_4d0, field_60, 0x60);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
void Unk_c636b0(void*, void*, void*);

// 0x7100cecf10
void Unk_cecf10(void* a0, void* a1, void* a2) {
    Unk_cecf10_Self* self = static_cast<Unk_cecf10_Self*>(a0);
    Unk_cecf10_Self_4d0* p0 = self->field_4d0;
    if (p0 != nullptr) {
        Unk_cecf10_Self_4d0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_23dd820::Unk_GetType();
            if (r0 != nullptr) {
                Unk_239a418_Type* p3 = r0;
                for (;;) {
                    if (p3 == p2) {
                        break;
                    }
                    Unk_239a418_Type* p4 = p3->field_0;
                    if (p4 == nullptr) {
                        Unk_c636b0(self, a1, a2);
                        return;
                    }
                    p3 = p4;
                }
                u32 v0;
                if (p1->field_1ea != 0) {
                    v0 = 1;
                } else {
                    u8 v1 = p1->field_479;
                    v0 = v1 ^ 1;
                }
                self->field_23a = v0;
            }
        }
    }
    Unk_c636b0(self, a1, a2);
}
