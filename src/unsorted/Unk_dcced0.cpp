// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23e0778;
struct Unk_c99c60;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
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
struct Unk_c9f940_Result_208_0;
struct Unk_c9f940_Result_578;
struct Unk_c9f940_Result {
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
    virtual f32 vf47(void*, f32);
    u8 _8[0x200];
    Unk_c9f940_Result_208_0** field_208;
    Unk_c9f940_Result_208_0** field_210;
    u8 _218[0x360];
    Unk_c9f940_Result_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_578, 0x578);
struct Unk_dcced0_Self {
    u64 _0[0x96];
    u32 field_4b0;
    f32 field_4b4;
    u8 _4b8[0x29d];
    u8 field_755;
    u8 _756[0xe];
    u32 field_764;
};
PKMN_OFFSET_ASSERT(Unk_dcced0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_dcced0_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_dcced0_Self, field_755, 0x755);
PKMN_OFFSET_ASSERT(Unk_dcced0_Self, field_764, 0x764);
struct Unk_c9f940_Result_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c9f940_Result_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result_578, field_48, 0x48);
struct Unk_c9f940_Result_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result_208_0, field_50, 0x50);
struct Unk_dcced0_S0 {
    u64 _0[0x1];
};
struct Unk_dcced0_S1 {
    u64 _0[0x1];
};
struct Unk_dcced0_S2 {
    u64 _0[0x1];
};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c99c60_getField1d0(const Unk_c99c60*);
void Unk_dd2f50(void*, bool);
void Unk_d44d60(void*);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);
extern void* Unk_27d6158;
extern u8 Unk_27d9bd0;

// 0x7100dcced0
void Unk_dcced0(void* a0) {
    Unk_dcced0_Self* self = static_cast<Unk_dcced0_Self*>(a0);
    Unk_dcced0_S2 l2;
    Unk_dcced0_S1 l1;
    Unk_dcced0_S0 l0;
    Unk_c9f940_Result* r0;
    Unk_c9f940_Result* r1;
    Unk_c9f940_Result_208_0** p0;
    Unk_c9f940_Result_208_0** p1;
    Unk_c9f940_Result_208_0** p2;
    Unk_c9f940_Result_208_0** p3;
    void* p4;
    Unk_c9f940_Result* r2;
    Unk_c9f940_Result_208_0** p5;
    Unk_c9f940_Result_208_0** p6;
    Unk_c9f940_Result_208_0* p7;
    Unk_c9f940_Result_208_0* p8;
    Unk_c9f940_Result_578* p9;
    Unk_23dcdd0* r3;
    Unk_23dcdd0* p10;
    Unk_23dcdd0* p11;
    if (self->field_755 == 0) {
        return;
    }
    r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                    *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    if (self->field_764 != 0) {
        return;
    }
    r1 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                    *reinterpret_cast<Unk_c9f940_Tag*>(&l1));
    p0 = r1->field_208;
    p1 = r1->field_210;
    if (p0 != p1) {
        p2 = p0;
        for (;;) {
            p3 = p2 + 1;
            p4 = &(*p2)->field_50;
            if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
                break;
            }
            if (p1 == p3) {
                goto label0;
            }
            p2 = p3;
        }
        if (Unk_c99c60_getField1d0(
                reinterpret_cast<const Unk_c99c60*>(reinterpret_cast<u64>(p4) - 0x50))) {
            return;
        }
    }
label0:;
    if (r0->vf47(&Unk_27d9bd0, 0.0f) < self->field_4b4) {
        return;
    }
    r2 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                    *reinterpret_cast<Unk_c9f940_Tag*>(&l2));
    p7 = r2->field_210 - r2->field_208 != 0 ? *r2->field_208 : nullptr;
    if (!Unk_61a530<Unk_23e0778>(reinterpret_cast<Unk_239a498*>(&p7->field_50))) {
        return;
    }
    Unk_dd2f50(self, true);
    self->field_764 = self->field_4b0;
    Unk_d44d60(r0);
    p9 = r0->field_578;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c9f940_Result_578_48*>(&p9->field_48)->vf2();
        r3 = Unk_LockAs<Unk_23dcdd0>(p9).Release();
        p10 = r3;
    } else {
        p10 = nullptr;
    }
    if (p10 == nullptr) {
        p11 = nullptr;
    } else {
        p11 = p10;
    }
    Unk_c6ceb0(p11, 0x234c36021969e22c);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p11->field_48)->vf3();
    }
    if (p9 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c9f940_Result_578_48*>(&p9->field_48)->vf3();
}
