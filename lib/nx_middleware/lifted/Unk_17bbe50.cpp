// Scope: common
#include <types.h>
struct Unk_179a100;
struct Unk_17bbe50_S0 {
    virtual void vf0();
    u8 _8[0x41];
    u8 field_49;
};
PKMN_OFFSET_ASSERT(Unk_17bbe50_S0, field_49, 0x49);
struct Unk_17bbe50_S1 {
    Unk_17bbe50_S0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17bbe50_S1, field_0, 0x0);
struct Unk_17bbe50_Self_110;
struct Unk_17bbe50_Self_118;
struct Unk_17bbe50_Self {
    u64 _0[0x1f];
    u8 field_f8[0x11];
    s8 field_109;
    u8 _10a[0x6];
    Unk_17bbe50_Self_110* field_110;
    Unk_17bbe50_Self_118* field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self, field_120, 0x120);
struct Unk_17bbe50_Self_118 {
    virtual void vf0();
    u8 _8[0x41];
    u8 field_49;
};
PKMN_OFFSET_ASSERT(Unk_17bbe50_Self_118, field_49, 0x49);
struct Unk_17bbe50_Self_110 {
    u64 field_0;
    Unk_17bbe50_S0* field_8;
};
struct Unk_17aad00_Pane;
void Unk_17aad00(Unk_17aad00_Pane*, void*);
void Unk_179cd30(u64);
void Unk_17a67c0(void*, u64);
void Unk_179a100_call(Unk_179a100*);

// 0x71017bbe50
void Unk_17bbe50(void* a0, void* a1) {
    Unk_17bbe50_Self* self = static_cast<Unk_17bbe50_Self*>(a0);
    Unk_17aad00(reinterpret_cast<Unk_17aad00_Pane*>(self), a1);
    u64 v0 = self->field_120;
    if (v0 != 0) {
        Unk_179cd30(v0);
    }
    for (s32 i = 0; i < self->field_109; ++i) {
        Unk_17a67c0(self->field_110[i].field_8, reinterpret_cast<u64>(a1));
    }
    Unk_17bbe50_Self_110* items = self->field_110;
    if (items != nullptr) {
        s32 count = self->field_109;
        for (s32 i = 0; i < count; ++i) {
            Unk_17bbe50_S0* item = items[i].field_8;
            if (item != nullptr && !(item->field_49 & 1)) {
                item->vf0();
                Unk_179cd30(reinterpret_cast<u64>(item));
            }
            items[i].field_8 = nullptr;
        }
        Unk_179cd30(reinterpret_cast<u64>(items));
    }
    Unk_17bbe50_Self_118* p6 = self->field_118;
    if (p6 != nullptr && !(p6->field_49 & 1)) {
        Unk_17a67c0(p6, reinterpret_cast<u64>(a1));
        Unk_17bbe50_Self_118* p7 = self->field_118;
        if (p7 != nullptr) {
            p7->vf0();
            Unk_179cd30(reinterpret_cast<u64>(p7));
        }
        self->field_118 = nullptr;
    }
    Unk_179a100_call(reinterpret_cast<Unk_179a100*>(self->field_f8));
}
