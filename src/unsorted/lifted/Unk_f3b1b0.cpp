// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_104e040;
struct Unk_239a418_Allocator;
struct Unk_6aedd0;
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
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_23f4e40;
struct Unk_23fd518;
struct Unk_f3b1b0_Arg;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_f3b590_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b590_Self {
    u64 _0[0x2a];
    bool field_150;
};
PKMN_OFFSET_ASSERT(Unk_f3b590_Self, field_150, 0x150);
struct Unk_f3b590_Arg1_90;
struct Unk_f3b590_Arg1 {
    u64 _0[0x12];
    Unk_f3b590_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3b590_Arg1, field_90, 0x90);
struct Unk_f3b590_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_f3b590_Arg1_90_60, field_630, 0x630);
struct Unk_f3b590_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f3b590_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3b590_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3b590_Arg1_90, field_60, 0x60);
struct Unk_f3b650_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b650_Arg1_90;
struct Unk_f3b650_Arg1 {
    u64 _0[0x12];
    Unk_f3b650_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3b650_Arg1, field_90, 0x90);
struct Unk_f3b650_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_f3b650_Arg1_90_60, field_630, 0x630);
struct Unk_f3b650_Self {
    u64 _0[0x18];
    void* field_c0;
    u8 _c8[0x88];
    u8 field_150;
};
PKMN_OFFSET_ASSERT(Unk_f3b650_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f3b650_Self, field_150, 0x150);
struct Unk_f3b650_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f3b650_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3b650_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3b650_Arg1_90, field_60, 0x60);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_f3cec0_Arg1 {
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
    Unk_f3cec0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x210];
    u64 field_760;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_760, 0x760);
struct Unk_23fd5e8 {
    Unk_23fd5e8();
};
struct Unk_23fd708_0 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23fd708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fd708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fd708 : Unk_23fd708_0, Unk_23fd708_48, Unk_23fd708_50 {
    void vf0();
    Unk_23fd708() {}
};
extern Unk_24ba560_Data_0* Unk_24ba560;
bool Unk_14e0550(u64, u32);
void Unk_14e0350(void*, u32, u32);
void Unk_6aedd0_set(Unk_6aedd0*, bool);
void Unk_104e050(void*);
extern void* Unk_24ba170;
extern void* Unk_24ba598;
void Unk_14e0450(void*, u32, bool);
void Unk_104e040_set(Unk_104e040*);
u64 Unk_7f4580(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100f3b1b0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_f3b1b0(void* a0, void* a1) {
    Unk_23f4e40* r0 =
        reinterpret_cast<Unk_23f4e40*>(Unk_New().Create<Unk_23fd518, const Unk_f3b1b0_Arg&>(
            static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68),
            *static_cast<const Unk_f3b1b0_Arg*>(a1)));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100f3b590
void Unk_f3b590(void* a0, void* a1) {
    Unk_f3b590_Self* self = static_cast<Unk_f3b590_Self*>(a0);
    Unk_f3b590_Arg1* p1_ = static_cast<Unk_f3b590_Arg1*>(a1);
    Unk_f3b590_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b590_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_60->field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b590_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 != nullptr) {
        bool r0 = Unk_14e0550(reinterpret_cast<u64>(p1), 2);
        self->field_150 = r0;
        if (!r0) {
            Unk_14e0350(p1, 2, 0);
        }
    }
    void* p2 = Unk_24ba170;
    if (p2 != nullptr) {
        Unk_6aedd0_set(static_cast<Unk_6aedd0*>(p2), false);
    }
    Unk_104e050(Unk_24ba598);
}

// 0x7100f3b650
u64 Unk_f3b650(void* a0, void* a1) {
    Unk_f3b650_Self* self = static_cast<Unk_f3b650_Self*>(a0);
    Unk_f3b650_Arg1* p1_ = static_cast<Unk_f3b650_Arg1*>(a1);
    Unk_f3b650_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b650_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_60->field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b650_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 != nullptr && self->field_150 == 0) {
        Unk_14e0450(p1, 2, false);
    }
    void* p2 = Unk_24ba170;
    if (p2 != nullptr) {
        Unk_6aedd0_set(static_cast<Unk_6aedd0*>(p2), true);
    }
    Unk_104e040_set(static_cast<Unk_104e040*>(Unk_24ba598));
    void* p3 = self->field_c0;
    if (p3 == nullptr) {
        return 0;
    }
    return Unk_7f4580(p3);
}

// 0x7100f3cec0
template <>
Unk_23fd708* Unk_New::Create<Unk_23fd708, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_f3cec0_Arg1* p1_ = reinterpret_cast<Unk_f3cec0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x770, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_23fd708;
    new (reinterpret_cast<Unk_23fd5e8*>(r1->field_550)) Unk_23fd5e8();
    r1->field_760 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x770;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23fd708*>(r1);
}
