// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1131490;
struct Unk_11315f0;
struct Unk_1131790;
struct Unk_1160ce0;
struct Unk_239a418;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1160d50_Return {
    u64 field_0;
    u64 field_8;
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_2399bf0_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
struct Unk_2419ad0_Base : Unk_2399bf0 {
    void vf0();
    Unk_2419ad0_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2419ad0_Base, field_98, 0x98);
struct Unk_23a1be8;
struct Unk_2419ad0 : Unk_2419ad0_Base {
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
    ~Unk_2419ad0();
    Unk_2419ad0();
    u8 _99[0x7];
    Unk_23a1be8* field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    void* field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    void* field_f0;
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    bool field_108;
    u8 _109[0x7];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    void* field_128;
    u64 field_130;
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2419ad0, field_138, 0x138);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
template <>
struct std::__1::vector<Unk_1131490, Unk_2771620_Allocator<Unk_1131490>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>> {
    void reserve(u64);
};
struct Unk_1135fd0_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1135fd0_Local60, field_8, 0x8);
struct Unk_1135fd0_S1 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1135fd0_Self_510_8;
struct Unk_1135fd0_Self_510 {
    u8 field_0;
    u8 _1[0x7];
    Unk_1135fd0_Self_510_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_Self_510, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1135fd0_Self_510, field_8, 0x8);
struct Unk_1135fd0_Self_510_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1135fd0_S2 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_S2, field_68, 0x68);
struct Unk_1135fd0_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_S0, field_50, 0x50);
struct Unk_1135fd0_Self_510_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_Self_510_8, field_48, 0x48);
struct Unk_1135fd0_Self {
    u64 _0[0xa2];
    u8 field_510[0x200];
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1135fd0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_1135fd0_Self, field_710, 0x710);
struct Unk_241b640 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27ea138 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }
};
void* Unk_1160ce0_getField80Ptr(Unk_1160ce0*);
Unk_1160d50_Return Unk_1160d50(Unk_239a418*);
bool Unk_1162d40(void*, void*);
inline Unk_2419ad0_Base::Unk_2419ad0_Base() : Unk_2399bf0(5) {
    field_75 = 1;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 1;
}

// 0x7101131370
Unk_2419ad0::Unk_2419ad0() : Unk_2419ad0_Base() {
    field_a0 = nullptr;
    std::__1::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>>*>(
            &field_110);
    std::__1::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>>*>(
            &field_a8);
    void* p2 = field_8;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = p2;
    field_d0 = 0;
    field_d8 = 0;
    field_c8 = 0;
    std::__1::vector<Unk_1131490, Unk_2771620_Allocator<Unk_1131490>>* p3 =
        reinterpret_cast<std::__1::vector<Unk_1131490, Unk_2771620_Allocator<Unk_1131490>>*>(
            &field_d8);
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = p2;
    field_f8 = 0;
    field_100 = 0;
    field_108 = false;
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
    field_128 = p2;
    field_130 = 0;
    field_138 = 0;
    Unk_Assign(field_a0, Unk_239a418_Ref<Unk_23a1be8>(Unk_New().Create<Unk_23a1be8>(
                             static_cast<Unk_239a418_Allocator*>(p2))));
    p3->reserve(0x40);
    p1->reserve(0x40);
    p0->reserve(0x80);
}

// 0x7101135fd0
void Unk_1135fd0(void* a0) {
    Unk_1135fd0_Self* self = static_cast<Unk_1135fd0_Self*>(a0);
    Unk_1135fd0_Self_510* p0 = reinterpret_cast<Unk_1135fd0_Self_510*>(self->field_510);
    do {
        u8 v0 = p0->field_0;
        if (v0 == 0 && p0->field_8 != nullptr) {
            void* r0 = Unk_1160ce0_getField80Ptr(reinterpret_cast<Unk_1160ce0*>(self));
            u64 v1 = 0;
            do {
                void* p1 =
                    reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(r0) + v1));
                if (p1 != nullptr) {
                    Unk_1160d50_Return r1 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(self));
                    Unk_1135fd0_Local60 l0;
                    l0.field_0 = r1.field_0;
                    l0.field_8 = r1.field_8;
                    if (Unk_1162d40(p1, &l0)) {
                        Unk_1135fd0_S0* p2 = reinterpret_cast<Unk_1135fd0_S0*>(
                            *reinterpret_cast<u64*>(static_cast<u8*>(r0) + v1));
                        Unk_1135fd0_S1* p3 = reinterpret_cast<Unk_1135fd0_S1*>(&p2->field_50);
                        void* r2 = p3->vf0();
                        Unk_239a418_Type* p4 = Unk_27ea138::Unk_GetType();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), p4)) {
                            break;
                        }
                        void* p5 = p0->field_8;
                        Unk_1135fd0_S2* p6 =
                            *reinterpret_cast<Unk_1135fd0_S2**>(reinterpret_cast<u64>(p3) - 0x50);
                        u64 v2 = p6->field_68;
                        reinterpret_cast<void (*)(u64, void*)>(v2)(reinterpret_cast<u64>(p3) - 0x50,
                                                                   p5);
                        break;
                    }
                }
                v1 = v1 + 8;
            } while (v1 != 0x100);
            Unk_1135fd0_Self_510_8* p7 = p0->field_8;
            p0->field_8 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1135fd0_Self_510_8_48*>(&p7->field_48)->vf3();
            }
        }
        p0 = p0 + 1;
    } while (p0 != reinterpret_cast<Unk_1135fd0_Self_510*>(self->field_710));
}
