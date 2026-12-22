// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_2431030;
struct Unk_2431298;
struct Unk_2431368;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_133ddc0_Self_708 {
    u32 _0[0x17];
    u8 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_133ddc0_Self_708, field_5c, 0x5c);
struct Unk_133ddc0_Self {
    u64 _0[0xe1];
    Unk_133ddc0_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_133ddc0_Self, field_708, 0x708);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_13401a0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_13401a0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13401a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13401a0_Self_60;
struct Unk_2431618;
struct Unk_13401a0_Self_90;
struct Unk_13401a0_Self {
    u64 _0[0xc];
    Unk_13401a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_13401a0_Self_70* field_70;
    u8 _78[0x8];
    Unk_2431618* field_80;
    u64 field_88;
    Unk_13401a0_Self_90* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13401a0_Self, field_98, 0x98);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2431618;
struct Unk_13401a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_13401a0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13401a0_Self_60 {
    u64 _0[0xc];
    Unk_13401a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_Self_60, field_60, 0x60);
struct Unk_13401a0_S1 {
    u64 _0[0xe1];
    Unk_13401a0_Self_90* field_708;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_S1, field_708, 0x708);
struct Unk_13401a0_S2 {
    u64 _0[0xe3];
    u64 field_718;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_S2, field_718, 0x718);
struct Unk_13401a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_Self_70, field_48, 0x48);
struct Unk_13401a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13401a0_Self_90, field_48, 0x48);
struct Unk_13401a0_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13401a0_S0, field_50, 0x50);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1354df0_Result2;
struct Unk_1354df0_Result;
struct Unk_1354df0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1354df0_Result2* vf2();
    virtual Unk_1354df0_Result* vf3();
};
struct Unk_1354df0_Result1;
struct Unk_1354df0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1354df0_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Result, field_8, 0x8);
struct Unk_1354df0_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_1354df0_Result2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Result2, field_8, 0x8);
struct Unk_1354df0_Result4;
struct Unk_1354df0_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1354df0_Result4* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Result3, field_8, 0x8);
struct Unk_1354df0_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64);
};
struct Unk_1354df0_Result6 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Result6, field_8, 0x8);
struct Unk_1354df0_Result5 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Result5, field_8, 0x8);
struct Unk_1354df0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1354df0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1354df0_Return, field_8, 0x8);
struct Unk_1355300_Result2;
struct Unk_1355300_Result;
struct Unk_1355300_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1355300_Result2* vf2();
    virtual Unk_1355300_Result* vf3();
};
struct Unk_1355300_Result1;
struct Unk_1355300_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1355300_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Result, field_8, 0x8);
struct Unk_1355300_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_1355300_Result2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Result2, field_8, 0x8);
struct Unk_1355300_Result4;
struct Unk_1355300_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1355300_Result4* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Result3, field_8, 0x8);
struct Unk_1355300_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64, u64);
};
struct Unk_1355300_Result6 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Result6, field_8, 0x8);
struct Unk_1355300_Result5 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Result5, field_8, 0x8);
struct Unk_1355300_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355300_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1355300_Return, field_8, 0x8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x710133ddc0
Unk_239a418_Ref<Unk_239a418> Unk_133ddc0(void* a0, u64 a1) {
    Unk_133ddc0_Self* self = static_cast<Unk_133ddc0_Self*>(a0);
    if (a1 != 0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    if (self->field_708->field_5c != 0) {
        return Unk_e7c160_Next<Unk_2431298>(self);
    }
    return Unk_e7c160_Next<Unk_2431368>(self);
}

// 0x71013401a0
u64 Unk_13401a0(void* a0) {
    Unk_13401a0_Self* self = static_cast<Unk_13401a0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "StateReportSave");
    self->field_98 = 0;
    Unk_13401a0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_2431618* r1 = p0->field_4f8->Unk_a7bb80<Unk_2431618>(Unk_5cfaf0_Name("ViewReport"));
    self->field_80 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13401a0_Self_60* p4 = self->field_60;
    Unk_13401a0_S0* p6;
    if (p4 != nullptr) {
        Unk_13401a0_Self_60_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            Unk_239a418_Type* r2 = p5->vf0();
            if (!Unk_IsKind(r2, Unk_23f41d0::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<Unk_13401a0_S0*>(reinterpret_cast<u64>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    if (!Unk_61a530<Unk_2431030>(reinterpret_cast<Unk_239a498*>(p6->field_50))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13401a0_Self_90* p7 =
        reinterpret_cast<Unk_13401a0_S1*>(reinterpret_cast<u64>(p6->field_50) - 0x50)->field_708;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13401a0_Self_90_48*>(&p7->field_48)->vf2();
    }
    Unk_13401a0_Self_90* p8 = self->field_90;
    u64 v0;
    if (p8 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_13401a0_Self_90_48*>(&p8->field_48)->vf3();
        self->field_90 = nullptr;
        v0 = r3;
    } else {
        v0 = 0;
    }
    self->field_90 = p7;
    self->field_88 =
        reinterpret_cast<Unk_13401a0_S2*>(reinterpret_cast<u64>(p6->field_50) - 0x50)->field_718;
    if (p7 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return v0;
}

// 0x7101354df0
Unk_1354df0_Return Unk_1354df0(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_1354df0_Self* self = static_cast<Unk_1354df0_Self*>(a0);
    if (static_cast<u64>(a1) <= a3) {
        Unk_1354df0_Result* r0 = self->vf3();
        Unk_1354df0_Result1* r1 = r0->vf5();
        u8 l0;
        bool v0;
        if (r1->vf2(1, r0->field_8)) {
            v0 = r0->vf2(&l0, 1, 0);
        } else {
            v0 = false;
        }
        Unk_1354df0_Result2* r2 = self->vf2();
        ++r2->field_8;
        if (v0 && l0 == 9) {
            u64 v1 = static_cast<u64>(a1) << 1;
            Unk_1354df0_Result3* r3 = reinterpret_cast<Unk_1354df0_Result3*>(self->vf3());
            if (a2 != 0) {
                Unk_1354df0_Result4* r4 = r3->vf5();
                if (r4->vf2(v1, r3->field_8)) {
                    bool r5 = r3->vf2(a2, v1, 0);
                    Unk_1354df0_Result5* r6 = reinterpret_cast<Unk_1354df0_Result5*>(self->vf2());
                    r6->field_8 += v1;
                    if (r5) {
                        return {1, static_cast<u64>(a1)};
                    }
                } else {
                    Unk_1354df0_Result6* r7 = reinterpret_cast<Unk_1354df0_Result6*>(self->vf2());
                    r7->field_8 += v1;
                }
            } else {
                Unk_1354df0_Result6* r8 = reinterpret_cast<Unk_1354df0_Result6*>(self->vf2());
                r8->field_8 += v1;
            }
        }
    }
    return {0, static_cast<u64>(a1)};
}

// 0x7101355300
Unk_1355300_Return Unk_1355300(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_1355300_Self* self = static_cast<Unk_1355300_Self*>(a0);
    if (static_cast<u64>(a1) <= a3) {
        Unk_1355300_Result* r0 = self->vf3();
        Unk_1355300_Result1* r1 = r0->vf5();
        u8 l0;
        bool v0;
        if (r1->vf2(1, r0->field_8)) {
            v0 = r0->vf2(&l0, 1, 0);
        } else {
            v0 = false;
        }
        Unk_1355300_Result2* r2 = self->vf2();
        ++r2->field_8;
        if (v0 && l0 == 8) {
            Unk_1355300_Result3* r3 = reinterpret_cast<Unk_1355300_Result3*>(self->vf3());
            if (a2 != 0) {
                Unk_1355300_Result4* r4 = r3->vf5();
                if (r4->vf2(static_cast<u64>(a1), r3->field_8)) {
                    bool r5 = r3->vf2(a2, static_cast<u64>(a1), 0);
                    Unk_1355300_Result5* r6 = reinterpret_cast<Unk_1355300_Result5*>(self->vf2());
                    r6->field_8 += static_cast<u64>(a1);
                    if (r5) {
                        return {1, static_cast<u64>(a1)};
                    }
                } else {
                    Unk_1355300_Result6* r7 = reinterpret_cast<Unk_1355300_Result6*>(self->vf2());
                    r7->field_8 += static_cast<u64>(a1);
                }
            } else {
                Unk_1355300_Result6* r8 = reinterpret_cast<Unk_1355300_Result6*>(self->vf2());
                r8->field_8 += static_cast<u64>(a1);
            }
        }
    }
    return {0, static_cast<u64>(a1)};
}
