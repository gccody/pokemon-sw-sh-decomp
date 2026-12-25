// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23a8100_Self;
struct Unk_23e0778;
struct Unk_23f05a8;
struct Unk_c95cf0;
struct Unk_c99bb0;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
struct Unk_ea8c70_List;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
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
struct Unk_ddcb00_Self {
    u64 _0[0x8e];
    s32 field_470;
    u8 _474[0x1c];
    f32 field_490;
    u8 _494[0x3c];
    f32 field_4d0;
    u8 _4d4[0x281];
    u8 field_755;
    u8 _756[0xa];
    u32 field_760;
    u8 _764[0x4];
    f32 field_768;
};
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_755, 0x755);
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_ddcb00_Self, field_768, 0x768);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_ddcb00_Local60 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ddcb00_Local60, field_0, 0x0);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddcb00_Arg1 {
    u64 _0[0xab];
    u8 field_558;
};
PKMN_OFFSET_ASSERT(Unk_ddcb00_Arg1, field_558, 0x558);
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
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_ddce70(void*);
bool Unk_c99bb0_check(const Unk_c99bb0*);
void Unk_c99bf0(void*, bool, f32);
bool Unk_c95cf0_check(const Unk_c95cf0*);
void Unk_c99b80(void*, f32, f32);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
extern void* Unk_27d6158;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23efef8;

inline void* Unk_ddcb00_Find(Unk_c9f940_Result_208_0** it, Unk_c9f940_Result_208_0** end) {
    for (; it != end; ++it) {
        void* p17 = &(*it)->field_50;
        if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p17)))
            return reinterpret_cast<void*>(reinterpret_cast<u64>(p17) - 0x50);
    }
    return nullptr;
}
// 0x7100ddcb00
void Unk_ddcb00(void* a0, void* a1) {
    Unk_ddcb00_Self* self = static_cast<Unk_ddcb00_Self*>(a0);
    Unk_ddcb00_Arg1* p1_ = static_cast<Unk_ddcb00_Arg1*>(a1);
    if (self->field_755 == 0) {
        return;
    }
    if (p1_->field_558 == 0) {
        return;
    }
    Unk_c9f940_Result* r0 =
        Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158), Unk_c9f940_Tag());
    if (r0->vf47(&Unk_27d9bd0, 0.0f) == Unk_1f24fe8) {
        return;
    }
    Unk_c9f940_Result* r1 =
        Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158), Unk_c9f940_Tag());
    Unk_c9f940_Result_208_0* p2;
    if (r1->field_210 - r1->field_208 == 0) {
        p2 = nullptr;
    } else {
        Unk_c9f940_Result_208_0* p3 = *r1->field_208;
        p2 = p3;
    }
    if (!Unk_61a530<Unk_23e0778>(reinterpret_cast<Unk_239a498*>(&p2->field_50))) {
        Unk_c9f940_Result* r2 =
            Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158), Unk_c9f940_Tag());
        Unk_c9f940_Result_208_0* p6;
        if (r2->field_210 - r2->field_208 == 0) {
            p6 = nullptr;
        } else {
            Unk_c9f940_Result_208_0* p7 = *r2->field_208;
            p6 = p7;
        }
        if (!Unk_61a530<Unk_23f05a8>(reinterpret_cast<Unk_239a498*>(&p6->field_50))) {
            return;
        }
    }
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
               Unk_AddressOf(Unk_5cfaf0_Name("Play_Prop_Gimmick_Get_Baloon")));
    Unk_24ba608_Data_0* p8 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p8->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p8->field_390),
                          reinterpret_cast<const u64*>(&Unk_23efef8)),
               0);
    ++self->field_760;
    Unk_ddce70(p1_);
    Unk_c9f940_Result* r3 =
        Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158), Unk_c9f940_Tag());
    Unk_c9f940_Result_208_0* p11;
    if (r3->field_210 - r3->field_208 == 0) {
        p11 = nullptr;
    } else {
        Unk_c9f940_Result_208_0* p12 = *r3->field_208;
        p11 = p12;
    }
    if (Unk_61a530<Unk_23e0778>(reinterpret_cast<Unk_239a498*>(&p11->field_50))) {
        Unk_c9f940_Result_208_0** p13 = r0->field_208;
        Unk_c9f940_Result_208_0** p14 = r0->field_210;
        void* p18 = Unk_ddcb00_Find(p13, p14);
        bool b0 = Unk_c99bb0_check(static_cast<const Unk_c99bb0*>(p18));
        f32 v0 = static_cast<f32>(self->field_470);
        if (b0) {
            Unk_c99bf0(p18, !Unk_c95cf0_check(static_cast<const Unk_c95cf0*>(p18)), v0);
        } else {
            Unk_c99b80(p18, v0, self->field_490);
        }
        Unk_239a418_Ref<Unk_c9f940_Result_578> p19(
            reinterpret_cast<const Unk_239a418_Ref<Unk_c9f940_Result_578>&>(r0->field_578));
        Unk_239a418_Ref<Unk_23dcdd0> p20 = p19.m_ptr != nullptr ? Unk_LockAs<Unk_23dcdd0>(p19.m_ptr)
                                                                : Unk_239a418_Ref<Unk_23dcdd0>();
        Unk_c6ccb0(p20.m_ptr, static_cast<u64>(0x234c36021969e22c), true, false, false);
    }
    self->field_768 = self->field_4d0 + self->field_768;
}
