// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115ba20;
struct Unk_11e4c40;
struct Unk_23b8fb8;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
template <typename>
struct Unk_fefcb0_Weak;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_27771c8_Object_170 {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_170, field_130, 0x130);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27771c8_Object_178 {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_178, field_130, 0x130);
struct Unk_11f1fd0_Self_5b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f1fd0_Local28;
struct Unk_11f1fd0_Self_5b0;
struct Unk_11f1fd0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11f1fd0_Local28 vf2();
    u8 _8[0x60];
    void* field_68;
    u8 _70[0x540];
    Unk_11f1fd0_Self_5b0* field_5b0;
    u8 _5b8[0x28];
    u8 field_5e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Self, field_5e0, 0x5e0);
struct Unk_11f1fd0_Local40_0;
struct Unk_11f1fd0_Local40 {
    Unk_11f1fd0_Local40_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Local40, field_8, 0x8);
struct Unk_11f1fd0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11f1fd0_Local28 {
    Unk_11f1fd0_Local28() {}
    Unk_11f1fd0_Local28(const Unk_11f1fd0_Local28&);
    Unk_11f1fd0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Local28, field_0, 0x0);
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
    u8 _50[0x120];
    Unk_27771c8_Object_170* field_170;
    Unk_27771c8_Object_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_178, 0x178);
struct Unk_11f1fd0_Self_5b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Self_5b0, field_48, 0x48);
struct Unk_11f1fd0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f1fd0_Local40_0, field_48, 0x48);
struct Unk_2422428_0 {
    virtual ~Unk_2422428_0() {}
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
    virtual void vf29(void*);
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
    u8 _8[0x40];
};
struct Unk_2422428_48 {
    virtual ~Unk_2422428_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2422428_50 {
    virtual void vf6();
    virtual ~Unk_2422428_50() {}
    u8 _58[0x408];
    void* field_460;
    void* field_468;
    u8 _470[0xa8];
    u8 field_518;
    u8 _519[0x87];
};
struct Unk_2422428_5a0 {
    virtual void vf5a0_0();
    virtual void vf5a0_1();
    virtual void vf42();
    virtual void vf5a0_3();
    virtual void vf5a0_4();
    virtual void vf5a0_5();
    virtual void vf5a0_6();
    virtual void vf5a0_7();
    virtual ~Unk_2422428_5a0() {}
    virtual void vf5a0_10();
    virtual void vf5a0_11();
    virtual void vf5a0_12();
    virtual void vf36();
    virtual void vf5a0_14();
};
struct Unk_2422428_5a8 {
    virtual void vf39();
    virtual void vf5a8_1();
    virtual void vf41();
    virtual void vf40();
    virtual void vf5a8_4();
    u8 _5b0[0x8];
    void* field_5b8;
    u8 _5c0[0x20];
};
struct Unk_2422428_5e0 {
    virtual void vf43();
};
struct Unk_2422428_5e8 {
    virtual void vf5e8_0();
};
struct Unk_2422428 : Unk_2422428_0,
                     Unk_2422428_48,
                     Unk_2422428_50,
                     Unk_2422428_5a0,
                     Unk_2422428_5a8,
                     Unk_2422428_5e0,
                     Unk_2422428_5e8 {
    virtual void vf42();
    ~Unk_2422428();
};
PKMN_OFFSET_ASSERT(Unk_2422428, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2422428, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2422428, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_2422428, field_5b8, 0x5b8);
struct Unk_11f2fa0_Local48 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_Local48, field_20, 0x20);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2422940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    struct {
        u8 field_88[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_2422940, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2422940, field_88, 0x88);
struct Unk_2422940_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2420468;
struct Unk_2421a40;
struct Unk_24202e0;
struct Unk_11f2fa0_S0 {
    u64 _0[0x11];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11f2fa0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f2fa0_S0, field_a8, 0xa8);
struct Unk_11f2fa0_S1 {
    u64 _0[0x1];
};
struct Unk_11f4ee0;
template <class T>
void Unk_11f2320(void*, u16, bool);
void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba170;
Unk_239a418_Ref<void> Unk_11f2be0();
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
void Unk_11cd220(void*, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11e4c40_setField114(Unk_11e4c40*, f32);
void Unk_11cbb40(void*, f32);
void Unk_11cbcb0(void*, f32);

// 0x71011f1fd0
void Unk_11f1fd0(void* a0) {
    Unk_11f1fd0_Self* self = static_cast<Unk_11f1fd0_Self*>(a0);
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
    Unk_27771c8_Object_170* p3 = p2->field_170;
    p3->field_130 |= 2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    void* p4 = self->field_68;
    Unk_27771c8* p5;
    if (p4 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p4).Release();
        p5 = r1;
    } else {
        p5 = nullptr;
    }
    Unk_27771c8* p6;
    if (p5 == nullptr) {
        p6 = nullptr;
    } else {
        p6 = p5;
    }
    Unk_27771c8_Object_178* p7 = p6->field_178;
    u64 v0 = p7->field_130 | 2;
    p7->field_130 = v0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p6->field_48)->vf3();
    }
    Unk_11f1fd0_Self_5b0* p8 = self->field_5b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11f1fd0_Self_5b0_48*>(&p8->field_48)->vf2();
    }
    Unk_11f2320<Unk_11f4ee0>(p8, 0, false);
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11f1fd0_Self_5b0_48*>(&p8->field_48)->vf3();
    }
    Unk_11f1fd0_Local28 l0 = self->vf2();
    Unk_11f1fd0_Local40_0* p9 = l0.field_0;
    void* p10 = self->field_5e0;
    Unk_11f1fd0_Local40 l1;
    l1.field_0 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11f1fd0_Local40_0_48*>(&p9->field_48)->vf2();
        l1.field_8 = p10;
        Unk_Release(l0.field_0);
        Unk_6aea40(Unk_24ba170, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l1));
        Unk_Release(l1.field_0);
        return;
    }
    l1.field_8 = p10;
    Unk_6aea40(Unk_24ba170, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l1));
    Unk_Release(l1.field_0);
}

// 0x71011f2fa0
void Unk_2422428::vf42() {
    Unk_11f2fa0_Local48 l0;
    Unk_11f2fa0_S1 l2;
    void* p0;
    Unk_2422940* r0;
    Unk_2422940* p1;
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    bool r1;
label0:;
    p0 = field_5b8;
    if (p0 != nullptr) {
    label1:;
        r0 = Unk_LockAs<Unk_2422940>(p0).Release();
        p1 = r0;
    } else {
    label2:;
        p1 = nullptr;
    }
label3:;
    if (p1 == nullptr) {
    label4:;
        *reinterpret_cast<u64*>(&l0) = static_cast<Unk_11f2fa0_S0*>(nullptr)->field_88;
        v0 = static_cast<Unk_11f2fa0_S0*>(nullptr)->field_90;
        v1 = static_cast<Unk_11f2fa0_S0*>(nullptr)->field_98;
        v2 = static_cast<Unk_11f2fa0_S0*>(nullptr)->field_a0;
        v3 = static_cast<Unk_11f2fa0_S0*>(nullptr)->field_a8;
        l0.field_18 = v2;
        l0.field_20 = v3;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = v0;
        l0.field_10 = v1;
    } else {
    label5:;
        *reinterpret_cast<Unk_Block<0x28>*>(&l0) =
            *reinterpret_cast<Unk_Block<0x28>*>(p1->field_88);
        reinterpret_cast<Unk_2422940_Object_48*>(&p1->field_48)->vf3();
    }
label6:;
    {
        Unk_239a418_Ref<void> l1 = Unk_11f2be0();
        r1 = Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(l1.m_ptr));
    }
    if (!r1) {
    label7:;
        Unk_11cd220(Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(field_460),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l2)),
                    l0.field_0);
        Unk_11e4c40_setField114(reinterpret_cast<Unk_11e4c40*>(Unk_59bee0<Unk_2421a40>(
                                    static_cast<Unk_27771c8*>(field_468),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_2421a40>*>(&l2))),
                                l0.field_4);
        Unk_11cbb40(Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l2)),
                    l0.field_8);
        Unk_11cbcb0(Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l2)),
                    l0.field_c);
    }
label8:;
    if (field_518 == *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x24)) {
    label9:;
        return;
    }
label10:;
    vf29(&l0.field_10);
}
