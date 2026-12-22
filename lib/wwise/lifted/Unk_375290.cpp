// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_375290_Self_8;
struct Unk_375290_Self_18;
struct Unk_375290_Self {
    Unk_375290_Self* field_0;
    Unk_375290_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_375290_Self_18* field_18;
    u8 _20[0x8];
    u32 field_28;
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_375290_Self, field_30, 0x30);
struct Unk_375290_Self_18 {
    void* field_0;
    u8 _8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_375290_Self_18, field_0, 0x0);
struct Unk_375290_Self_8 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
};
PKMN_OFFSET_ASSERT(Unk_375290_Self_8, field_14, 0x14);
void Unk_304740(s32, void*);
void* Unk_3046a0(s32, u64, u32);
void Unk_3757c0(void*, u32, void*, void*);
extern u32 Unk_237e820;

// 0x7100375290
u32 Unk_375290(void* a0, u32 a1) {
    Unk_375290_Self* self = static_cast<Unk_375290_Self*>(a0);
    Unk_375290_Self* p0 = self;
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
            Unk_375290_Self_8* p2 = p0->field_8;
            Unk_375290_Self_8* p3 = &p2[v0];
            void* p4 = p0->field_30;
            Unk_375290_Self_18* p5 = p0->field_18;
            Unk_375290_Self_18* p6 = p5;
            void* p7 = p4;
            Unk_375290_Self_8* p8 = p2;
            Unk_375290_Self_18* p9 = p5;
            do {
                p6->field_0 = p7;
                Unk_3757c0(p8, a1, p9, p7);
                u32 v1 = p8->field_14;
                void* p10 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) + (static_cast<u64>(v1) << 2));
                p7 = p10;
                p8 = p8 + 1;
                p9 = p6 + 1;
                p6 = p6 + 1;
            } while (p8 != p3);
        }
        Unk_375290_Self* p11 = p0->field_0;
        p0 = p11;
    }
    return 2;
}
