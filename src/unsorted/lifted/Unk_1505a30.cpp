// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_b33500_Self;
struct Unk_b4c060;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, typename U>
inline T* Unk_SeenAs(const Unk_239a418_Ref<U>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    u8* object = reinterpret_cast<u8**>(handle.m_ptr)[0x60 / 8];
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = (*reinterpret_cast<Unk_239a418_Type* (***)(void*)>(object))[0](object);
    return Unk_IsKind(type, T::Unk_GetType()) ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
struct Unk_1505a30_Self_168;
struct Unk_239a418;
struct Unk_1505a30_Self_198;
struct Unk_1505a30_Self_1d0;
struct Unk_1505a30_Self {
    u64 _0[0x25];
    u32 field_128;
    u8 _12c[0x3c];
    Unk_1505a30_Self_168* field_168;
    u8 _170[0x20];
    Unk_239a418* field_190;
    Unk_1505a30_Self_198* field_198;
    u8 _1a0[0x30];
    Unk_1505a30_Self_1d0* field_1d0;
    u8 _1d8[0x1a];
    u8 field_1f2;
    u8 field_1f3;
    u8 _1f4[0x1];
    u8 field_1f5;
    u8 _1f6[0x6];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_1f2, 0x1f2);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_1f3, 0x1f3);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_1f5, 0x1f5);
PKMN_OFFSET_ASSERT(Unk_1505a30_Self, field_1fc, 0x1fc);
struct Unk_1505a30_Self_198 {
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
    virtual void vf14(u32, u32);
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct alignas(16) Unk_1505a30_Local70 {
    u64 _0[0x4];
    Unk_1505a30_Local70* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1505a30_Local70, field_20, 0x20);
struct Unk_24ba5a8_Data_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1505a30_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_70;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xe];
    Unk_24ba5a8_Data_0_70* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1505a30_Self_168 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_24ba5a8_Data_0_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_70, field_48, 0x48);
struct Unk_1505a30_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1505a30_Self_1d0, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_24466f0 {
    virtual ~Unk_24466f0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_24466f0() {}
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b46720(void*, u64);
void Unk_b33640(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_12f8370(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101505a30
void Unk_1505a30(void* a0) {
    Unk_1505a30_Self* self = static_cast<Unk_1505a30_Self*>(a0);
    self->field_1f3 = 1;
    self->field_198->vf14(0, 0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_23cf990* r0 =
        Unk_SeenAs<Unk_23cf990>(Unk_b33c60(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                           Unk_239a418_Ref<Unk_239a418>(self->field_190)));
    if (r0 != nullptr) {
        Unk_1505a30_Local70 l1;
        new (&l1) Unk_24466f0;
        l1.field_20 = &l1;
        Unk_b46720(r0, reinterpret_cast<u64>(&l1));
        reinterpret_cast<std::function<void()>*>(&l1)->~function();
    }
    Unk_b33640(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_168->vf2()));
    if (self->field_1f2 == 0 && self->field_1f5 != 0) {
        Unk_24ba5a8_Data_0_70* p0 = Unk_24ba5a8->field_70;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p0->field_48)->vf2();
        }
        Unk_12f8370(p0);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p0->field_48)->vf3();
        }
    }
    Unk_1505a30_Self_1d0* p1 = self->field_1d0;
    self->field_128 = 2;
    self->field_1d0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1505a30_Self_1d0_48*>(&p1->field_48)->vf3();
    }
    self->field_1fc = 0;
}
