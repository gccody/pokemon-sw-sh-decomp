// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2382c60_Item;
struct Unk_399e00_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_399e00_Local60, field_28, 0x28);
struct Unk_399e00_Self_30;
struct Unk_399e00_Self {
    u64 _0[0x6];
    Unk_399e00_Self_30* field_30;
    u32 field_38;
    u32 field_3c;
    u8 _40[0x8];
    void* field_48;
    u32 field_50;
    u32 field_54;
    void* field_58;
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_399e00_Self, field_64, 0x64);
struct Unk_399e00_Self_30 {
    u64* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_399e00_Self_30, field_0, 0x0);
struct Unk_2382c60 {
    virtual ~Unk_2382c60();
    Unk_2382c60() {}
};
struct Unk_39d770_Result {
    u64 _0[0x2];
    f32 field_10;
    u32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_39d770_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_39d770_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_39d770_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_39d770_Result, field_1c, 0x1c);
void Unk_399f30(void*, void*);
void Unk_39f8e0(Unk_2382c60_Item*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
Unk_39d770_Result* Unk_39d770(void*, u32);

// 0x7100399e00
void Unk_399e00(void* a0) {
    Unk_399e00_Self* self = static_cast<Unk_399e00_Self*>(a0);
    Unk_399e00_Local60 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_28 = 0;
    Unk_399f30(self, &l0);
    Unk_399e00_Self_30* p0 = self->field_30;
    u32 v0 = self->field_38;
    if (v0 != 0) {
        Unk_399e00_Self_30* p1 = p0;
        do {
            Unk_39f8e0(reinterpret_cast<Unk_2382c60_Item*>(p1));
            p1 = p1 + 1;
        } while (p1 != reinterpret_cast<Unk_399e00_Self_30*>(reinterpret_cast<u8*>(p0) + (static_cast<u64>(v0) + (static_cast<u64>(v0) << 2) << 3)));
    }
    Unk_399e00_Self_30* p2 = self->field_30;
    if (p2 != nullptr) {
        u32 v1 = self->field_38;
        Unk_399e00_Self_30* p6;
        if (v1 != 0) {
            Unk_399e00_Self_30* p3 = p2;
            Unk_399e00_Self_30* p4 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(*p4->field_0)(p3);
                p3 = p4 + 1;
                p4 = p4 + 1;
            } while (p4 != reinterpret_cast<Unk_399e00_Self_30*>(reinterpret_cast<u8*>(p2) + (static_cast<u64>(v1) + (static_cast<u64>(v1) << 2) << 3)));
            Unk_399e00_Self_30* p5 = self->field_30;
            p6 = p5;
        } else {
            p6 = p2;
        }
        self->field_38 = 0;
        Unk_3047c0(Unk_237e820, p6);
        self->field_30 = nullptr;
        self->field_3c = 0;
    }
    void* p7 = self->field_48;
    if (p7 != nullptr) {
        self->field_50 = 0;
        Unk_3047c0(Unk_237e820, p7);
        self->field_48 = nullptr;
        self->field_54 = 0;
    }
    void* p8 = self->field_58;
    if (p8 != nullptr) {
        self->field_60 = 0;
        Unk_3047c0(Unk_237e820, p8);
        self->field_58 = nullptr;
        self->field_64 = 0;
    }
    new (reinterpret_cast<u8*>(self) + 0x20) Unk_2382c60;
}

// 0x710039e9e0
void Unk_39e9e0(void* a0, u32 a1, f32 a2) {
    Unk_39d770_Result* r0 = Unk_39d770(a0, a1);
    if (r0 == nullptr) {
        return;
    }
    r0->field_10 = a2;
}

// 0x710039ea10
void Unk_39ea10(void* a0, u32 a1, u32 a2, f32 a3, f32 a4) {
    Unk_39d770_Result* r0 = Unk_39d770(a0, a1);
    if (r0 == nullptr) {
        return;
    }
    r0->field_14 = a2;
    r0->field_18 = a3;
    r0->field_1c = a4;
}
