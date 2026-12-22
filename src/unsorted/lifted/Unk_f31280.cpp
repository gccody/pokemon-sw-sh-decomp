// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_f31280_Self_68;
struct Unk_f31280_Self {
    u64 _0[0xd];
    Unk_f31280_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31280_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31280_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31280_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31280_Self, field_a8, 0xa8);
struct Unk_239a418_Type;
struct Unk_f31280_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x28];
    bool field_30;
};
PKMN_OFFSET_ASSERT(Unk_f31280_Self_68_60, field_30, 0x30);
struct Unk_f31280_Self_68 {
    u64 _0[0xc];
    Unk_f31280_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31280_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_f33060(void*, u64, bool, bool, bool);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f33430(void*, u32, u32);

// 0x7100f31280
void Unk_f31280(void* a0) {
    Unk_f31280_Self* self = static_cast<Unk_f31280_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 != 2) {
        u64 v0;
        if (r0 == 0) {
            self->field_7c = 0x19;
            Unk_f31280_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r1 = p0->vf0();
            Unk_239a418_Type* r2 = Unk_23fbb10::Unk_GetType();
            Unk_239a418_Type* p1 = r1;
            for (;;) {
                if (p1 == r2) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            p0->field_30 = false;
            v0 = 0x1efd4ea03dcc0c9e;
            Unk_f33060(self, v0, false, true, false);
            return;
        }
        if (r0 != 1) {
            return;
        }
        self->field_7c = 0x15;
        v0 = 0x3d116582b196eb91;
        Unk_f33060(self, v0, false, true, false);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}
