// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7ee6b0_Action;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_86b380_Local50 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x1];
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_86b380_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_86b380_Local50, field_9, 0x9);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f2650(const Unk_7ee6b0*, u8, u8, Unk_7ee6b0_Action*);
bool Unk_7cbf80(void*, u8, u8);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x710086b380
void Unk_86b380(void* a0, u8 a1) {
    void** self = static_cast<void**>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    Unk_86b380_Local50 l0;
    if (Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, 0,
                   reinterpret_cast<Unk_7ee6b0_Action*>(&l0))) {
        u8 v0 = 1;
        do {
            if (!Unk_7cbf80(*self, a1, l0.field_9) && l0.field_4 == 1) {
                return;
            }
        } while (Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, v0++,
                            reinterpret_cast<Unk_7ee6b0_Action*>(&l0)));
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x25, 0x27);
}
