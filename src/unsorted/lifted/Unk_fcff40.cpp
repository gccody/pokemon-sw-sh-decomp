// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_fcff40_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x130];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_fcff40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fcff40_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fcff40_Self, field_708, 0x708);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);

// 0x7100fcff40
void Unk_fcff40(void* a0, u8 a1) {
    Unk_fcff40_Self* self = static_cast<Unk_fcff40_Self*>(a0);
    u32 v0 = a1;
    if (v0 != 2) {
        if (v0 == 0) {
            void* p0 = self->field_5d0;
            u64 l0;
            l0 = 0x437d29a0ffd3a925;
            Unk_67d450(static_cast<Unk_239a418*>(p0), &l0,
                       static_cast<Unk_239a418*>(self->field_708));
            Unk_e83ac0(self->field_100, "pane_T_net_title_00",
                       Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_708)),
                       0xa);
        } else {
            if (v0 != 1) {
                return;
            }
            void* p1 = self->field_5d0;
            u64 l1;
            l1 = 0x437d28a0ffd3a772;
            Unk_67d450(static_cast<Unk_239a418*>(p1), &l1,
                       static_cast<Unk_239a418*>(self->field_708));
            Unk_e83ac0(self->field_100, "pane_T_net_title_00",
                       Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_708)),
                       0xa);
        }
    } else {
        void* p2 = self->field_5d0;
        u64 l2;
        l2 = 0x437d27a0ffd3a5bf;
        Unk_67d450(static_cast<Unk_239a418*>(p2), &l2, static_cast<Unk_239a418*>(self->field_708));
        Unk_e83ac0(self->field_100, "pane_T_net_title_00",
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_708)), 0xa);
    }
}
