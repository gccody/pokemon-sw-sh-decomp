// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_1789c10_MemoryPool;
struct Unk_178da60_Info;
struct Unk_178e4a0_Shader;
struct Unk_1791080_Device;
struct Unk_179a750;
struct Unk_179a770;
struct Unk_5faec0_Container;
struct Unk_179edf0_Self_50_Links {
    Unk_179edf0_Self_50_Links* field_0;
    Unk_179edf0_Self_50_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179edf0_Self_50_Links, 0x10);
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_178e290_Self_28 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u64* field_20;
    u8 _28[0x8];
    u64* field_30;
};
PKMN_OFFSET_ASSERT(Unk_178e290_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_178e290_Self_28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_178e290_Self_28, field_30, 0x30);
struct Unk_178e4a0_Result {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_178e4a0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_178e4a0_Result, field_10, 0x10);
struct Unk_178e290_Self {
    u32 _0[0x5];
    bool field_14;
    u8 _15[0x7];
    s32 field_1c;
    u64 field_20;
    Unk_178e290_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_178e290_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_178e290_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_178e290_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_178e290_Self, field_28, 0x28);
struct Unk_179edf0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*, void*);
};
struct Unk_179edf0_Self_58;
struct Unk_179edf0_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x28];
    Unk_179edf0_Self_50_Links field_48;
    Unk_179edf0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_179edf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179edf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179edf0_Self, field_58, 0x58);
struct Unk_179edf0_Self_50 {
    Unk_179edf0_Self_50_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179edf0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179edf0_Self_50, field_10, 0x10);
struct Unk_179edf0_Self_58 {
    s32 field_0;
    u32 field_4;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179edf0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179edf0_Self_58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179edf0_Self_58, field_8, 0x8);
struct Unk_17bb2e0_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x14];
    s32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_17bb2e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17bb2e0_Self, field_34, 0x34);
struct Unk_17bb2e0_Arg5 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x2];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_17bb2e0_Arg5, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17bb2e0_Arg5, field_a, 0xa);
struct Unk_17bb2e0_S0 {
    u64 _0[0x9];
};
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
Unk_178e4a0_Result* Unk_178e4a0(const Unk_178e4a0_Shader*, u32);
extern u64 Unk_27fc9b8;
extern u64 Unk_239b378;
void Unk_179a750_set(Unk_179a750*, u64);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_17892a0(Unk_1787d90_CommandBuffer*, s32);
void Unk_179a770_set(Unk_179a770*);
namespace nn { namespace util { void SNPrintf(char*, u64, const char*, ...); }}
void Unk_17bafb0(void*, void*, u64);
extern const u32 Unk_1f498ec[] __attribute__((visibility("hidden")));

// 0x710178e290
void Unk_178e290(Unk_5faec0_Container* a0, Unk_1791080_Device* a1, void* a2, s64 a3, u64 a4) {
    Unk_178e290_Self* self = reinterpret_cast<Unk_178e290_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_178e290_Self_28* p0 = self->field_28;
    u64 v3;
    if (p2_ != nullptr) {
        p0->field_30 = p2_;
        u64 v0 = p0->field_8;
        u64 v1 = *p2_;
        u64 v2 = Unk_27fc9b8;
        u64 r0 = reinterpret_cast<u64 (*)(u64)>(v2)(v1);
        v3 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a3 - reinterpret_cast<u64>(self))) + v0 + r0);
    } else {
        u64* p1 = p0->field_20;
        Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(p1), reinterpret_cast<const Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_178da60_Info*>(p0));
        p0->field_30 = p1;
        u64 v4 = *p1;
        u64 v5 = Unk_27fc9b8;
        u64 r1 = reinterpret_cast<u64 (*)(u64)>(v5)(v4);
        v3 = r1;
    }
    s32 v6 = self->field_1c;
    if (v6 >= 1) {
        s32 v7 = 0;
        do {
            u64 v8 = self->field_20;
            u64 v9 = Unk_239b378;
            void* p2 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(v8)) + v9 + reinterpret_cast<u64>(static_cast<Unk_Stride<0x40>*>(nullptr) + static_cast<u32>(v7))));
            if (p2 != nullptr) {
                Unk_178e4a0_Result* r2 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 0);
                if (r2 != nullptr) {
                    u64 v10 = p0->field_8;
                    u64 v11 = r2->field_10;
                    r2->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v10)) + v11);
                }
                Unk_178e4a0_Result* r3 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 1);
                if (r3 != nullptr) {
                    u64 v12 = p0->field_8;
                    u64 v13 = r3->field_10;
                    r3->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v12)) + v13);
                }
                Unk_178e4a0_Result* r4 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 2);
                if (r4 != nullptr) {
                    u64 v14 = p0->field_8;
                    u64 v15 = r4->field_10;
                    r4->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v14)) + v15);
                }
                Unk_178e4a0_Result* r5 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 3);
                if (r5 != nullptr) {
                    u64 v16 = p0->field_8;
                    u64 v17 = r5->field_10;
                    r5->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v16)) + v17);
                }
                Unk_178e4a0_Result* r6 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 4);
                if (r6 != nullptr) {
                    u64 v18 = p0->field_8;
                    u64 v19 = r6->field_10;
                    r6->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v18)) + v19);
                }
                Unk_178e4a0_Result* r7 = Unk_178e4a0(static_cast<const Unk_178e4a0_Shader*>(p2), 5);
                if (r7 != nullptr) {
                    u64 v20 = p0->field_8;
                    u64 v21 = r7->field_10;
                    r7->field_0 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3 - v20)) + v21);
                }
            }
            s32 v22 = v7 + 1;
            v7 = v22;
        } while (v7 < v6);
    }
    self->field_14 = false;
}

// 0x710179edf0
void Unk_179edf0(Unk_179edf0_Self* a0, u64 a1, void* a2, void* a3) {
    u64 v0 = a0->field_18;
    if (v0 == 0) {
        return;
    }
    Unk_179a750_set(static_cast<Unk_179a750*>(a2), reinterpret_cast<u64>(a0));
    Unk_179edf0_Self_50* p0 = reinterpret_cast<Unk_179edf0_Self_50*>(a0->field_48.field_8);
    Unk_179edf0_Self_50* p1 = p0;
    for (;;) {
        if (&p1->field_0 == &a0->field_48) {
            break;
        }
        void* p2 = p1->field_10;
        Unk_179edf0(static_cast<Unk_179edf0_Self*>(p2), a1, a2, a3);
        Unk_179edf0_Self_50* p3 = reinterpret_cast<Unk_179edf0_Self_50*>(p1->field_0.field_8);
        p1 = p3;
    }
    u32 v1 = a0->field_58->field_0 + a0->field_58->field_4;
    Unk_179edf0_Self_58* p4 = a0->field_58;
    if (p4->field_8 != nullptr && static_cast<s32>(v1) >= 1 && p4 != nullptr) {
        s64 v2 = 0;
        s32 v3 = v1 - 1;
        do {
            if (v2 != 0 && v2 == static_cast<s64>(static_cast<u64>(a0->field_58->field_4))) {
                Unk_1789270(static_cast<Unk_1787d90_CommandBuffer*>(a3), 0x80);
                Unk_17892a0(static_cast<Unk_1787d90_CommandBuffer*>(a3), 0x20);
            }
            Unk_179edf0_Self_58* p5 = a0->field_58;
            void* p6 = p5->field_8;
            Unk_179edf0_S0* p7 = reinterpret_cast<Unk_179edf0_S0*>(static_cast<u64*>(p6)[v3]);
            p7->vf5(a1, a2, a3);
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v1 != static_cast<u32>(v2));
    }
    Unk_1789270(static_cast<Unk_1787d90_CommandBuffer*>(a3), 0x80);
    Unk_17892a0(static_cast<Unk_1787d90_CommandBuffer*>(a3), 0x20);
    Unk_179a770_set(static_cast<Unk_179a770*>(a2));
}

// 0x71017bb2e0
bool Unk_17bb2e0(void* a0, u64, void* a2, u64, u64 a4, void* a5, u64 a6, u64 a7) {
    Unk_17bb2e0_Self* self = static_cast<Unk_17bb2e0_Self*>(a0);
    Unk_17bb2e0_Arg5* p5_ = static_cast<Unk_17bb2e0_Arg5*>(a5);
    Unk_17bb2e0_S0 l0;
    nn::util::SNPrintf(reinterpret_cast<char*>(&l0), 0x47, "%s_%d", reinterpret_cast<const char*>(a6), p5_->field_4);
    u16 v0 = p5_->field_a - 1;
    s32 v1;
    if (static_cast<u32>(v0) <= 2) {
        v1 = Unk_Get(Unk_1f498ec[static_cast<s64>(static_cast<s16>(v0))]);
    } else {
        v1 = 0;
    }
    self->field_34 = v1;
    self->field_18 = a7;
    Unk_17bafb0(self, a2, a4);
    return true;
}
