// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Region;
struct Unk_17887f0_Subresource;
struct Unk_17887f0_Texture;
struct Unk_5f8bc0_Self;
struct Unk_eda7d0;
struct Unk_eda7d0_arg1;
struct Unk_eda7e0;
struct Unk_eda7e0_arg1;
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eda380_Local78 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eda380_Local78, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eda380_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eda380_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eda380_Local78, field_1c, 0x1c);
struct Unk_eda380_Local48 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_eda380_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eda380_Local48, field_4, 0x4);
struct Unk_eda380_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eda380_S1, field_168, 0x168);
struct Unk_eda380_Self_a0;
struct Unk_eda380_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x20];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    Unk_eda380_Self_a0* field_a0;
    u8 _a8[0x58];
    u32 field_100;
    s32 field_104;
    u8 _108[0x1];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_eda380_Self, field_109, 0x109);
struct Unk_eda380_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eda380_S0, field_168, 0x168);
struct Unk_eda380_Self_a0_60;
struct Unk_eda380_Self_a0 {
    u64 _0[0xc];
    Unk_eda380_Self_a0_60* field_60;
    u8 _68[0x48];
    void* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_eda380_Self_a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eda380_Self_a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_eda380_Self_a0, field_b8, 0xb8);
struct Unk_eda380_Self_a0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eda380_Self_a0_60, field_58, 0x58);
struct Unk_eda6c0_Local68 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_1c, 0x1c);
struct Unk_eda6c0_Local38 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local38, field_4, 0x4);
struct Unk_eda6c0_Self_0_60;
struct Unk_eda6c0_Self_0 {
    u64 _0[0xc];
    Unk_eda6c0_Self_0_60* field_60;
    u8 _68[0x48];
    void* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_b8, 0xb8);
struct Unk_eda6c0_Self_0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0_60, field_58, 0x58);
void Unk_eda6c0(void*);
void Unk_eda7c0_update();
void Unk_eda7d0_set(const Unk_eda7d0*, Unk_eda7d0_arg1*);
void Unk_eda7e0_set(const Unk_eda7e0*, Unk_eda7e0_arg1*);
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_17876c0(Unk_17876c0_Info*);
u32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
u32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_17876b0_set(Unk_17876b0*);
void* Unk_5ff2a0(u64);
void Unk_17887f0(Unk_1787d90_CommandBuffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Subresource*,
                 s32,
                 s32,
                 s32,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Region*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x7100eda380
void Unk_eda380(void* a0, void* a1) {
    Unk_eda380_Self* self = static_cast<Unk_eda380_Self*>(a0);
    Unk_eda380_Self_a0** p1_ = static_cast<Unk_eda380_Self_a0**>(a1);
    u32 v0 = self->field_100;
    s32 v1 = Unk_2777120;
    if (v0 != 0) {
        self->field_104 = v1;
        reinterpret_cast<Unk_Callable*>(&self->field_80)->~Unk_Callable();
        s32 v3 = self->field_104;
        Unk_eda380_Self_a0* p1 = *p1_;
        void* p2 = &self->field_a0;
        self->field_a0 = p1;
        self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda6c0));
        self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda7c0_update));
        self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda7d0_set));
        self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eda7e0_set));
        void* p3 = self->field_58;
        Unk_eda380_S0* p4 = &static_cast<Unk_eda380_S0*>(p3)[v3];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p4));
        u64 v4 = self->field_80;
        reinterpret_cast<void (*)(void*)>(v4)(p2);
        u32 v5 = p4->field_168;
        if (v5 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p4), v5);
            p4->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p4));
        void* p5 = Unk_24ba120;
        Unk_5f7540(reinterpret_cast<u64>(p5), reinterpret_cast<u64>(self));
    } else {
        void* p6 = self->field_58;
        Unk_eda380_S1* p7 = &static_cast<Unk_eda380_S1*>(p6)[v1];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p7));
        Unk_eda380_Self_a0* p8 = *p1_;
        Unk_eda380_Local48 l1;
        Unk_eda380_Local78 l0;
        memset(&l0, 0, 0x24);
        void* p9 = &l0.field_18;
        Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
        void* p10 = p8->field_b0;
        l0.field_c = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p10));
        void* p11 = p8->field_b0;
        l0.field_10 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p11));
        Unk_17876b0_set(static_cast<Unk_17876b0*>(p9));
        l0.field_18 = 0;
        l0.field_1c = 0;
        *reinterpret_cast<u64*>(&l1) = 0;
        Unk_17876b0_set(reinterpret_cast<Unk_17876b0*>(&l1));
        l1.field_0 = 0;
        l1.field_4 = 0;
        Unk_eda380_Self_a0_60* p12 = p8->field_60;
        s32 v6 = Unk_2777120;
        void* p13 = p12->field_58;
        Unk_1789270(
            reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p13) + v6),
            0x80);
        u64 v7 = p8->field_b8;
        Unk_eda380_Self_a0_60* p14 = p8->field_60;
        void* r0 = Unk_5ff2a0(v7);
        void* p15 = p8->field_b0;
        void* r1 = Unk_5ff2a0(reinterpret_cast<u64>(p15));
        s32 v8 = Unk_2777120;
        void* p16 = p14->field_58;
        Unk_17887f0(
            reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p16) + v8),
            static_cast<const Unk_17887f0_Texture*>(r0),
            reinterpret_cast<const Unk_17887f0_Subresource*>(&l1), 0, 0, 0,
            static_cast<const Unk_17887f0_Texture*>(r1),
            reinterpret_cast<const Unk_17887f0_Region*>(&l0));
        u32 v9 = p7->field_168;
        if (v9 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p7), v9);
            p7->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p7));
    }
    self->field_109 = 1;
}

// 0x7100eda6c0
void Unk_eda6c0(void* a0) {
    Unk_eda6c0_Self_0** self = static_cast<Unk_eda6c0_Self_0**>(a0);
    Unk_eda6c0_Self_0* p0 = *self;
    Unk_eda6c0_Local38 l1;
    Unk_eda6c0_Local68 l0;
    memset(&l0, 0, 0x24);
    void* p1 = &l0.field_18;
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
    void* p2 = p0->field_b0;
    l0.field_c = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p2));
    void* p3 = p0->field_b0;
    l0.field_10 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p3));
    Unk_17876b0_set(static_cast<Unk_17876b0*>(p1));
    l0.field_18 = 0;
    l0.field_1c = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    Unk_17876b0_set(reinterpret_cast<Unk_17876b0*>(&l1));
    l1.field_0 = 0;
    l1.field_4 = 0;
    Unk_eda6c0_Self_0_60* p4 = p0->field_60;
    s32 v0 = Unk_2777120;
    void* p5 = p4->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p5) + v0),
        0x80);
    u64 v1 = p0->field_b8;
    Unk_eda6c0_Self_0_60* p6 = p0->field_60;
    void* r0 = Unk_5ff2a0(v1);
    void* p7 = p0->field_b0;
    void* r1 = Unk_5ff2a0(reinterpret_cast<u64>(p7));
    s32 v2 = Unk_2777120;
    void* p8 = p6->field_58;
    Unk_17887f0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p8) + v2),
        static_cast<const Unk_17887f0_Texture*>(r0),
        reinterpret_cast<const Unk_17887f0_Subresource*>(&l1), 0, 0, 0,
        static_cast<const Unk_17887f0_Texture*>(r1),
        reinterpret_cast<const Unk_17887f0_Region*>(&l0));
}
