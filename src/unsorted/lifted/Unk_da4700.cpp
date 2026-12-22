// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23f4e40;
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
inline void Unk_e9db40_Get_Add_Link(Unk_8e1ef0_Manager* self, Unk_23f4e40* step) {
    Unk_c38350_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c38350(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9db40_Get_Add(Unk_8e1ef0_Manager* self,
                                                              Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_e9db40_Get_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23eed68;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23eed68* vf2(u64, u64);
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
struct Unk_23eed68 {
    Unk_23eed68(void*, u64, u64, void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_23eed68* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23eed68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_da5010_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da5010_Arg1_90;
struct Unk_da5010_Arg1 {
    u64 _0[0x12];
    Unk_da5010_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_da5010_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_da5010_Self {
    u64 _0[0x49];
    void* field_248;
};
PKMN_OFFSET_ASSERT(Unk_da5010_Self, field_248, 0x248);
struct Unk_da5010_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_da5010_Arg1_90_60, field_630, 0x630);
struct Unk_da5010_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_da5010_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_da5010_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_da5010_Arg1_90, field_60, 0x60);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_da56d0_Self_238 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self_238, field_28, 0x28);
struct Unk_da56d0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da56d0_Self {
    u32 _0[0x37];
    s32 field_dc;
    u16 field_e0;
    u16 field_e2;
    s32 field_e4;
    u16 field_e8;
    u16 field_ea;
    u8 _ec[0x144];
    void* field_230;
    Unk_da56d0_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_e2, 0xe2);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_da56d0_Self, field_238, 0x238);
struct Unk_da56d0_Arg1_90;
struct Unk_da56d0_Arg1 {
    u64 _0[0x12];
    Unk_da56d0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_da56d0_Arg1, field_90, 0x90);
struct Unk_da56d0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_da56d0_Arg1_90_60, field_630, 0x630);
struct Unk_da56d0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_da56d0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_da56d0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_da56d0_Arg1_90, field_60, 0x60);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
void Unk_1351670(void*, void*);
void Unk_14e0350(void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14e0450(void*, u32, bool);

// 0x7100da4700
Unk_239a418_Ref<Unk_239a418_Handle> Unk_da4700(void* a0, void* a1, void* a2, void* a3, void* a4) {
    void** p1_ = static_cast<void**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23eed68* r1 = p0->vf2(0x2d8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23eed68(*p1_, *p2_, *p3_, a4);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x2d8;
    r1->field_20 = 8;
    --r0->field_80;
    return Unk_e9db40_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x7100da5010
void Unk_da5010(void* a0, void* a1) {
    Unk_da5010_Self* self = static_cast<Unk_da5010_Self*>(a0);
    Unk_da5010_Arg1* p1_ = static_cast<Unk_da5010_Arg1*>(a1);
    Unk_da5010_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_da5010_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_da5010_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    {
        Unk_239a418_Ref<void> l0((self->field_248));
        Unk_1351670(p1, &l0);
    }
    Unk_da5010_Arg1_90* p2 = p1_->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_da5010_Arg1_90_48*>(&p2->field_48)->vf2();
    }
    Unk_da5010_Arg1_90_60* p3 = p2->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_da5010_Arg1_90_48*>(&p2->field_48)->vf3();
    }
    Unk_14e0350(p3->field_630, 0, 0);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
}

// 0x7100da56d0
void Unk_da56d0(void* a0, void* a1) {
    Unk_da56d0_Self* self = static_cast<Unk_da56d0_Self*>(a0);
    Unk_da56d0_Arg1* p1_ = static_cast<Unk_da56d0_Arg1*>(a1);
    void* p0 = self->field_230;
    if (p0 != nullptr) {
        memcpy(p0, reinterpret_cast<const void*>(&self->field_dc), 0xf0);
    }
    Unk_da56d0_Self_238* p1 = self->field_238;
    if (p1 != nullptr) {
        s32 v0 = self->field_dc;
        p1->field_0 = v0;
        Unk_da56d0_Self_238* p2 = self->field_238;
        u16 v1 = self->field_e0;
        p2->field_8 = static_cast<u64>(v1);
        Unk_da56d0_Self_238* p3 = self->field_238;
        u16 v2 = self->field_e2;
        p3->field_10 = static_cast<u64>(v2);
        Unk_da56d0_Self_238* p4 = self->field_238;
        s32 v3 = self->field_e4;
        p4->field_18 = v3;
        Unk_da56d0_Self_238* p5 = self->field_238;
        u16 v4 = self->field_e8;
        p5->field_20 = static_cast<u64>(v4);
        Unk_da56d0_Self_238* p6 = self->field_238;
        u16 v5 = self->field_ea;
        p6->field_28 = static_cast<u64>(v5);
    }
    Unk_da56d0_Arg1_90* p7 = p1_->field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_da56d0_Arg1_90_48*>(&p7->field_48)->vf2();
    }
    Unk_da56d0_Arg1_90_60* p8 = p7->field_60;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_da56d0_Arg1_90_48*>(&p7->field_48)->vf3();
    }
    void* p9 = p8->field_630;
    Unk_14e0450(p9, 0, false);
}
