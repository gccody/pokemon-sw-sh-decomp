// Scope: common
#include <types.h>
struct Unk_1798420_Local240 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    bool field_4;
    u8 _5[0xfb];
};
PKMN_OFFSET_ASSERT(Unk_1798420_Local240, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798420_Local240, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1798420_Local240, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1798420_Local240, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1798420_Local240, field_4, 0x4);
struct Unk_1798420_Local248 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1798420_Local248, field_0, 0x0);
struct Unk_1798420_Arg1 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1798420_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798420_Arg1, field_1, 0x1);
struct Unk_1798420_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798420_Self, field_8, 0x8);
struct Unk_1798420_S0 {
    u64 _0[0x20];
};
namespace nn {
namespace util {
void SNPrintf(char*, u64, const char*, ...);
}
}  // namespace nn
struct Unk_1799d40_Self;
int Unk_1799d40(const Unk_1799d40_Self*, s32*, char (*)[256], s32);
extern "C" int strncmp(const char*, const char*, unsigned long);
extern "C" unsigned long strlen(const char*);
u64 Unk_1799a20(void*, void*, u32);

// 0x7101798420
void Unk_1798420(void* a0, void* a1, u32 a2, u64 a3, u64 a4) {
    Unk_1798420_Self* self = static_cast<Unk_1798420_Self*>(a0);
    Unk_1798420_Arg1* p1_ = static_cast<Unk_1798420_Arg1*>(a1);
    u32 l2;
    Unk_1798420_S0 l1;
    Unk_1798420_Local240 l0;
    l0.field_0 = a2 >> 0x18;
    l0.field_1 = a2 >> 0x10;
    l0.field_2 = a2 >> 8;
    l0.field_3 = a2;
    l0.field_4 = false;
    if (p1_->field_0 != 0x2e || p1_->field_1 != 0) {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s/",
                           reinterpret_cast<const char*>(p1_), reinterpret_cast<const char*>(&l0));
    } else {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/",
                           reinterpret_cast<const char*>(&l0));
    }
    l2 = 0;
    l0.field_0 = 0;
    if (Unk_1799d40(reinterpret_cast<const Unk_1799d40_Self*>(self->field_8),
                    reinterpret_cast<s32*>(&l2), reinterpret_cast<char(*)[256]>(&l0), 1) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        if (strncmp(reinterpret_cast<const char*>(&l0), reinterpret_cast<const char*>(&l1),
                    strlen(reinterpret_cast<const char*>(&l1))) == 0) {
            Unk_1798420_Local248 l3;
            l3.field_0 = 0;
            reinterpret_cast<void (*)(u64, s64, void*, u64)>(a3)(
                Unk_1799a20(self->field_8, &l3, v0),
                *reinterpret_cast<s32*>(reinterpret_cast<u8*>(&l3) + 0x4), &l0, a4);
        }
        u32 v1 = l2;
        l0.field_0 = 0;
        v0 = v1;
    } while (Unk_1799d40(reinterpret_cast<const Unk_1799d40_Self*>(self->field_8),
                         reinterpret_cast<s32*>(&l2), reinterpret_cast<char(*)[256]>(&l0), 1) != 0);
}
