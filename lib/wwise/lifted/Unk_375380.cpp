// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_375380_Self_8;
struct Unk_375380_Self_18;
struct Unk_375380_Self {
    Unk_375380_Self* field_0;
    Unk_375380_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_375380_Self_18* field_18;
    u8 _20[0x8];
    u32 field_28;
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_375380_Self, field_30, 0x30);
struct Unk_375380_Self_18 {
    void* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_375380_Self_18, field_0, 0x0);
struct Unk_375380_Self_8 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_375380_Self_8, field_14, 0x14);
struct Unk_37fb60_Self_a8;
struct Unk_37fb60_Self {
    u64 _0[0x15];
    Unk_37fb60_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_37fb60_Self, field_a8, 0xa8);
struct Unk_37fb60_Self_a8 {
    void** field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_37fb60_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37fb60_Self_a8, field_8, 0x8);
void Unk_304740(s32, void*);
void* Unk_3046a0(s32, u64, u32);
void Unk_376b40(void*, u32, void*, void*);
void Unk_376790(void*, u32, void*, u64);
extern u32 Unk_237e820;
void Unk_382e00(void*, void*, void*, bool);
void Unk_366400(void*, void*, void*);

// 0x7100375380
u32 Unk_375380(void* a0, u32 a1) {
    Unk_375380_Self* self = static_cast<Unk_375380_Self*>(a0);
    Unk_375380_Self* p0 = self;
    for (;;) {
        if (p0 == nullptr) {
            return 1;
        }
        if (p0->field_28 > p0->field_2c) {
            void* p1 = p0->field_30;
            if (p1 != nullptr) {
                Unk_304740(Unk_237e820, p1);
            }
            p0->field_2c = 0;
            p0->field_30 = nullptr;
            void* r0 = Unk_3046a0(Unk_237e820, static_cast<u64>(p0->field_28) << 2, 0x10);
            p0->field_30 = r0;
            if (r0 == nullptr) {
                break;
            }
            p0->field_2c = p0->field_28;
        }
        u32 v0 = p0->field_10;
        if (v0 != 0) {
            Unk_375380_Self_8* p2 = p0->field_8;
            void* p3 = p0->field_30;
            Unk_375380_Self_18* p4 = p0->field_18;
            Unk_375380_Self_18* p5 = p4;
            void* p6 = p3;
            Unk_375380_Self_8* p7 = p2;
            do {
                p5->field_0 = p6;
                if (p7->field_14 != 0) {
                    Unk_376b40(p7, a1, p5, p6);
                } else {
                    Unk_376790(p7, a1, p5, reinterpret_cast<u64>(p6));
                }
                u32 v1 = p7->field_14;
                p5 = p5 + 1;
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) + (static_cast<u64>(v1) << 2));
                p7 = p7 + 1;
            } while (p7 != reinterpret_cast<Unk_375380_Self_8*>(reinterpret_cast<u8*>(p2) + (static_cast<u64>(v0) + (static_cast<u64>(v0) << 1) << 4)));
        }
        Unk_375380_Self* p8 = p0->field_0;
        p0 = p8;
    }
    return 2;
}

// 0x710037fb60
void Unk_37fb60(void* a0, void* a1, void* a2, u32 a3) {
    Unk_37fb60_Self* self = static_cast<Unk_37fb60_Self*>(a0);
    Unk_382e00(self, a1, a2, (a3 & 1) != 0);
    Unk_37fb60_Self_a8* p0 = self->field_a8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = p0->field_8;
    void** p1 = p0->field_0;
    void** p2 = &p1[v0];
    if (p1 == p2) {
        return;
    }
    void** p3 = p1;
    do {
        void** p4 = p3 + 1;
        Unk_366400(*p3, a1, a2);
        p3 = p4;
    } while (p3 != p2);
}
