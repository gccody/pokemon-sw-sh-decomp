// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1120d00;
struct Unk_1124160;
struct Unk_1124160_arg1;
struct Unk_1124170;
struct Unk_1124170_arg1;
struct Unk_1230ca0;
struct Unk_1233160;
struct Unk_1233160_arg1;
struct Unk_1233170;
struct Unk_1233170_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct deque;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1230930_Return {
    void* field_0;
    void* field_8;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1230660_Self_60_50 {
    virtual void* vf0();
};
template <>
struct std::__1::deque<Unk_1230ca0, Unk_2771620_Allocator<Unk_1230ca0>> {
    void push_back(const Unk_1230ca0&);
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u8 _18[0x20];
    u64 field_38;
    u64 field_40;
};
struct Unk_1230660_Locale0_0;
struct Unk_1230660_Local170 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1230660_Locale0_0** field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1230660_Local170, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1230660_Local170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1230660_Local170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1230660_Local170, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1230660_Local170, field_20, 0x20);
struct Unk_1230660_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1230660_Local170* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1230660_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1230660_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1230660_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1230660_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1230660_Locald0, field_20, 0x20);
struct Unk_1230660_Self_60;
struct Unk_1230660_Self {
    u64 _0[0xc];
    Unk_1230660_Self_60* field_60;
    u8 _68[0x1b8];
    std::__1::deque<Unk_1230ca0, Unk_2771620_Allocator<Unk_1230ca0>>* field_220;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1230660_Self, field_220, 0x220);
struct Unk_1230660_S0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1230660_S0, field_0, 0x0);
struct Unk_1230660_Locale0_0_358;
struct Unk_1230660_Locale0_0 {
    u64 _0[0x6b];
    Unk_1230660_Locale0_0_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Locale0_0, field_358, 0x358);
struct Unk_1230660_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Self_60, field_50, 0x50);
struct Unk_1230660_Locale0_0_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1230660_Locale0_0_358, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void* Unk_122f310(void*);
s32 Unk_1120d00_getField908(const Unk_1120d00*);
bool Unk_111b4b0(u32, u32);
Unk_239a418_Ref<void> Unk_1230490(void*, u64, u64, void*);
void Unk_12330f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1233150_update() __attribute__((visibility("hidden")));
void Unk_1233160_set(const Unk_1233160*, Unk_1233160_arg1*) __attribute__((visibility("hidden")));
void Unk_1233170_set(const Unk_1233170*, Unk_1233170_arg1*) __attribute__((visibility("hidden")));
void Unk_1123d10(void*, void*);
void Unk_1123ea0_update();
void Unk_1124160_set(const Unk_1124160*, Unk_1124160_arg1*);
void Unk_1124170_set(const Unk_1124170*, Unk_1124170_arg1*);
void Unk_1157ef0(void*, void*);
u64 Unk_1061890(u64, u32);
Unk_1230930_Return Unk_1230930(void*, void*, u64);
extern u64 Unk_27d1048;

// 0x7101230660
void Unk_1230660(void* a0, u64 a1, u64 a2, u64 a3, void* a4) {
    Unk_1230660_Self* self = static_cast<Unk_1230660_Self*>(a0);
    Unk_1230660_Locald0 l3;
    u64 l0;
    l0 = a1;
    void* r0 = Unk_122f310(self);
    Unk_1230660_Self_60_50* p0 =
        reinterpret_cast<Unk_1230660_Self_60_50*>(&self->field_60->field_50);
    void* r1 = p0->vf0();
    Unk_1230660_Locale0_0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_1230660_Locale0_0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_1230660_Locale0_0* l1;
    l1 = p1;
    s32 r2 = Unk_1120d00_getField908(static_cast<const Unk_1120d00*>(r0));
    bool r3 = Unk_111b4b0(2, 4);
    bool r4 = Unk_111b4b0(5, 0xd);
    if (r2 <= 1 && r3 && r4) {
        Unk_1230490(self, a2, a3, a4);
        Unk_239a418_Ref<Unk_1230660_Locale0_0_358> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1230660_Locale0_0_358>&>(l1->field_358));
        Unk_1230660_Local170 l2;
        l2.field_20 = &l1;
        l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12330f0));
        l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1233150_update));
        l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1233160_set));
        l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1233170_set));
        l3.field_20 = &l2;
        l3.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1123d10));
        l3.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1123ea0_update));
        l3.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124160_set));
        l3.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124170_set));
        Unk_1157ef0(p2.m_ptr, &l3);
        u64 v0 = l3.field_8;
        if (v0 != 0) {
            void* p3 = &l3.field_20;
            memset(&l3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p3);
        }
        u64 v1 = l2.field_8;
        if (v1 != 0) {
            void* p4 = &l2.field_20;
            memset(&l2, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        return;
    }
    std::__1::deque<Unk_1230ca0, Unk_2771620_Allocator<Unk_1230ca0>>* p5 = self->field_220;
    u64 v2 = Unk_27d1048;
    u64 v3 = p5->field_38;
    void* p6 = p5->field_8;
    Unk_1230660_S0** p7 =
        reinterpret_cast<Unk_1230660_S0**>(static_cast<u8*>(p6) + (v3 >> 6 & 0x3fffffffffffff8));
    void* p8 = Unk_Get(p5->field_10);
    void* p9;
    void* p10;
    Unk_1230660_S0* p11;
    Unk_1230660_S0** p12;
    u64 v4;
    if (p8 != p6) {
        p9 = p8;
        p10 = p6;
        p11 = &(*p7)[v3 & 0x1ff];
        p12 = p7;
        v4 = v3;
    } else {
        p9 = p8;
        p10 = p6;
        p11 = nullptr;
        p12 = p7;
        v4 = v3;
    }
    for (;;) {
        Unk_1230660_S0* p13;
        if (p9 == p10) {
            p13 = nullptr;
        } else {
            u8* v5 = static_cast<u8*>(reinterpret_cast<void*>(v4)) + p5->field_40;
            p13 = &static_cast<Unk_1230660_S0*>(reinterpret_cast<void*>(*reinterpret_cast<u64*>(
                static_cast<u8*>(p10) + (reinterpret_cast<u64>(v5) >> 6 &
                                         0x3fffffffffffff8))))[reinterpret_cast<u64>(v5) & 0x1ff];
        }
        if (p11 == p13) {
            break;
        }
        Unk_1230660_S0* p14;
        Unk_1230660_S0** p15;
        if (Unk_1061890(v2, p11->field_0) == 0xfd) {
            Unk_1230930_Return r5 = Unk_1230930(p5, p12, reinterpret_cast<u64>(p11));
            p14 = static_cast<Unk_1230660_S0*>(r5.field_8);
            p15 = static_cast<Unk_1230660_S0**>(r5.field_0);
        } else {
            if (reinterpret_cast<u64>(p11 + 1) - reinterpret_cast<u64>(*p12) == 0x1000) {
                Unk_1230660_S0* p16 = p12[1];
                p14 = p16;
                p15 = p12 + 1;
            } else {
                p14 = p11 + 1;
                p15 = p12;
            }
        }
        u64 v6 = p5->field_38;
        void* p17 = p5->field_8;
        void* p18 = p5->field_10;
        p9 = p18;
        p10 = p17;
        p11 = p14;
        p12 = p15;
        v4 = v6;
    }
    p5->push_back(*reinterpret_cast<Unk_1230ca0*>(&l0));
}
