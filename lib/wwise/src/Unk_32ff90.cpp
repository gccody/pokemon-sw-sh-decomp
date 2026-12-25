// Scope: common
#include <types.h>
struct Unk_3358b0_T {
    u8 _0[0x20];
    u32 field_20;
    u8 _24[0x70];
    s32 field_94;
};
struct __attribute__((packed)) Unk_330070_Ids {
    u32 field_0;
    u32 field_4;
    u64 field_8[1];

    void Unk_Set(const u64* a1, u32 a2) {
        field_0 = 0;
        field_4 = a2;
        for (u16 i = 0; i < a2; ++i)
            field_8[i] = a1[i];
    }
};
struct __attribute__((packed)) Unk_32ff90_Ids {
    u64 field_0;
    Unk_330070_Ids field_8;
};
struct __attribute__((packed)) Unk_330070_Item {
    u16 field_0;
    u16 field_2;
    union {
        u8 field_4[4];
        Unk_330070_Ids field_4_10;
        Unk_32ff90_Ids field_4_e;
    };
};
void* Unk_336100(Unk_3358b0_T* a0, u32 a1, u32 a2);
extern Unk_3358b0_T* Unk_24bbbc0;
// 0x7100330070
u32 Unk_330070(u64* a0, u32 a1) {
    u32 size = (4 + sizeof(Unk_330070_Ids) + a1 * 8) & 0xfffc;
    if (Unk_24bbbc0->field_20 < size)
        return 0x1f;
    Unk_330070_Item* item =
        static_cast<Unk_330070_Item*>(Unk_336100(Unk_24bbbc0, 0x10, size));
    if (item == nullptr)
        return 0x1f;
    item->field_4_10.Unk_Set(a0, a1);
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}
// 0x710032ff90
u32 Unk_32ff90(u64 a0, u64* a1, u32 a2) {
    u32 size = (4 + sizeof(Unk_32ff90_Ids) + a2 * 8) & 0xfffc;
    if (Unk_24bbbc0->field_20 < size)
        return 0x1f;
    Unk_330070_Item* item =
        static_cast<Unk_330070_Item*>(Unk_336100(Unk_24bbbc0, 0xe, size));
    if (item == nullptr)
        return 0x1f;
    item->field_4_e.field_0 = a0;
    item->field_4_e.field_8.Unk_Set(a1, a2);
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}
