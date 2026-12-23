// Scope: common
#include <types.h>
struct Unk_179f3b0_Self_50_Links {
    Unk_179f3b0_Self_50_Links* field_0;
    Unk_179f3b0_Self_50_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179f3b0_Self_50_Links, 0x10);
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
struct Unk_179f3b0_Self {
    u64 _0[0x9];
    Unk_179f3b0_Self_50_Links field_48;
};
PKMN_OFFSET_ASSERT(Unk_179f3b0_Self, field_48, 0x48);
struct Unk_179f3b0_Self_50 {
    Unk_179f3b0_Self_50_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_179f3b0_Self_50, field_0, 0x0);

// 0x710179f3b0
u8* Unk_179f3b0(Unk_179f3b0_Self* a0, void* a1) {
    for (Unk_179f3b0_Self_50* p = reinterpret_cast<Unk_179f3b0_Self_50*>(a0->field_48.field_8); &p->field_0 != &a0->field_48; p = reinterpret_cast<Unk_179f3b0_Self_50*>(p->field_0.field_8)) {
        u8* e = reinterpret_cast<u8*>(p) - 0xd8;
        if (Unk_Equal<0x18>(reinterpret_cast<const char*>(a1), reinterpret_cast<const char*>(e + 0xb0))) {
            return e;
        }
    }
    return nullptr;
}
