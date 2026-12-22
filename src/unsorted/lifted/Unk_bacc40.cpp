// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62b0;
struct Unk_14e62b0_arg1;
struct Unk_23f4760;
struct Unk_bacc40_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x188];
    u32 field_770;
};
PKMN_OFFSET_ASSERT(Unk_bacc40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bacc40_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_bacc40_Self, field_770, 0x770);
void* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_14e61e0(void*, void*, void*, void*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14e62b0_call(const Unk_14e62b0*, const Unk_14e62b0_arg1*);
void Unk_14e6550(u64, void*, bool, bool);

// 0x7100bacc40
void Unk_bacc40(void* a0, u32 a1) {
    Unk_bacc40_Self* self = static_cast<Unk_bacc40_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xe82c915b1d8e649a;
    void* r0 = Unk_e84190(static_cast<Unk_23f4760*>(p0), l0);
    self->field_5e0 = r0;
    if (self->field_770 != a1) {
        self->field_770 = a1;
        f32 v0;
        if (a1 == 0) {
            l0 = 0x2b7e21090f2ceb65;
            u64 l1;
            l1 = 0x200000000;
            u64 l2;
            l2 = 0x100000001;
            Unk_14e61e0(r0, &l0, &l1, &l2);
            void* p1 = self->field_5e0;
            l0 = 0x2b7e1b090f2ce133;
            l2 = 0x100000001;
            l1 = 0x400000000;
            Unk_14e61e0(p1, &l0, &l1, &l2);
            v0 = 0.0f;
            Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_detail_switch", v0);
            l0 = 0x4fb9bc345a2ce967;
            Unk_e83930(static_cast<Unk_23f4760*>(p0), l0, v0);
        } else {
            if (a1 == 1) {
                l0 = 0x2b7e21090f2ceb65;
                Unk_14e62b0_call(static_cast<const Unk_14e62b0*>(r0),
                                 reinterpret_cast<const Unk_14e62b0_arg1*>(&l0));
                void* p2 = self->field_5e0;
                l0 = 0x2b7e1b090f2ce133;
                Unk_14e62b0_call(static_cast<const Unk_14e62b0*>(p2),
                                 reinterpret_cast<const Unk_14e62b0_arg1*>(&l0));
                v0 = 1.0f;
                Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_detail_switch", v0);
                l0 = 0x4fb9bc345a2ce967;
                Unk_e83930(static_cast<Unk_23f4760*>(p0), l0, v0);
            }
        }
    }
    void* p3 = self->field_5e0;
    l0 = 0;
    Unk_14e6550(reinterpret_cast<u64>(p3), &l0, true, false);
}
