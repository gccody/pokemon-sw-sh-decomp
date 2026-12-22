// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_1789530_Slot;
struct Unk_179a9e0;
struct Unk_179a9f0;
struct Unk_179c420_Resource;
struct Unk_17a0140;
struct Unk_17b3ff0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17a5a50_Arg1 {
    Unk_17a5a50_Arg1() {}
    Unk_17a5a50_Arg1(const Unk_17a5a50_Arg1&);
    union { u16 field_0; struct { u16 : 9, field_0_9 : 3, : 4; }; };
};
PKMN_OFFSET_ASSERT(Unk_17a5a50_Arg1, field_0, 0x0);
struct Unk_17a5a50_Arg3 {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x5c];
    u32 field_94;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17a5a50_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a5a50_Arg3, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_17a5a50_Arg3, field_a0, 0xa0);
struct Unk_17a8630_Self_20;
struct Unk_17a8630_Self {
    u32 _0[0x5];
    s32 field_14;
    void* field_18;
    Unk_17a8630_Self_20* field_20;
    u8 _28[0x20];
    u8 field_48;
    u8 _49[0x1];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17a8630_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17a8630_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a8630_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a8630_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17a8630_Self, field_4a, 0x4a);
struct Unk_17a8630_Arg1 {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_17a8630_Arg1, field_b8, 0xb8);
struct Unk_17a8630_S1;
struct Unk_17a8630_S0 {
    u16 field_0;
    u8 _2[0x6];
    Unk_17a8630_S1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a8630_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a8630_S0, field_8, 0x8);
struct Unk_17a8630_Self_20 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a8630_Self_20, field_30, 0x30);
struct Unk_17a8630_S1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a8630_S1, field_8, 0x8);
u32 Unk_17a0140_get(const Unk_17a0140*);
void* Unk_17b9c90(void*);
u32 Unk_17b9d10(void*);
void* Unk_17a0130(void*, u32);
u64 Unk_179fe50(void*, void*);
u64 Unk_179fb40(void*, void*);
u32 Unk_17b3ff0_get(const Unk_17b3ff0*);
u64* Unk_179c8e0(Unk_179c420_Resource*, s32, s32, s32, s32);
void Unk_1789590(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_1789530_Slot*, const Unk_1789530_Slot*);
u32 Unk_178f1e0(void*, u32, u32, void*);
void* Unk_17b3af0(void*, u32);
void* Unk_179a9e0_get(const Unk_179a9e0*);
void* Unk_179a9f0_get(const Unk_179a9f0*);

// 0x71017a5a50
u64 Unk_17a5a50(void*, void* a1, u64 a2, void* a3, void* a4) {
    Unk_17a5a50_Arg1* p1_ = static_cast<Unk_17a5a50_Arg1*>(a1);
    Unk_17a5a50_Arg3* p3_ = static_cast<Unk_17a5a50_Arg3*>(a3);
    void* p0 = p3_->field_a0;
    void* p1 = p3_->field_30;
    u32 r0 = Unk_17a0140_get(static_cast<const Unk_17a0140*>(p0));
    void* r1 = Unk_17b9c90(a4);
    u32 v1;
    if (p1 != reinterpret_cast<void*>(a2)) {
        u32 v0 = p3_->field_94;
        v1 = Unk_17b9d10(a4) + v0;
    } else {
        v1 = r0;
    }
    void* r2 = Unk_17a0130(p3_->field_a0, v1);
    u64 r3 = Unk_179fe50(r2, r1);
    u64 v2;
    if (r3 != 0) {
        v2 = r3;
    } else {
        u64 r4 = Unk_179fb40(r2, r1);
        p1_->field_0 |= 0x100;
        v2 = r4;
    }
    p1_->field_0_9 = r0 - v1;
    return v2;
}

// 0x71017a8630
void Unk_17a8630(void* a0, void* a1, void* a2) {
    Unk_17a8630_Self* self = static_cast<Unk_17a8630_Self*>(a0);
    Unk_17a8630_Arg1* p1_ = static_cast<Unk_17a8630_Arg1*>(a1);
    s32 v0 = self->field_14;
    s32 v1 = v0 & 3;
    s32 v2 = self->field_48 << 0x1c >> 0x1c;
    if ((v0 & 3) != 0 && (v1 > v2 ? v2 : v1) >= 1) {
        s64 v3 = 0;
        do {
            void* p0 = self->field_18;
            Unk_17a8630_Self_20* p1 = self->field_20;
            u16 v4 = self->field_4a;
            void* p2 = p1->field_30;
            Unk_17a8630_S0* p3 = &static_cast<Unk_17a8630_S0*>(p0)[v3];
            u32 v5 = reinterpret_cast<u32*>(static_cast<Unk_Stride<0x4>*>(p2) + static_cast<s32>(Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(p1)) * v4))[v3];
            u16 v6 = p3->field_0;
            u64 l0;
            l0 = *Unk_179c8e0(static_cast<Unk_179c420_Resource*>(p1_->field_b8), v6 & 3, v6 >> 2 & 3, v6 >> 4 & 7, v6 >> 7 & 1);
            Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), v5, 4, reinterpret_cast<const Unk_1789530_Slot*>(p3->field_8->field_8), reinterpret_cast<const Unk_1789530_Slot*>(&l0));
            v3 = v3 + 1;
        } while (v3 < static_cast<s64>(v1 > v2 ? v2 : v1));
    }
    if (!(self->field_14 & 0x20000)) {
        return;
    }
    u32 r0 = Unk_178f1e0(Unk_17b3af0(self->field_20, self->field_4a), 4, 2, const_cast<char*>("uTexture3"));
    if (static_cast<s32>(r0) < 0) {
        return;
    }
    void* r1 = Unk_179a9e0_get(reinterpret_cast<const Unk_179a9e0*>(p1_));
    Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), r0, 4, static_cast<const Unk_1789530_Slot*>(r1), static_cast<const Unk_1789530_Slot*>(Unk_179a9f0_get(reinterpret_cast<const Unk_179a9f0*>(p1_))));
}
