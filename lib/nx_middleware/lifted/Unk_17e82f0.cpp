// Scope: common
#include <types.h>
struct Unk_1787ac0_Buffer;
struct Unk_17e82f0_Buffer {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_SIZE_ASSERT(Unk_17e82f0_Buffer, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Buffer, field_1a0, 0x1a0);
struct Unk_17e82f0_Self {
    s32 field_0;  // the buffer that is current
    s32 field_4;
    u64 field_8;
    u64 field_10[4];
    bool field_30;
    Unk_17e82f0_Buffer field_38[3];
};
PKMN_OFFSET_ASSERT(Unk_17e82f0_Self, field_38, 0x38);
void Unk_1787c20(const Unk_1787ac0_Buffer*, s64, u64);
void Unk_1787c10(u64);
u64 Unk_1787bf0(void*);
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
inline s32 Unk_17e82f0_Count(const Unk_17e82f0_Self* self) {
    if (self->field_4 == 3)
        return 3;
    return 2;
}


inline Unk_17e82f0_Buffer* Unk_17e82f0_Current(Unk_17e82f0_Self* self) { return &self->field_38[self->field_0]; }

// 0x71017e82f0
void Unk_17e82f0(void* a0) {
    Unk_17e82f0_Self* self = static_cast<Unk_17e82f0_Self*>(a0);
    if (!self->field_30)
        return;
    if (self->field_8 < reinterpret_cast<Unk_ItemsAt<u64, 0x10>*>(self)->Unk_At(self->field_0))
        self->field_8 = reinterpret_cast<Unk_ItemsAt<u64, 0x10>*>(self)->Unk_At(self->field_0);
    Unk_17e82f0_Buffer* last = Unk_17e82f0_Current(self);
    Unk_1787c20(reinterpret_cast<const Unk_1787ac0_Buffer*>(last), 0, last->field_48);
    Unk_1787c10(reinterpret_cast<u64>(last));
    s32 count = self->field_4 == 3 ? 3 : 2;
    self->field_0 = (self->field_0 + 1) % count;
    Unk_17e82f0_Buffer* next = Unk_17e82f0_Current(self);
    next->field_1a0 = 0;
    next->field_1a8 = Unk_1787bf0(next);
    reinterpret_cast<Unk_ItemsAt<u64, 0x10>*>(self)->Unk_At(self->field_0) = 0;
}
