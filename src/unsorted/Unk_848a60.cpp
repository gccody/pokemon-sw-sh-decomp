// Scope: common
#include <types.h>
#define IT u32
#include <string.h>
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_848a60_Arg1 {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u8 field_20;
    u8 field_21;
};
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_848a60_Arg1, field_21, 0x21);
struct Unk_848a60_Entry {
    Unk_848a60_Entry() : field_0(), field_d(1) {}
    u8 field_0[0xd];
    u8 field_d;
};
struct Unk_848a60_Entry2 {
    u32 field_0;
    u8 _4[0x9];
    u8 field_d;
    u8 _e[0x2];
};
PKMN_SIZE_ASSERT(Unk_848a60_Entry2, 0x10);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void Unk_848d20(void*, void*, void*, void*, void*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
void Unk_848ec0(void*, void*, void*);
void Unk_8490d0(void*, void*, void*);
void Unk_848c50(u64, u64);

// 0x7100848a60
bool Unk_848a60(u64 a0, void* a1) {
    Unk_848a60_Arg1* p1_ = static_cast<Unk_848a60_Arg1*>(a1);
    Unk_848a60_Entry2 l0[6];
    for (u32 i = 0; i < 6; ++i) {
        memset(&l0[i], 0, 0xd);
        l0[i].field_d = 1;
    }
    void* p0 = p1_->field_0;
    void* p1 = p1_->field_8;
    void* p2 = p1_->field_10;
    void* p3 = p1_->field_18;
    const u8 count = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(p2));
    for (IT i = 0; i < count; ++i)
        Unk_848d20(&l0[i], p0, p1, Unk_7fc450(static_cast<Unk_7fc430_Party*>(p2), i), p3);
    if (p1_->field_20 != 0) {
        void* p5 = p1_->field_10;
        void* p6 = p1_->field_18;
        const u8 count = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(p5));
        for (IT i = 0; i < count; ++i) {
            if (l0[i].field_0 != 0)
                Unk_848ec0(&l0[i], Unk_7fc450(static_cast<Unk_7fc430_Party*>(p5), i), p6);
        }
    }
    if (p1_->field_21 != 0) {
        void* p8 = p1_->field_10;
        void* p9 = p1_->field_18;
        const u8 count = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(p8));
        for (IT i = 0; i < count; ++i) {
            if (l0[i].field_0 != 0)
                Unk_8490d0(&l0[i], Unk_7fc450(static_cast<Unk_7fc430_Party*>(p8), i), p9);
        }
    }
    Unk_848c50(a0, reinterpret_cast<u64>(l0));
    for (u32 i = 0; i < 6; ++i) {
        if (l0[i].field_0 != 0)
            return true;
    }
    return false;
}
