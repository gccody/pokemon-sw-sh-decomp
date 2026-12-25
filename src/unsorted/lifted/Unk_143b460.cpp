// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_672c10_Step;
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
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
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
struct Unk_143b460_Self_70;
struct Unk_143b460_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_143b460_Self_70* field_0;
    u8 _8[0x10];
    Unk_143b460_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_143b460_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143b460_Self {
    u64 _0[0xe];
    Unk_143b460_Self_70* field_70;
    void* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_88, 0x88);
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_143b460_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_143b460_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Self_70, field_48, 0x48);
struct Unk_143b460_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Local40_18, field_48, 0x48);
struct Unk_143c9a0_Self {
    u32 _0[0x175];
    u8 field_5d4;
    bool field_5d5;
    u8 _5d6[0x12];
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5d5, 0x5d5);
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5e8, 0x5e8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_243bcf0;
struct Unk_143f3a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243bcf0* vf2(u64, u64);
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
struct Unk_243bcf0 {
    Unk_243bcf0(void*);
    u64 _0[0x1];
    Unk_143f3a0_Arg1* field_8;
    Unk_243bcf0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_1442c50_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1442c50_Self, field_100, 0x100);
struct Unk_1442c50_S0 {
    u64 _0[0x8];
};
struct Unk_1442c50_S1 {
    u64 _0[0x8];
};
struct Unk_1442c50_S2 {
    u64 _0[0x8];
};
struct Unk_1442c50_S3 {
    u64 _0[0x8];
};
struct Unk_144a930_Local28_0_58 {
    virtual void* vf0();
};
struct Unk_144a930_S0 {
    u64 _0[0x97];
    u32 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_144a930_S0, field_4b8, 0x4b8);
struct Unk_144a930_Local28_0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_144a930_Local28_0, field_58, 0x58);
struct Unk_27d93e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_27d93d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d93e8::Unk_GetType());
        return &type;
    }
};
struct Unk_23f41d0;
struct Unk_144ac10_Arg1 {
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
    Unk_144ac10_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
struct Unk_243c338 {
    Unk_243c338();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_243c458_0 {
    virtual ~Unk_243c458_0();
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
struct Unk_243c458_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243c458_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243c458 : Unk_243c458_0, Unk_243c458_48, Unk_243c458_50 {
    ~Unk_243c458();
    Unk_243c458() {}
};
struct Unk_144caf0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_144caf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144caf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_144caf0_Self, field_88, 0x88);
void Unk_143aea0(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_243b630 __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_e833a0(Unk_23f4760*, const char*);
Unk_239a418_Ref<Unk_144a930_Local28_0> Unk_c443f0(u64, u32);
extern u64 Unk_24ba638;
bool Unk_c44310(u64, u32);
void Unk_c43ed0(u64, u32, u32, u32);
void Unk_eb7730(u64);
void Unk_1447eb0(void*);
bool Unk_eb6630(void*, u32);
bool Unk_eb7790(void*);

// 0x710143b460
u64 Unk_143b460(void* a0) {
    Unk_143b460_Self* self = static_cast<Unk_143b460_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateOut");
    Unk_143b460_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143b460_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_143aea0(self);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
    Unk_eb77f0(self->field_88);
    new (&l0) Unk_d0c0_String((&Unk_243b630)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_143b460_Local40_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_143b460_Local40_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}

// 0x710143c9a0
void Unk_143c9a0(void* a0, u32 a1) {
    Unk_143c9a0_Self* self = static_cast<Unk_143c9a0_Self*>(a0);
    switch (a1) {
        case 0:
        case 2: {
            self->field_5d4 = 1;
            bool v0 = self->field_5d5;
            Unk_e80580(reinterpret_cast<u64>(self), v0, 1);
            Unk_14e1a30(self->field_5e8, v0);
            return;
        }
        case 1:
        case 3:
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
            return;
        default:
            return;
    }
}

// 0x710143f3a0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_143f3a0(void* a0, void* a1, void* a2) {
    Unk_143f3a0_Arg1* p1_ = static_cast<Unk_143f3a0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_243bcf0* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_243bcf0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// 0x7101442c50
void Unk_1442c50(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_1442c50_Self* self = static_cast<Unk_1442c50_Self*>(a0);
    if (static_cast<s32>(a1) > 7) {
        return;
    }
    if (static_cast<s32>(a2) > 3) {
        return;
    }
    Unk_1442c50_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_line_%02d", a1);
    Unk_1442c50_S1 l1;
    snprintf(reinterpret_cast<char*>(&l1), 0x40, "anime_line_%02d_win", a1);
    Unk_1442c50_S2 l2;
    snprintf(reinterpret_cast<char*>(&l2), 0x40, "anime_line_%02d_lose", a1);
    Unk_1442c50_S3 l3;
    snprintf(reinterpret_cast<char*>(&l3), 0x40, "anime_L_name_%02d_color", a1);
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100), reinterpret_cast<const char*>(&l0),
               static_cast<f32>(static_cast<s32>(static_cast<s32>(a2 + 1) >= 3 ? 3 : a2 + 1)));
    if (a3 & 1) {
        Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   reinterpret_cast<const char*>(&l3), 1.0f);
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   reinterpret_cast<const char*>(&l1));
    } else {
        Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   reinterpret_cast<const char*>(&l3), 0.0f);
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   reinterpret_cast<const char*>(&l2));
    }
    if (a2 == 3) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_line_08_win");
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_keep");
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_line_08");
}

// 0x7101449270
u64 Unk_1449270(u64 a0, u32 a1) {
    return a1 < 0x3c ? reinterpret_cast<u64>(
                           reinterpret_cast<u8*>(
                               static_cast<Unk_Stride<0x78>*>(reinterpret_cast<void*>(a0)) + a1) +
                           0x888)
                     : 0;
}

// 0x710144a930
void Unk_144a930(void*, bool a1) {
    Unk_144a930_S0* p1;
    {
        Unk_239a418_Ref<Unk_144a930_Local28_0> l0 = Unk_c443f0(Unk_24ba638, 3);
        Unk_144a930_Local28_0_58* p0 =
            reinterpret_cast<Unk_144a930_Local28_0_58*>(&l0.m_ptr->field_58);
        void* r0 = p0->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27d93d8::Unk_GetType())) {
            p1 = nullptr;
        } else {
            p1 = reinterpret_cast<Unk_144a930_S0*>(reinterpret_cast<u8*>(p0) - 0x58);
        }
    }
    if (p1 == nullptr) {
        return;
    }
    p1->field_4b8 = a1 & 1;
}

// 0x710144ac10
template <>
Unk_243c458* Unk_New::Create<Unk_243c458, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_144ac10_Arg1* p1_ = reinterpret_cast<Unk_144ac10_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_243c458;
    new (reinterpret_cast<Unk_243c338*>(r1->field_550)) Unk_243c338();
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_243c458*>(r1);
}

// 0x710144caf0
bool Unk_144caf0(void* a0) {
    Unk_144caf0_Self* self = static_cast<Unk_144caf0_Self*>(a0);
    u32 v0 = self->field_88;
    bool v1;
    if (v0 == 0) {
        if (Unk_c44310(Unk_24ba638, 1)) {
            Unk_c43ed0(Unk_24ba638, 1, 1, 0);
            Unk_eb7730(reinterpret_cast<u64>(self->field_80));
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
            Unk_1447eb0(self->field_78);
            Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), true, true);
            self->field_88 = 1;
            v1 = false;
        } else {
            v1 = false;
        }
    } else {
        if (v0 != 1) {
            v1 = true;
        } else {
            u32 v2 = !Unk_eb6630(self->field_78, 0);
            v1 = (Unk_eb7790(self->field_80) & v2) != 0;
        }
    }
    return v1;
}
