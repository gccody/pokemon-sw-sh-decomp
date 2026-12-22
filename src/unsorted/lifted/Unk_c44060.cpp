// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
struct Unk_685250;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_24ba560_Data_0_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual bool vf19();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_23dbb10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dbb10, field_48, 0x48);
struct Unk_c44060_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c44060_Self_50;
struct Unk_c44060_Self_58;
struct Unk_c44060_Self_68;
struct Unk_c44060_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x40];
    Unk_c44060_Self_50* field_50;
    Unk_c44060_Self_58* field_58;
    Unk_23dbb10* field_60;
    Unk_c44060_Self_68* field_68;
    void* field_70;
    u32 field_78;
    u32 field_7c;
    s32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c44060_Self, field_80, 0x80);
struct Unk_c44060_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_c44060_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_c44060_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x31];
    Unk_24ba560_Data_0_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_188, 0x188);
struct Unk_23a1288;
struct Unk_c452f0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x2d0];
    void* field_3b8;
    void* field_3c0;
    u8 _3c8[0x8];
    u8 field_3d0[0x1f0];
    void* field_5c0;
    Unk_23a1288* field_5c8;
    u8 _5d0[0x4];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_c452f0_Self, field_5d4, 0x5d4);
struct Unk_23a1288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1288, field_48, 0x48);
struct Unk_c452f0_Self_5c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_685250_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
struct Unk_c4b1d0_Self_248;
struct Unk_23a14a8;
struct Unk_c4b1d0_Self {
    u64 _0[0x28];
    u32 field_140;
    u8 _144[0x4];
    void* field_148;
    u8 _150[0xf0];
    u8 field_240[0x8];
    Unk_c4b1d0_Self_248* field_248;
    u8 _250[0x100];
    Unk_23a14a8* field_350;
    u8 _358[0x8];
    u32 field_360;
    u32 field_364;
};
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self, field_364, 0x364);
struct Unk_23a14a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_48, 0x48);
struct Unk_c4b1d0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4b1d0_Self_248 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c4b1d0_Self_248, field_170, 0x170);
struct Unk_c4c7e0_Self {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x10];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    void* field_98;
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x1f0];
    void* field_2a0;
    Unk_23a1288* field_2a8;
    u8 _2b0[0x4];
    u32 field_2b4;
};
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c4c7e0_Self, field_2b4, 0x2b4);
struct Unk_c4c7e0_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_c4b020(void*, u32, u64, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_683670_set(Unk_683670*, const Unk_683670_arg1*);
void Unk_683640(void*, void*, void*);
void Unk_684810(void*, void*, u64, u64, u64, u64);
void Unk_685230_set(Unk_685230*, u64);
void Unk_602930(void*, void*);
void Unk_c46970(void*);
void Unk_687770(void*);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
extern u8 Unk_1f24634 __attribute__((visibility("hidden")));
extern u8 Unk_1f081b0;
u64 Unk_c4b5c0(void*);
u64 Unk_c4b6b0(void*);
u64 Unk_c4b460(void*);
void Unk_c4b7e0(void*);
void Unk_687680(void*, void*);
void Unk_c4b2e0(void*);
void Unk_6855a0(void*, u32, const char*, bool);
extern u8 Unk_1f246e4 __attribute__((visibility("hidden")));

// 0x7100c44060
u64 Unk_c44060(void* a0) {
    Unk_c44060_Self* self = static_cast<Unk_c44060_Self*>(a0);
    Unk_New l0;
    u32 v0;
    s32 v1;
    Unk_c44060_Self_50* p0;
    Unk_c44060_Self_58* p1;
    Unk_23dbb10* p2;
    Unk_c44060_Self_68* p3;
    Unk_23dbb10* r0;
    u32 v2;
    void* p4;
    Unk_23dbb10* p5;
    v0 = self->field_78;
    if (v0 != 2) {
        if (v0 == 1) {
            if (!Unk_24ba560->field_188->vf19()) {
                goto label0;
            }
            v1 = self->field_80;
            self->field_80 = v1 + 1;
            if (v1 < 9) {
                goto label1;
            }
        label2:;
            self->field_78 = 0;
        }
    label1:;
        p0 = self->field_50;
        if (p0 != nullptr) {
            p0->vf7();
        }
        p1 = self->field_58;
        if (p1 != nullptr) {
            p1->vf7();
        }
        p2 = self->field_60;
        if (p2 != nullptr) {
            p2->vf7();
        }
        p3 = self->field_68;
        if (p3 == nullptr) {
            return 0;
        }
        return p3->vf7();
    }
label0:;
    r0 = (&l0)->Create<Unk_23dbb10>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c44060_Self_60_48*>(&r0->field_48)->vf2();
    }
    v2 = self->field_7c;
    p4 = self->field_8;
    {
        Unk_239a418_Ref<void> l1((self->field_70));
        Unk_c4b020(r0, v2, reinterpret_cast<u64>(p4), &l1);
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c44060_Self_60_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_c44060_Self_60_48*>(&r0->field_48)->vf2();
    }
    p5 = self->field_60;
    self->field_60 = r0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c44060_Self_60_48*>(&p5->field_48)->vf3();
    }
    if (r0 == nullptr) {
        goto label2;
    }
    reinterpret_cast<Unk_c44060_Self_60_48*>(&r0->field_48)->vf3();
    self->field_78 = 0;
    reinterpret_cast<Unk_c44060_Self_60_48*>(&r0->field_48)->vf3();
    goto label1;
}

// 0x7100c452f0
void Unk_c452f0(void* a0) {
    Unk_c452f0_Self* self = static_cast<Unk_c452f0_Self*>(a0);
    self->field_5d4 = 1;
    Unk_New l0;
    l0.field_0 = 0x438078000000000;
    Unk_683670_set(reinterpret_cast<Unk_683670*>(self->field_3d0),
                   reinterpret_cast<const Unk_683670_arg1*>(&l0));
    Unk_683640(self->field_3d0, &Unk_1f24634, &Unk_1f081b0);
    void* p0 = self->field_3b8;
    Unk_23a1288* r0 = (&l0)->Create<Unk_23a1288>(static_cast<Unk_239a418_Allocator*>(p0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c452f0_Self_5c8_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1288* p1 = self->field_5c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c452f0_Self_5c8_48*>(&p1->field_48)->vf3();
        self->field_5c8 = nullptr;
    }
    void* p2 = self->field_5c0;
    self->field_5c8 = r0;
    {
        Unk_239a418_Ref<void> l1((p2));
        Unk_684810(r0, &l1, 0x21, reinterpret_cast<u64>("fade_common_00.bflyt"), 0, 0);
    }
    Unk_23a1288* p3 = self->field_5c8;
    Unk_685230_set(reinterpret_cast<Unk_685230*>(p3), reinterpret_cast<u64>(self->field_3d0));
    void* p4 = self->field_3c0;
    Unk_23a1288* p5 = self->field_5c8;
    Unk_602930(p4, p5);
    Unk_c46970(self);
    void* p6 = self->field_5c0;
    Unk_687770(p6);
    u64 v0 = self->field_60;
    Unk_23a1288* p7 = self->field_5c8;
    Unk_685250_Result* r1 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p7), v0);
    if (r1 != nullptr) {
        u8 v1 = r1->field_58;
        r1->field_58 = v1 & 0xfe;
    }
    u64 v2 = self->field_68;
    Unk_23a1288* p8 = self->field_5c8;
    Unk_685250_Result* r2 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p8), v2);
    if (r2 != nullptr) {
        u8 v3 = r2->field_58;
        r2->field_58 = v3 & 0xfe;
    }
    u64 v4 = self->field_70;
    Unk_23a1288* p9 = self->field_5c8;
    Unk_685250_Result* r3 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p9), v4);
    if (r3 != nullptr) {
        u8 v5 = r3->field_58;
        r3->field_58 = v5 & 0xfe;
    }
    u64 v6 = self->field_78;
    Unk_23a1288* p10 = self->field_5c8;
    Unk_685250_Result* r4 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p10), v6);
    if (r4 != nullptr) {
        u8 v7 = r4->field_58;
        r4->field_58 = v7 & 0xfe;
    }
    u64 v8 = self->field_80;
    Unk_23a1288* p11 = self->field_5c8;
    Unk_685250_Result* r5 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p11), v8);
    if (r5 != nullptr) {
        u8 v9 = r5->field_58;
        r5->field_58 = v9 & 0xfe;
    }
    u64 v10 = self->field_88;
    Unk_23a1288* p12 = self->field_5c8;
    Unk_685250_Result* r6 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p12), v10);
    if (r6 != nullptr) {
        u8 v11 = r6->field_58;
        r6->field_58 = v11 & 0xfe;
    }
    u64 v12 = self->field_90;
    Unk_23a1288* p13 = self->field_5c8;
    Unk_685250_Result* r7 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p13), v12);
    if (r7 != nullptr) {
        u8 v13 = r7->field_58;
        r7->field_58 = v13 & 0xfe;
    }
    u64 v14 = self->field_98;
    Unk_23a1288* p14 = self->field_5c8;
    Unk_685250_Result* r8 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p14), v14);
    if (r8 != nullptr) {
        u8 v15 = r8->field_58;
        r8->field_58 = v15 & 0xfe;
    }
    u64 v16 = self->field_a0;
    Unk_23a1288* p15 = self->field_5c8;
    Unk_685250_Result* r9 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p15), v16);
    if (r9 != nullptr) {
        u8 v17 = r9->field_58;
        r9->field_58 = v17 & 0xfe;
    }
    u64 v18 = self->field_a8;
    Unk_23a1288* p16 = self->field_5c8;
    Unk_685250_Result* r10 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p16), v18);
    if (r10 != nullptr) {
        u8 v19 = r10->field_58;
        r10->field_58 = v19 & 0xfe;
    }
    u64 v20 = self->field_b0;
    Unk_23a1288* p17 = self->field_5c8;
    Unk_685250_Result* r11 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p17), v20);
    if (r11 != nullptr) {
        u8 v21 = r11->field_58;
        r11->field_58 = v21 & 0xfe;
    }
    u64 v22 = self->field_b8;
    Unk_23a1288* p18 = self->field_5c8;
    Unk_685250_Result* r12 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p18), v22);
    if (r12 != nullptr) {
        u8 v23 = r12->field_58;
        r12->field_58 = v23 & 0xfe;
    }
    u64 v24 = self->field_c0;
    Unk_23a1288* p19 = self->field_5c8;
    Unk_685250_Result* r13 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p19), v24);
    if (r13 != nullptr) {
        u8 v25 = r13->field_58;
        r13->field_58 = v25 & 0xfe;
    }
    u64 v26 = self->field_c8;
    Unk_23a1288* p20 = self->field_5c8;
    Unk_685250_Result* r14 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p20), v26);
    if (r14 != nullptr) {
        u8 v27 = r14->field_58;
        r14->field_58 = v27 & 0xfe;
    }
    u64 v28 = self->field_d0;
    Unk_23a1288* p21 = self->field_5c8;
    Unk_685250_Result* r15 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p21), v28);
    if (r15 != nullptr) {
        u8 v29 = r15->field_58;
        r15->field_58 = v29 & 0xfe;
    }
    u64 v30 = self->field_d8;
    Unk_23a1288* p22 = self->field_5c8;
    Unk_685250_Result* r16 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p22), v30);
    if (r16 != nullptr) {
        u8 v31 = r16->field_58;
        r16->field_58 = v31 & 0xfe;
    }
    u64 v32 = self->field_e0;
    Unk_23a1288* p23 = self->field_5c8;
    Unk_685250_Result* r17 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p23), v32);
    if (r17 == nullptr) {
        return;
    }
    u8 v33 = r17->field_58;
    r17->field_58 = v33 & 0xfe;
}

// 0x7100c4b1d0
void Unk_c4b1d0(void* a0) {
    Unk_c4b1d0_Self* self = static_cast<Unk_c4b1d0_Self*>(a0);
    Unk_New l0;
    u32 v0;
    Unk_c4b1d0_Self_248* p0;
    u32 v1;
    u64 r0;
    u64 v2;
    u64 r1;
    u64 r2;
    Unk_23a14a8* r3;
    Unk_23a14a8* p1;
    void* p2;
    v0 = self->field_140;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 == 0) {
                p0 = self->field_248;
                if (p0 != nullptr && p0->field_170 != 0) {
                    self->field_140 = 1;
                    goto label0;
                }
            } else {
            label1:;
                if (self->field_364 >= 2) {
                    v1 = self->field_360;
                    if (v1 != 0) {
                        if (v1 != 1) {
                            if (v1 != 2) {
                                return;
                            }
                            r0 = Unk_c4b5c0(self);
                            v2 = r0;
                        } else {
                            r1 = Unk_c4b6b0(self);
                            v2 = r1;
                        }
                    } else {
                        r2 = Unk_c4b460(self);
                        v2 = r2;
                    }
                    if (!(static_cast<u32>(v2) & 1)) {
                        Unk_c4b7e0(self);
                    }
                }
            }
            return;
        }
    label0:;
        r3 = (&l0)->Create<Unk_23a14a8>(static_cast<Unk_239a418_Allocator*>(self->field_148));
        if (r3 != nullptr) {
            reinterpret_cast<Unk_c4b1d0_Self_350_48*>(&r3->field_48)->vf2();
        }
        p1 = self->field_350;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c4b1d0_Self_350_48*>(&p1->field_48)->vf3();
            self->field_350 = nullptr;
        }
        p2 = self->field_240;
        self->field_350 = r3;
        Unk_687680(r3, p2);
        self->field_140 = 2;
    }
    Unk_c4b2e0(self);
    self->field_140 = 3;
    goto label1;
}

// 0x7100c4c7e0
void Unk_c4c7e0(void* a0) {
    Unk_c4c7e0_Self* self = static_cast<Unk_c4c7e0_Self*>(a0);
    self->field_2b4 = 1;
    Unk_683640(self->field_b0, &Unk_1f246e4, &Unk_1f081b0);
    void* p0 = self->field_98;
    Unk_New l0;
    Unk_23a1288* r0 = (&l0)->Create<Unk_23a1288>(static_cast<Unk_239a418_Allocator*>(p0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c4c7e0_Self_2a8_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1288* p1 = self->field_2a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c4c7e0_Self_2a8_48*>(&p1->field_48)->vf3();
        self->field_2a8 = nullptr;
    }
    void* p2 = self->field_2a0;
    self->field_2a8 = r0;
    {
        Unk_239a418_Ref<void> l1((p2));
        Unk_684810(r0, &l1, 2, reinterpret_cast<u64>("fade_rotom_00.bflyt"), 0, 0);
    }
    Unk_23a1288* p3 = self->field_2a8;
    Unk_685230_set(reinterpret_cast<Unk_685230*>(p3), reinterpret_cast<u64>(self->field_b0));
    void* p4 = self->field_a0;
    Unk_23a1288* p5 = self->field_2a8;
    Unk_602930(p4, p5);
    Unk_23a1288* p6 = self->field_2a8;
    void* p7 = self->field_78;
    Unk_6855a0(p6, 0, static_cast<const char*>(p7), false);
    Unk_23a1288* p8 = self->field_2a8;
    void* p9 = self->field_88;
    Unk_6855a0(p8, 1, static_cast<const char*>(p9), false);
    void* p10 = self->field_2a0;
    Unk_687770(p10);
    u64 v0 = self->field_60;
    Unk_23a1288* p11 = self->field_2a8;
    Unk_685250_Result* r1 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(p11), v0);
    if (r1 == nullptr) {
        return;
    }
    u8 v1 = r1->field_58;
    r1->field_58 = v1 & 0xfe;
}
