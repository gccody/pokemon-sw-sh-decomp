// Scope: common
#include <types.h>
template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
struct Unk_1795030_Self_18 {
    u8 _0[0xe];
    u16 field_e;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Self_18, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1795030_Self_18, field_10, 0x10);
struct Unk_1795030_S0 {
    char field_0[0x1c];
    u8 _1c;
    u8 field_1d;
};
PKMN_OFFSET_ASSERT(Unk_1795030_S0, field_1d, 0x1d);
struct Unk_1795030_Self {
    u64 _0[0x3];
    Unk_1795030_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Self, field_18, 0x18);
struct Unk_1795030_Arg1 {
    u64 _0[0x5];
    const char* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Arg1, field_28, 0x28);
bool Unk_1794af0(void*, void*, void*);


// 0x7101795030
void Unk_1795030(void* a0, void* a1) {
    Unk_1795030_Self* self = static_cast<Unk_1795030_Self*>(a0);
    Unk_1795030_Arg1* p1_ = static_cast<Unk_1795030_Arg1*>(a1);
    Unk_1795030_Self_18* header = self->field_18;
    const u32* offsets = reinterpret_cast<const u32*>(reinterpret_cast<u8*>(header) + header->field_10);
    for (u32 i = 0; i < header->field_e; ++i) {
        Unk_1795030_S0* entry = reinterpret_cast<Unk_1795030_S0*>(reinterpret_cast<u8*>(header) + offsets[i]);
        if (entry->field_1d == 1 && Unk_Equal<0x1c>(p1_->field_28, entry->field_0)) {
            if (!Unk_1794af0(self, p1_, entry))
                return;
        }
    }
}
