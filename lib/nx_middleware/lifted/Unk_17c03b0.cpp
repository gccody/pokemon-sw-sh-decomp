// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_178d730_Address;
struct Unk_17c03b0_Local50 {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Local50, field_8, 0x8);
struct Unk_17c03b0_Self_8_238;
struct Unk_17c03b0_Self_8_3e0;
struct Unk_17c03b0_Self_8_3e8;
struct Unk_17c03b0_Self_8_3f0;
struct Unk_17c03b0_Self_8 {
    u64 _0[0x47];
    Unk_17c03b0_Self_8_238* field_238;
    u8 _240[0x1a0];
    Unk_17c03b0_Self_8_3e0* field_3e0;
    Unk_17c03b0_Self_8_3e8* field_3e8;
    Unk_17c03b0_Self_8_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8, field_3f0, 0x3f0);
struct Unk_17c03b0_Self_8_3e0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_3e0, field_50, 0x50);
struct Unk_17c03b0_Self_8_238_20;
struct Unk_17c03b0_Self_8_238 {
    u64 _0[0x4];
    Unk_17c03b0_Self_8_238_20* field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
    u8 _40[0x2c0];
    u64 field_300;
    u64 field_308;
    u8 _310[0x28];
    u64 field_338;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238, field_338, 0x338);
struct Unk_17c03b0_Self_8_238_20 {
    u64 _0[0x32];
    Unk_17c03b0_Local50 field_190;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_238_20, field_190, 0x190);
struct Unk_17c03b0_S0 {
    u32 _0[0x53];
    u32 field_14c;
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_S0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_17c03b0_S0, field_150, 0x150);
struct Unk_17c03b0_Self {
    void* field_0;
    Unk_17c03b0_Self_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self, field_10, 0x10);
struct Unk_17c03b0_Self_8_3f0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_3f0, field_50, 0x50);
struct Unk_17c03b0_S1 {
    u32 _0[0x53];
    u32 field_14c;
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_S1, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_17c03b0_S1, field_150, 0x150);
struct Unk_17c03b0_Self_8_3e8 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17c03b0_Self_8_3e8, field_50, 0x50);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);

// 0x71017c03b0
bool Unk_17c03b0(void* a0) {
    Unk_17c03b0_Self* self = static_cast<Unk_17c03b0_Self*>(a0);
    Unk_17c03b0_Self_8* p0 = self->field_8;
    Unk_17c03b0_Self_8_3f0* p1 = p0->field_3f0;
    Unk_17c03b0_Self_8_3e0* p2 = p0->field_3e0;
    Unk_17c03b0_Self_8_3e8* p3 = p0->field_3e8;
    if (p2 != nullptr) {
        u64 v0 = p2->field_50;
        if (v0 != 0 && !reinterpret_cast<bool (*)(void*)>(v0)(self)) {
            return false;
        }
    }
    u64 v2;
    if (p3 != nullptr) {
        u64 v1 = p3->field_50;
        v2 = v1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        if (!reinterpret_cast<bool (*)(void*)>(v2)(self)) {
            return false;
        }
    } else {
        Unk_17c03b0_Self_8_238* p4 = self->field_8->field_238;
        if (p4->field_300 != 0) {
            Unk_17c03b0_S0* p5 = reinterpret_cast<Unk_17c03b0_S0**>(reinterpret_cast<u8*>(p4) + 0x340)[self->field_10];
            void* p6 = self->field_0;
            u32 v3 = p5->field_14c;
            u32 v4 = p5->field_150;
            Unk_17c03b0_Local50 l0;
            l0 = p4->field_20->field_190;
            l0.field_0 += p4->field_38;
            if (v3 != static_cast<u32>(-1)) {
                Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p6), v3, 0, reinterpret_cast<const Unk_178d730_Address*>(&l0), p4->field_308);
            }
            if (v4 != static_cast<u32>(-1)) {
                Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p6), v4, 4, reinterpret_cast<const Unk_178d730_Address*>(&l0), p4->field_308);
            }
        }
    }
    if (p1 != nullptr && p1->field_50 == 0) {
        void* p8 = self->field_0;
        Unk_17c03b0_Self_8* p9 = self->field_8;
        u32 v7 = self->field_10;
        Unk_17c03b0_Self_8_238* p10 = p9->field_238;
        Unk_17c03b0_S1* p11;
        if (v7 == 3) {
            p11 = nullptr;
        } else {
            Unk_17c03b0_S1* p12 = reinterpret_cast<Unk_17c03b0_S1**>(reinterpret_cast<u8*>(p10) + 0x340)[v7];
            p11 = p12;
        }
        if (p10->field_338 != 0) {
            u32 v8 = p11->field_14c;
            u32 v9 = p11->field_150;
            Unk_17c03b0_Local50 l0;
            l0 = p10->field_20->field_190;
            l0.field_0 += p10->field_30;
            if (v8 != static_cast<u32>(-1)) {
                Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p8), v8, 0, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0x80);
            }
            if (v9 != static_cast<u32>(-1)) {
                Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(p8), v9, 4, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0x80);
            }
        }
    }
    return true;
}
