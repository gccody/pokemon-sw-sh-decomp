// Scope: common
#include <types.h>
#include <new>
struct Unk_59b2e0;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ca13f0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u64 _8[0x9];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Self_70, field_50, 0x50);
struct Unk_ca13f0_Local48__0;
struct Unk_ca13f0_Local48_ {
    Unk_ca13f0_Local48_() {}
    Unk_ca13f0_Local48_(const Unk_ca13f0_Local48_&);
    Unk_ca13f0_Local48__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Local48_, field_0, 0x0);
struct Unk_ca13f0_Local48__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Local48__0, field_54, 0x54);
struct Unk_ca13f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca13f0_Self {
    u64 _0[0xe];
    Unk_ca13f0_Self_70* field_70;
    u8 _78[0x68];
    s32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca13f0_Self, field_e0, 0xe0);
struct Unk_ca13f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_S0, field_48, 0x48);
bool Unk_d24210(void*);
Unk_239a418_Ref<Unk_ca13f0_Local48__0> Unk_d231e0(void*);
template <typename T>
inline T* Unk_Ptr(T&& value) {
    return &value;
}
Unk_239a418_Type* Unk_b4a5e0();
bool Unk_59b2e0_getField402(const Unk_59b2e0*);
void Unk_d23150(void*);

inline bool Unk_ca13f0_IsAlive(const Unk_239a418_Ref<Unk_ca13f0_Local48__0>& handle) {
    return handle.m_ptr != nullptr &&
           __atomic_load_n(&handle.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0;
}
inline Unk_239a418_Ref<Unk_ca13f0_S0> Unk_ca13f0_Lock(
    const Unk_239a418_Ref<Unk_ca13f0_Local48__0>& handle) {
    Unk_239a418_Ref<Unk_ca13f0_S0> ref;
    if (handle.m_ptr != nullptr)
        ref.m_ptr = Unk_LockWith<Unk_ca13f0_S0, Unk_b4a5e0>(handle.m_ptr);
    return ref;
}
// 0x7100ca13f0
bool Unk_ca13f0(void* a0) {
    Unk_ca13f0_Self* self = static_cast<Unk_ca13f0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = self->field_70->vf2();
    if (Unk_d24210(Unk_Ptr(Unk_239a418_Ref<void>(l0)))) {
        self->field_e0 = 0;
        return true;
    }
    Unk_239a418_Ref<Unk_ca13f0_Local48__0> l3 = Unk_d231e0(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
    if (Unk_ca13f0_IsAlive(l3) &&
        Unk_59b2e0_getField402(reinterpret_cast<const Unk_59b2e0*>(Unk_ca13f0_Lock(l3).m_ptr)))
        return false;
    if (self->field_e0++ >= 0x3d) {
        self->field_e0 = 0;
        Unk_d23150(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
        return true;
    }
    return false;
}

// The type 0x71013b1ba0 tests for.
class Unk_23ea898 : public Unk_ca13f0_Self_70 {
public:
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
    virtual bool vf63();
};
class Unk_239a498;
template <class T>
bool Unk_61a530(Unk_239a498* object);
bool Unk_d23d00(void* handle, u32 kind);
bool Unk_d24480(void* handle);

inline Unk_23ea898* Unk_ca1b20_Cast(Unk_ca13f0_Self_70* object) {
    return Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(&object->field_50))
               ? static_cast<Unk_23ea898*>(object)
               : nullptr;
}

// 0x7100ca1b20
bool Unk_ca1b20(void* a0) {
    Unk_ca13f0_Self* self = static_cast<Unk_ca13f0_Self*>(a0);
    Unk_23ea898* object = Unk_ca1b20_Cast(self->field_70);
    if (object == nullptr) {
        self->field_e0 = 0;
        return true;
    }
    if (!Unk_d23d00(Unk_Ptr(Unk_239a418_Ref<Unk_239a418_Held>(self->field_70->vf2())), 0) &&
        object->vf63()) {
        self->field_e0 = 0;
        return true;
    }
    Unk_239a418_Ref<void> l0 = self->field_70->vf2();
    Unk_239a418_Ref<Unk_ca13f0_Local48__0> l3 = Unk_d231e0(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
    if (Unk_ca13f0_IsAlive(l3) &&
        Unk_59b2e0_getField402(reinterpret_cast<const Unk_59b2e0*>(Unk_ca13f0_Lock(l3).m_ptr)))
        return false;
    const bool over = self->field_e0++ > 0x3c;
    if (over)
        self->field_e0 = 0;
    return over;
}

struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    u64 field_0;
};
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const u64* Unk_5b92f0(const Unk_5b9220_Motion& motion);
struct Unk_5cfaf0_Name {
    ~Unk_5cfaf0_Name() { Unk_Release(field_18); }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
bool Unk_d237f0(void* handle, void* name);
bool Unk_d23a70(void* handle, void* name);
// 0x71023e0c98: "turn".
extern const Unk_5cfad0_Literal Unk_23e0c98 __attribute__((visibility("hidden")));

// 0x7100ca1f00
bool Unk_ca1f00(void* a0) {
    Unk_ca13f0_Self* self = static_cast<Unk_ca13f0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = self->field_70->vf2();
    if (Unk_d24480(Unk_Ptr(Unk_239a418_Ref<void>(l0)))) {
        Unk_239a418_Ref<Unk_ca13f0_Local48__0> l3 = Unk_d231e0(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
        if (Unk_ca13f0_IsAlive(l3)) {
            const Unk_5b9220_Motion motion =
                Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(Unk_ca13f0_Lock(l3).m_ptr));
            if (*Unk_5b92f0(motion) == 0x2183a1da081cfd3a)
                return true;
        }
    } else {
        const Unk_5cfad0_Literal turn = Unk_23e0c98;
        if (Unk_d237f0(Unk_Ptr(Unk_239a418_Ref<void>(l0)), Unk_Ptr(turn.Unk_5cfad0())) ||
            Unk_d23a70(Unk_Ptr(Unk_239a418_Ref<void>(l0)), Unk_Ptr(turn.Unk_5cfad0())))
            return true;
    }
    return self->field_e0++ > 0x3c;
}
