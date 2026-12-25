// Scope: common
#include <types.h>
struct Unk_23f4660;
struct Unk_93cc10;
struct Unk_93b4e0_Self {
    u64 _0[0xc4];
    void* field_620;
    u8 _628[0x30];
    void* field_658;
};
PKMN_OFFSET_ASSERT(Unk_93b4e0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_93b4e0_Self, field_658, 0x658);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_93cc10_set(const Unk_93cc10*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);

static inline void Unk_93b4e0_Do(Unk_93b4e0_Self* self) {
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_93cc10_set(static_cast<const Unk_93cc10*>(self->field_620), true);
    Unk_14e1a30(reinterpret_cast<u64>(self->field_658), false);
    Unk_14e1a00(self->field_658, false);
}
// 0x710093b4e0
void Unk_93b4e0(void* a0, u32 a1) {
    Unk_93b4e0_Self* self = static_cast<Unk_93b4e0_Self*>(a0);
    if (a1 == 2) {
        Unk_93b4e0_Do(self);
    } else if (a1 == 3) {
        Unk_93b4e0_Do(self);
    }
}
