// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_242d0a0;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_672c10_Add(Unk_1253b10_Manager* self,
                                                          Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c386f0(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_672c10_Step;
struct Unk_23f4e40;
struct Unk_New {
    Unk_672c10_Step* Unk_ef0d90(void*, void*);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_23f4e40* Unk_eff520(void*, u64);
};
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_ef5f30_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self_60, field_b0, 0xb0);
struct Unk_ef5f30_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_S0, field_0, 0x0);
struct Unk_ef5f30_Self_5d0;
struct Unk_ef5f30_Self_5f0;
struct Unk_ef5f30_Self {
    u64 _0[0xc];
    Unk_ef5f30_Self_60* field_60;
    u8 _68[0x248];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_ef5f30_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_ef5f30_Self_5f0* field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
    u8 _691[0x7];
    u8 field_698[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self, field_698, 0x698);
struct Unk_ef5f30_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef0150_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef0150_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef0150_Result, field_18, 0x18);
struct Unk_ef5f30_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef5f30_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef5f30_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_Self_5f0, field_e0, 0xe0);
struct Unk_ef5f30_S1 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef5f30_S1, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_efc0e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_efc0e0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1d0];
    u64 field_720;
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
struct Unk_23f9748 {
    Unk_23f9748();
};
struct Unk_23f9868_0 {
    virtual ~Unk_23f9868_0();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f9868_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f9868_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f9868 : Unk_23f9868_0, Unk_23f9868_48, Unk_23f9868_50 {
    ~Unk_23f9868();
    Unk_23f9868() {}
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x1f8];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_eff0f0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self_88, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self_88, field_60, 0x60);
struct Unk_eff0f0_Self_90 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self_90, field_8, 0x8);
struct Unk_eff0f0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eff0f0_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eff0f0_Local48 {
    Unk_eff0f0_Local48() {}
    Unk_eff0f0_Local48(const Unk_eff0f0_Local48&);
    Unk_eff0f0_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Local48, field_0, 0x0);
struct Unk_eff0f0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eff0f0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_eff0f0_Self_88* field_88;
    Unk_eff0f0_Self_90* field_90;
    u8 field_98[0xc];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Self, field_a4, 0xa4);
struct Unk_eff0f0_S0 {
    u64 _0[0xe8];
    void* field_740;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_S0, field_740, 0x740);
struct Unk_eff0f0_Arg1_60;
struct Unk_eff0f0_Arg1_90;
struct Unk_eff0f0_Arg1 {
    u64 _0[0xc];
    Unk_eff0f0_Arg1_60* field_60;
    u8 _68[0x28];
    Unk_eff0f0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1, field_90, 0x90);
struct Unk_eff0f0_Arg1_90_60;
struct Unk_eff0f0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_eff0f0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1_90, field_60, 0x60);
struct Unk_eff0f0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1_90_60, field_630, 0x630);
struct Unk_eff0f0_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eff0f0_Arg1_60, field_48, 0x48);
void* Unk_ef0300(u64);
void* Unk_ef0380(u64);
Unk_ef0150_Result* Unk_ef0150(u8);
void Unk_ef4850(void*, void*, void*, void*, void*, void*);
u8 Unk_eefa60(s32, u8);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_eff2d0(void*, void*);
Unk_eff0f0_Local48 Unk_a75e20(void*, void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_14e0350(void*, u32, u32);
void Unk_14e0450(void*, u32, bool);

// 0x7100ef08e0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ef08e0(void* a0, void* a1, void* a2) {
    Unk_672c10_Step* r0 = Unk_New().Unk_ef0d90(a1, a2);
    return Unk_672c10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                          Unk_239a418_Ref<Unk_672c10_Step>(r0));
}

// 0x7100ef5f30
void Unk_ef5f30(void* a0, u32 a1, u64, u32 a3) {
    Unk_ef5f30_Self* self = static_cast<Unk_ef5f30_Self*>(a0);
    Unk_ef5f30_Self_60* p0 = self->field_60;
    u64 v0 = p0->field_b0;
    void* r0 = Unk_ef0300(v0);
    Unk_ef5f30_Self_60* p1 = self->field_60;
    u64 v1 = p1->field_b0;
    void* r1 = Unk_ef0380(v1);
    Unk_ef5f30_Self_5f0* p2 = self->field_5f0;
    void* p3 = p2->field_e0;
    u64 v2 = static_cast<u64>(a1) << 4;
    u64 v3 = static_cast<Unk_ef5f30_S0*>(p3)[a1].field_0;
    u64 l1;
    u64 l0;
    l0 = v3;
    void* p4 = Unk_ef0150(static_cast<u8>(a3))->field_10;
    l1 = 0x331219739d78891b;
    Unk_ef4850(self, p4, &l0, &l1, r1, r0);
    u8 v4 = self->field_690;
    Unk_ef5f30_Self_5f0* p5 = self->field_5f0;
    void* p6 = p5->field_e0;
    u32 v5 = self->field_5dc;
    u64 v6 = static_cast<Unk_ef5f30_S1*>(p6)[a1].field_0;
    u64* p7;
    if (v4 != 0 && v5 == 1) {
        p7 = reinterpret_cast<u64*>(self->field_698);
    } else {
        Unk_ef5f30_Self_5d0* p8 = self->field_5d0;
        Unk_ef5f30_Self_5d0_1f8* p9 = p8->field_1f8;
        u8 v7 = p9->field_58;
        p7 = reinterpret_cast<u64*>(
            reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(self) + Unk_eefa60(v5, v7)) +
            0x660);
    }
    u64 v8 = *p7;
    u32 v9 = v6 == v8;
    Unk_ef0150_Result* r2 = Unk_ef0150(static_cast<u8>(a3));
    void* p10 = self->field_2b0;
    u64 v10 = r2->field_18;
    l1 = v10;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p10), *&l1)->field_58_0 = v9 != 0;
}

// 0x7100efc0e0
template <>
Unk_23f9868* Unk_New::Create<Unk_23f9868, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_efc0e0_Arg1* p1_ = reinterpret_cast<Unk_efc0e0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x730, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_23f9868;
    new (reinterpret_cast<Unk_23f9748*>(r1->field_550)) Unk_23f9748();
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x730;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23f9868*>(r1);
}

// 0x7100efeb10
Unk_239a418_Ref<Unk_239a418_Handle> Unk_efeb10(void* a0, void* a1) {
    Unk_23f4e40* r0 = Unk_New().Unk_eff520(Unk_24ba560->field_68, reinterpret_cast<u64>(a1));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100eff0f0
bool Unk_eff0f0(void* a0, void* a1) {
    Unk_eff0f0_Self* self = static_cast<Unk_eff0f0_Self*>(a0);
    Unk_eff0f0_Arg1* p1_ = static_cast<Unk_eff0f0_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        void* p0 = Unk_24ba560->field_268;
        void* l0;
        l0 = p0;
        Unk_eff2d0(self->field_98, p0);
        Unk_eff0f0_Arg1_60* p1 = p1_->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_60_48*>(&p1->field_48)->vf2();
        }
        Unk_eff0f0_Local48 l1 = Unk_a75e20(p1, p0, &l0);
        Unk_eff0f0_Self_88* p2 = self->field_88;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Self_88_48*>(&p2->field_48)->vf3();
            self->field_88 = nullptr;
        }
        Unk_eff0f0_Self_88* p3 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_88 = p3;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_60_48*>(&p1->field_48)->vf3();
        }
        void* p4 = self->field_88->field_60;
        Unk_eff0f0_S0* p5 = Unk_61a530<Unk_242d0a0>(static_cast<Unk_239a498*>(p4))
                                ? reinterpret_cast<Unk_eff0f0_S0*>(static_cast<u8*>(p4) - 0x50)
                                : nullptr;
        p5->field_740 = self->field_98;
        Unk_eff0f0_Arg1_90* p6 = p1_->field_90;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_90_48*>(&p6->field_48)->vf2();
        }
        Unk_eff0f0_Arg1_90_60* p7 = p6->field_60;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_90_48*>(&p6->field_48)->vf3();
        }
        if (p7 != nullptr) {
            Unk_14e0350(p7->field_630, 0, 0);
        }
        self->field_68 = 1;
        return false;
    }
    if (v0 == 1) {
        Unk_eff0f0_Self_88* p8 = self->field_88;
        if (p8 != nullptr) {
            if (__atomic_load_n(&p8->field_54, __ATOMIC_ACQUIRE) != 0) {
                return false;
            }
        }
        self->field_90->field_8 = self->field_a4 != 0;
        Unk_eff0f0_Arg1_90* p9 = p1_->field_90;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_90_48*>(&p9->field_48)->vf2();
        }
        Unk_eff0f0_Arg1_90_60* p10 = p9->field_60;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_eff0f0_Arg1_90_48*>(&p9->field_48)->vf3();
        }
        if (p10 != nullptr) {
            Unk_14e0450(p10->field_630, 0, false);
        }
    }
    return true;
}
