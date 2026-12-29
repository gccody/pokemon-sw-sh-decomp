// Scope: common
#include <types.h>
struct Unk_1787ac0_Buffer;
struct Unk_17e83a0_Address {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_17e83a0_Address, 0x10);
struct Unk_17e82f0_Buffer {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x138];
    u64 field_188;  // the alignment
    Unk_17e83a0_Address field_190;
    u64 field_1a0;  // how much of it is used
    u64 field_1a8;  // its memory

    u64 Unk_Size(u64 size) const { return (field_188 + (size - 1)) & -field_188; }
    u64 Unk_Allocate(u64 size) {
        u64 end = field_1a0 + Unk_Size(size);
        if (end > field_48)
            return 0;
        u64 p = field_1a8 + field_1a0;
        field_1a0 = end;
        return p;
    }
    // The address of `p` for the GPU.
    void Unk_Address(Unk_17e83a0_Address* out, u64 p) const {
        *out = field_190;
        out->field_0 += p - field_1a8;
    }
};
PKMN_SIZE_ASSERT(Unk_17e82f0_Buffer, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Buffer, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Buffer, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Buffer, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Buffer, field_1a0, 0x1a0);
struct Unk_17e82f0_Self {
    s32 field_0;  // the buffer that is current
    s32 field_4;
    u64 field_8;
    u64 field_10[3];  // how much was asked of each buffer
    u64 field_28;     // the size of each
    bool field_30;
    Unk_17e82f0_Buffer field_38[3];
};
PKMN_OFFSET_ASSERT(Unk_17e82f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17e82f0_Self, field_38, 0x38);
void Unk_1787c20(const Unk_1787ac0_Buffer*, s64, u64);
void Unk_1787c10(u64);
u64 Unk_1787bf0(void*);
void Unk_17ccc00_update(u64, u32);
void Unk_17ccc10(const char*, ...);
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

static inline bool Unk_17e83a0_IsPossible(u64 size, bool ready) {
    return size != 0 && ready;
}

// Takes a part of the current buffer, and says which address of the GPU's it has: 0 if there is
// no room.
static inline u64 Unk_17e83a0_Allocate(Unk_17e82f0_Self* self, void* out, u64 size) {
    u64 p = Unk_17e82f0_Current(self)->Unk_Allocate(size);
    if (p == 0) {
        Unk_17ccc00_update(0, 0x800);
        Unk_17ccc10("TemporaryBuffer Allocation Failed. Allocation size : %d Byte.\n", size);
        Unk_17ccc10("Current TemporaryBuffer Allocation : %d/%d.\n", self->field_10[self->field_0], self->field_28);
        return 0;
    }
    Unk_17e82f0_Current(self)->Unk_Address(static_cast<Unk_17e83a0_Address*>(out), p);
    self->field_10[self->field_0] = Unk_17e82f0_Current(self)->Unk_Size(size) + self->field_10[self->field_0];
    return p;
}

// 0x71017e83a0
u64 Unk_17e83a0(void* a0, void* out, u64 size) {
    Unk_17e82f0_Self* self = static_cast<Unk_17e82f0_Self*>(a0);
    if (!Unk_17e83a0_IsPossible(size, self->field_30))
        return 0;
    return Unk_17e83a0_Allocate(self, out, size);
}
