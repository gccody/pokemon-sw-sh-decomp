// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_9228b0_Self_a8 {
    u64 _0[0x14];
    u8 field_a0[0x48];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_9228b0_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9228b0_Self_a8, field_e8, 0xe8);
struct Unk_9228b0_Local40 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_9228b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9228b0_Local40, field_8, 0x8);
struct Unk_9228b0_Self {
    u64 _0[0x14];
    void* field_a0;
    Unk_9228b0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_9228b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9228b0_Self, field_a8, 0xa8);
void Unk_923650(void*, void*);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14eead0(void*, u32, u32);

template <u32 N>
struct Unk_Element {
    u8 _0[N];
};
template <u32 N>
inline u64 Unk_Elements(u64 bytes) {
    return reinterpret_cast<Unk_Element<N>*>(bytes) - static_cast<Unk_Element<N>*>(nullptr);
}

// 0x71009228b0
void Unk_9228b0(void* a0, void* a1) {
    Unk_9228b0_Self* self = static_cast<Unk_9228b0_Self*>(a0);
    Unk_9228b0_Self_a8* p0 = self->field_a8;
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xe8);
    u64 v1;
    if (v0 != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xe8) =
            v0 -
            Unk_Elements<0xc>(reinterpret_cast<u64>(
                                  static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)
                              << 2);
        v1 = 0x10;
    } else {
        v1 = 0x10;
    }
    do {
        if (*reinterpret_cast<u16*>(static_cast<u8*>(a1) + v1) != 0) {
            Unk_9228b0_Self_a8* p1 = self->field_a8;
            Unk_9228b0_Local40 l0;
            l0.field_0 = *reinterpret_cast<u64*>(static_cast<u8*>(a1) + v1);
            void* p2 = p1->field_a0;
            l0.field_8 = false;
            Unk_923650(p2, &l0);
        }
        v1 = v1 + 8;
    } while (v1 != 0x190);
    if (self->field_a8->field_e8 == 0) {
        return;
    }
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_a0));
    Unk_14eead0(self->field_a0, 0, 0);
}
