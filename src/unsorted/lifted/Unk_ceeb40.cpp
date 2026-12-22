// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23e8d60;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_23dd820 {
    Unk_23dd820(void*, void*, void*);
    u32 _0[0xdb];
    u32 field_36c;
    u8 _370[0x8];
    u32 field_378;
    u8 _37c[0x1dc];
    u64 field_558;
    u8 _560[0x4];
    u8 field_564[0xc];
    u64 field_570;
    u64 field_578;
    u64 field_580;
    bool field_588;
    u8 _589[0x2b];
    u32 field_5b4;
    u16 field_5b8;
};
PKMN_OFFSET_ASSERT(Unk_23dd820, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_5b8, 0x5b8);
struct Unk_ceeb40_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ceeb40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ceeb40_S0, field_4, 0x4);
struct Unk_23e4758_0 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_23e4758_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e4758_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4758 : Unk_23e4758_0, Unk_23e4758_48, Unk_23e4758_50 {
    void vf0();
    Unk_23e4758() {}
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_239ca40;
struct Unk_cef110_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_239ca40* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cef110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cef110_Self, field_78, 0x78);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cef110_S0 {
    u64 _0[0x1];
};
struct Unk_cef260_Self_578 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cef260_Self_578, field_54, 0x54);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cef260_Self_580 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cef260_Self_580, field_54, 0x54);
struct Unk_23dcdd0 {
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
    virtual bool vf12();
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_cef260_Self {
    u64 _0[0xaf];
    Unk_cef260_Self_578* field_578;
    Unk_cef260_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_cef260_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_cef260_Self, field_580, 0x580);
struct Unk_cf1820_Self_208_0;
struct Unk_cf1820_Self {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual bool vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    u8 _8[0x200];
    Unk_cf1820_Self_208_0** field_208;
    Unk_cf1820_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_cf1820_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_cf1820_Self, field_210, 0x210);
struct Unk_cf1820_Self_208_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf1820_Self_208_0, field_50, 0x50);
struct Unk_cf3680_Self_8_0_50 {
    virtual void* vf0();
};
struct Unk_cf3680_Self_8_0;
struct Unk_cf3680_Self {
    u64 _0[0x1];
    Unk_cf3680_Self_8_0** field_8;
    Unk_cf3680_Self_8_0** field_10;
};
PKMN_OFFSET_ASSERT(Unk_cf3680_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf3680_Self, field_10, 0x10);
struct Unk_cf3680_Self_8_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cf3680_Self_8_0, field_50, 0x50);
struct Unk_27effd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27f0240 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcb30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
};
struct Unk_23e54c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }
};
struct Unk_cf4c00_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4c00_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4c00_Arg2_0, field_48, 0x48);
struct Unk_cf4c00_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf4c00_Self, field_78, 0x78);
struct Unk_d01720_Return;
struct Unk_13f6c00_Object {
    Unk_d01720_Return Unk_d01720(s32);
    void Unk_d01760(bool);
    u64 _0[0xd6];
    u8 field_6b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13f6c00_Object, field_6b0, 0x6b0);
struct Unk_d01720_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d01720_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d01720_S0, field_8, 0x8);
struct Unk_d01720_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d01720_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d01720_Return, field_8, 0x8);
struct Unk_24ba4e0_Data_0_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24322c8 {
    void Unk_1364c50(const s32&, const u8&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24322c8, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4b];
    Unk_24322c8* field_258;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_258, 0x258);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
bool Unk_c82900(void*);
void Unk_c62750(void*, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ceeb40
void Unk_ceeb40(void* a0, void* a1, void* a2, void* a3) {
    s32* p3_ = static_cast<s32*>(a3);
    Unk_ceeb40_S0* p0 = reinterpret_cast<Unk_ceeb40_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    void* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    new (a0) Unk_23dd820(a1, a2, p1);
    new (a0) Unk_23e4758;
    static_cast<Unk_23dd820*>(a0)->field_558 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23dd820*>(a0)->field_564),
               static_cast<nn::os::EventClearMode>(1), false);
    static_cast<Unk_23dd820*>(a0)->field_588 = false;
    static_cast<Unk_23dd820*>(a0)->field_580 = 0;
    static_cast<Unk_23dd820*>(a0)->field_578 = 0;
    static_cast<Unk_23dd820*>(a0)->field_570 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dd820*>(a0)) + 0x5ac) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dd820*>(a0)) + 0x5a4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dd820*>(a0)) + 0x59c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dd820*>(a0)) + 0x594) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dd820*>(a0)) + 0x58c) = 0;
    static_cast<Unk_23dd820*>(a0)->field_5b4 = 0x3f800000;
    static_cast<Unk_23dd820*>(a0)->field_36c |= 4;
    static_cast<Unk_23dd820*>(a0)->field_5b8 = 0;
    static_cast<Unk_23dd820*>(a0)->field_378 |= 8;
}

// 0x7100cef110
void Unk_cef110(void* a0) {
    Unk_cef110_Self* self = static_cast<Unk_cef110_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_cef110_S0 l0;
    self->field_78 =
        Unk_59bee0<Unk_239ca40>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
}

// 0x7100cef260
bool Unk_cef260(void* a0) {
    Unk_cef260_Self* self = static_cast<Unk_cef260_Self*>(a0);
    if (!Unk_c82900(self)) {
        return false;
    }
    Unk_cef260_Self_578* p0 = self->field_578;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_cef260_Self_578* p1 = self->field_578;
            Unk_23dcdd0* p2;
            if (p1 != nullptr) {
                Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23dcdd0* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf12();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p3->field_48)->vf3();
            }
            if (!r1) {
                return false;
            }
        }
    }
    Unk_cef260_Self_580* p4 = self->field_580;
    if (p4 != nullptr) {
        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_cef260_Self_580* p5 = self->field_580;
            Unk_23dcdd0* p6;
            if (p5 != nullptr) {
                Unk_23dcdd0* r2 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
                p6 = r2;
            } else {
                p6 = nullptr;
            }
            Unk_23dcdd0* p7;
            if (p6 == nullptr) {
                p7 = nullptr;
            } else {
                p7 = p6;
            }
            bool r3 = p7->vf12();
            if (p7 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p7->field_48)->vf3();
            }
            if (!r3) {
                return false;
            }
        }
    }
    return true;
}

// 0x7100cf1820
void Unk_cf1820(void* a0, bool a1) {
    Unk_cf1820_Self* self = static_cast<Unk_cf1820_Self*>(a0);
    Unk_c62750(self, a1 & 1);
    if (self->vf31()) {
        return;
    }
    if (a1 & 1) {
        self->vf60();
        return;
    }
    Unk_cf1820_Self_208_0** p0 = self->field_208;
    Unk_cf1820_Self_208_0** p1 = self->field_210;
    if (p0 != p1) {
        Unk_cf1820_Self_208_0** p2 = p0;
        do {
            Unk_cf1820_Self_208_0** p3 = p2 + 1;
            if (Unk_61a530<Unk_23e8d60>(reinterpret_cast<Unk_239a498*>((*p2)->field_50))) {
                return;
            }
            p2 = p3;
        } while (p1 != p2);
    }
    self->vf59();
}

// 0x7100cf3680
u64 Unk_cf3680(void* a0) {
    Unk_cf3680_Self* self = static_cast<Unk_cf3680_Self*>(a0);
    Unk_cf3680_Self_8_0** p0 = self->field_8;
    Unk_cf3680_Self_8_0** p1 = self->field_10;
    Unk_cf3680_Self_8_0** p2 = p0;
    Unk_cf3680_Self_8_0_50* p4;
    void* r0;
    Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return 0;
        }
        Unk_cf3680_Self_8_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_cf3680_Self_8_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e54c0::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5));
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50);
}

// 0x7100cf4c00
void Unk_cf4c00(void* a0, u64 a1, void* a2) {
    Unk_cf4c00_Self* self = static_cast<Unk_cf4c00_Self*>(a0);
    Unk_cf4c00_Arg2_0** p2_ = static_cast<Unk_cf4c00_Arg2_0**>(a2);
    void* p0 = self->field_78;
    Unk_cf4c00_Arg2_0* p1 = *p2_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf4c00_Arg2_0_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_cf4c00_Arg2_0_48*>(&p1->field_48)->vf2();
    }
    Unk_cf4c00_Arg2_0** p2 = &reinterpret_cast<Unk_cf4c00_Arg2_0**>(reinterpret_cast<u8*>(p0) +
                                                                    0x68)[static_cast<u32>(a1)];
    Unk_cf4c00_Arg2_0* p3 = *p2;
    *p2 = p1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cf4c00_Arg2_0_48*>(&p3->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf4c00_Arg2_0_48*>(&p1->field_48)->vf3();
}

// 0x7100d01720
Unk_d01720_Return Unk_13f6c00_Object::Unk_d01720(s32 a0) {
    Unk_d01720_S0* p0 = &reinterpret_cast<Unk_d01720_S0*>(reinterpret_cast<u8*>(this) + 0x5f0)[a0];
    return {p0->field_0, p0->field_8};
}

// 0x7100d01760
void Unk_13f6c00_Object::Unk_d01760(bool a0) {
    bool l0;
    l0 = (a0 & 1) != 0;
    Unk_24322c8* p0 = Unk_24ba4e0->field_258;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_258_48*>(&p0->field_48)->vf2();
    }
    p0->Unk_1364c50(*reinterpret_cast<s32*>(field_6b0), *reinterpret_cast<u8*>(&l0));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_258_48*>(&p0->field_48)->vf3();
}
