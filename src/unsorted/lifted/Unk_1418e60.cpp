// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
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
inline void Unk_1253b10_Add_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c386f0(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_1418e60_Self_2c8;
struct Unk_1418e60_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1418e60_Self_2c8* vf2(u64, u64);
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
struct Unk_1418e60_Local38_0;
struct Unk_1418e60_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1418e60_Local38_0> vf2();
    Unk_1418e60_Self_2c8_8* field_8;
    Unk_1418e60_Self_2c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1418e60_Self_2c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1418e60_Self_2c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1418e60_Self_2c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1418e60_Self_2c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1418e60_Self_2c8, field_48, 0x48);
struct Unk_1418e60_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1418e60_Self {
    u64 _0[0x59];
    Unk_1418e60_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1418e60_Self, field_2c8, 0x2c8);
struct Unk_1418e60_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_1418e60_Local38_0 {
    u64 _0[0xc];
    Unk_1418e60_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1418e60_Local38_0, field_60, 0x60);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
};
struct Unk_2438e70 : Unk_23f4318 {
    void vf0();
    static Unk_239a418_Type* Unk_GetType();
    Unk_2438e70(Unk_1418e60_Self*);
};
struct Unk_672c10_Step;
struct Unk_142c510_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_672c10_Step* vf2(u64, u64);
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
struct Unk_672c10_Step {
    u64 _0[0x1];
    Unk_142c510_Arg1* field_8;
    Unk_672c10_Step* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_243a558_0 {
    virtual ~Unk_243a558_0();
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
struct Unk_243a558_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243a558_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243a558 : Unk_243a558_0, Unk_243a558_48, Unk_243a558_50 {
    ~Unk_243a558();
    Unk_243a558(void*, u64);
};
struct Unk_243a6a0 : Unk_243a558 {
    ~Unk_243a6a0();
    Unk_243a6a0(void**, u64*);
};
extern u32 Unk_2771620;
Unk_1418e60_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_2438e70::Unk_2438e70(Unk_1418e60_Self* self) : Unk_23f4318(self) {}

inline Unk_243a6a0::Unk_243a6a0(void** p2_, u64* p3_) : Unk_243a558(*p2_, *p3_) {}

// 0x7101418e60
u64 Unk_1418e60(void* a0) {
    Unk_1418e60_Self* self = static_cast<Unk_1418e60_Self*>(a0);
    Unk_1418e60_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_1418e60_Self_2c8* r1;
    Unk_1418e60_Self_2c8_48* p0;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x60, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_2438e70(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x60;
        r1->field_20 = 8;
        p0 = reinterpret_cast<Unk_1418e60_Self_2c8_48*>(&r1->field_48);
    }
    if (r1 != nullptr) {
        p0->vf2();
    }
    Unk_1418e60_Self_2c8* p1 = self->field_2c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1418e60_Self_2c8_48*>(&p1->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_1418e60_Local38_0> l0 = r1->vf2();
        Unk_1418e60_Local38_0* p2 = l0.m_ptr;
        if (p2 == nullptr) {
            return 0;
        }
        Unk_1418e60_Local38_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r2 = p3->vf0();
            Unk_239a418_Type* r3 = Unk_2438e70::Unk_GetType();
            if (r2 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p3) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}

// 0x710142c510
Unk_239a418_Ref<Unk_239a418_Handle> Unk_142c510(void* a0, void* a1, void* a2, void* a3) {
    Unk_142c510_Arg1* p1_ = static_cast<Unk_142c510_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_672c10_Step* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x710, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_243a6a0(p2_, p3_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x710;
        r0->field_20 = 0x10;
    }
    return Unk_1253b10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r0));
}
