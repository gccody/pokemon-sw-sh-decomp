// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31a180;
struct Unk_31a190;
struct Unk_31a1a0;
struct Unk_31d920_Local80 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_31d920_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31d920_Local80, field_8, 0x8);
struct Unk_31d920_Self_10;
struct Unk_31d920_Self {
    u64 _0[0x2];
    Unk_31d920_Self_10* field_10;
    u8 _18[0x68];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_31d920_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31d920_Self, field_80, 0x80);
struct Unk_31d920_Arg1_18 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_31d920_Arg1_18, field_4, 0x4);
struct Unk_31d920_Arg1 {
    u64 _0[0x3];
    Unk_31d920_Arg1_18* field_18;
    u32 field_20;
    u32 field_24;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_31d920_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31d920_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31d920_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31d920_Arg1, field_28, 0x28);
struct Unk_314820_Result {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_314820_Result, field_18, 0x18);
struct Unk_31d920_Self_10_10 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_31d920_Self_10_10, field_60, 0x60);
struct Unk_31d920_Self_10 {
    u64 _0[0x2];
    Unk_31d920_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_31d920_Self_10, field_10, 0x10);
Unk_314820_Result* Unk_314820(void*, u32);
void* Unk_31a180_get(const Unk_31a180*);
u32 Unk_3e15a0(u64, u64, u64, u64, void*, void*, void*, u64, u32, u32, u32, u64);
void* Unk_31a190_get(const Unk_31a190*);
u32 Unk_305d30(u64, void*, u64, void*, u64, void*, bool, u64, f32, u32, u32, u64);
bool Unk_31a1a0_get(const Unk_31a1a0*);

// 0x710031d920
bool Unk_31d920(void* a0, void* a1, u64, u32 a3, f32 a4, void* a5) {
    Unk_31d920_Self* self = static_cast<Unk_31d920_Self*>(a0);
    Unk_31d920_Arg1* p1_ = static_cast<Unk_31d920_Arg1*>(a1);
    u64* p4_ = static_cast<u64*>(a5);
    u64 l2;
    u64 l1;
    Unk_31d920_Local80 l0;
    l0.field_8 = false;
    l0.field_0 = 0x400000000;
    Unk_31d920_Arg1_18* p0 = p1_->field_18;
    Unk_314820_Result* r0 = Unk_314820(self->field_80, p0->field_4);
    u32 v8;
    if (r0 != nullptr) {
        u32 v0 = r0->field_18;
        Unk_31d920_Self_10* p1 = self->field_10;
        u64 v4;
        u64 v5;
        u32 v6;
        if ((v0 & 0xffff0000) == 0x100000) {
            u64 v1 = p1->field_10->field_60;
            u64 v2 = v1 + 0x58;
            void* p2 = self->field_80;
            void* r1 = Unk_31a180_get(reinterpret_cast<const Unk_31a180*>(p1));
            u32 r2 = Unk_3e15a0(v2, reinterpret_cast<u64>(self), reinterpret_cast<u64>(p2), reinterpret_cast<u64>(r0), r1, &l0, Unk_31a190_get(reinterpret_cast<const Unk_31a190*>(p1)), reinterpret_cast<u64>(p0), p1_->field_20, p1_->field_24, a3, reinterpret_cast<u64>(&l1));
            u64 v3 = l1;
            v4 = v3 + 0x58;
            v5 = v3;
            v6 = r2;
        } else {
            void* p3 = self->field_80;
            void* r3 = Unk_31a180_get(reinterpret_cast<const Unk_31a180*>(p1));
            void* r4 = Unk_31a190_get(reinterpret_cast<const Unk_31a190*>(p1));
            u32 r5 = Unk_305d30(reinterpret_cast<u64>(self), p3, reinterpret_cast<u64>(r0), r3, reinterpret_cast<u64>(&l0), r4, Unk_31a1a0_get(reinterpret_cast<const Unk_31a1a0*>(p1)), reinterpret_cast<u64>(p0), a4, p1_->field_24, p1_->field_28 + a3, reinterpret_cast<u64>(&l2));
            u64 v7 = l2;
            v4 = v7 + 0x2c0;
            v5 = v7;
            v6 = r5;
        }
        *p4_ = v5 == 0 ? 0 : v4;
        v8 = v6;
    } else {
        v8 = 2;
    }
    return v8 == 1;
}
