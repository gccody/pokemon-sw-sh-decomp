// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_fb9120;
struct Unk_fb9130;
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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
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
struct Unk_faf4e0_Self_60_60_4f8;
struct Unk_faf4e0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_faf4e0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self_60_60, field_4f8, 0x4f8);
struct Unk_faf4e0_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_faf4e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_faf4e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_faf4e0_Self_368_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_239a418_Ref<Unk_faf4e0_Self_368_2b0> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_faf4e0_Self_60;
struct Unk_faf4e0_Self {
    u64 _0[0xc];
    Unk_faf4e0_Self_60* field_60;
    u8 _68[0x20];
    void* field_88;
    u8 _90[0x10];
    void* field_a0;
    u8 _a8[0x2c0];
    Unk_23f6118* field_368;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self, field_368, 0x368);
struct Unk_faf4e0_Self_60 {
    u64 _0[0xc];
    Unk_faf4e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self_60, field_60, 0x60);
struct Unk_faf4e0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_faf4e0_Local48__0_60;
struct Unk_faf4e0_Local48__0 {
    u64 _0[0xc];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Local48__0, field_60, 0x60);
struct Unk_faf4e0_Self_368_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self_368_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_faf4e0_Self_368_2b0, field_2e8, 0x2e8);
struct Unk_faf4e0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_faf4e0_S0, field_68, 0x68);
struct Unk_faf4e0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a];
    u16 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_faf4e0_S2, field_6a, 0x6a);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_faf4e0_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_faf4e0_Local48__0_60, field_48, 0x48);
struct Unk_2402d18 {
    Unk_2402d18() {}
    Unk_2402d18(const Unk_2402d18&);
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_faf4e0_Local48__0> Unk_e7eb10(u64, u32);
bool Unk_faaa80(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle));
}
void Unk_fb9130_set(Unk_fb9130*);
void Unk_fb9120_setField154(Unk_fb9120*, u32);
void Unk_eb75e0(u64);

inline void Unk_Play(const Unk_239a418_Ref<Unk_239a418>& scene,
                     u64 key,
                     const Unk_239a418_Ref<Unk_239a418>& model) {
    Unk_67d450(scene.m_ptr, &key, model.m_ptr);
}
inline void Unk_Start(Unk_23f6118* view, u32 a, u32 b, Unk_239a418_Ref<Unk_239a418> model) {
    view->Unk_eb7570(a, b, model);
}
struct Unk_faf4e0_Status {
    u64 _0[0xd];
    u8 field_68;
    u8 _69;
    u16 field_6a;
};
inline Unk_239a418_Ref<Unk_faf4e0_Status> Unk_GetStatus(void* handle) {
    Unk_239a418_Ref<Unk_faf4e0_Status> ref;
    ref.m_ptr = handle != nullptr ? Unk_LockIf<Unk_faf4e0_Status, Unk_faaa80>(handle) : nullptr;
    return ref;
}

// 0x7100faf4e0
void Unk_faf4e0(void* a0) {
    Unk_faf4e0_Self* self = static_cast<Unk_faf4e0_Self*>(a0);
    if (self->field_368 == nullptr) {
        return;
    }
    Unk_faf4e0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_239a418_Ref<Unk_239a418> scene(Unk_e7eb10(p0->field_4f8->field_b0, 0).m_ptr->field_60);
    Unk_239a418_Ref<Unk_239a418> model(
        Unk_239a418_Ref<Unk_faf4e0_Self_368_2b0>(self->field_368->field_2b0).m_ptr->field_2e8);
    if (Unk_GetStatus(self->field_a0).m_ptr->field_68 != 0) {
        Unk_Play(scene, 0x985df6a1aa2c0516, model);
        Unk_fb9120_setField154(
            reinterpret_cast<Unk_fb9120*>(Unk_LockHandle<Unk_2402d18>(self->field_88).m_ptr),
            Unk_GetStatus(self->field_a0).m_ptr->field_6a);
    } else {
        Unk_Play(scene, 0x985df7a1aa2c06c9, model);
        Unk_fb9130_set(
            reinterpret_cast<Unk_fb9130*>(Unk_LockHandle<Unk_2402d18>(self->field_88).m_ptr));
    }
    Unk_eb75e0(reinterpret_cast<u64>(self->field_368));
    Unk_Start(self->field_368, 0, 4, model);
}
