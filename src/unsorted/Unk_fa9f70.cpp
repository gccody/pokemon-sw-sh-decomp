// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
struct Unk_e807f0;
struct Unk_f9f690;
struct Unk_faacd0;
struct Unk_faacf0;
struct Unk_faacf0_arg1;
struct Unk_faad00;
struct Unk_faad00_arg1;
struct Unk_faada0;
struct Unk_faada0_arg1;
struct Unk_faadb0;
struct Unk_faadb0_arg1;
struct Unk_faadc0;
struct Unk_faade0;
struct Unk_faade0_arg1;
struct Unk_faadf0;
struct Unk_faadf0_arg1;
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_fa9f70_Self_340;
struct Unk_fa9f70_Self_350;
struct Unk_fa9f70_Self {
    u64 _0[0xf];
    u32 field_78;
    u32 field_7c;
    void* field_80;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0[0x2a0];
    Unk_fa9f70_Self_340* field_340;
    void* field_348;
    Unk_fa9f70_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self, field_350, 0x350);
struct Unk_fa9f70_Self_350 {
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
    virtual bool vf17();
    u8 _8[0xb38];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self_350, field_b40, 0xb40);
struct Unk_fa9f70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa9f70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa9f70_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa9f70_Local50 {
    Unk_fa9f70_Local50() {}
    Unk_fa9f70_Local50(const Unk_fa9f70_Local50&);
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Local50, field_8, 0x8);
struct Unk_fa9f70_Self_340 {
    u8 _0[0x6b5];
    u8 field_6b5;
    u8 _6b6[0x2];
    u32 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self_340, field_6b5, 0x6b5);
PKMN_OFFSET_ASSERT(Unk_fa9f70_Self_340, field_6b8, 0x6b8);
struct Unk_fa9f70_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fa9f70_S4, field_68, 0x68);
struct Unk_fa9f70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_S0, field_48, 0x48);
struct Unk_fa9f70_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa9f70_S2, field_48, 0x48);
struct Unk_2401e68 {
    Unk_2401e68() {}
    Unk_2401e68(const Unk_2401e68&);
};
void Unk_fa90e0(void*);
bool Unk_fb5530(void*);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
bool Unk_eba100(void*);
void Unk_fa9580(void*, u32, u64, u64, u64, u64);
void Unk_faacd0_set(const Unk_faacd0*) __attribute__((visibility("hidden")));
void Unk_faace0_update() __attribute__((visibility("hidden")));
void Unk_faacf0_set(const Unk_faacf0*, Unk_faacf0_arg1*) __attribute__((visibility("hidden")));
void Unk_faad00_set(const Unk_faad00*, Unk_faad00_arg1*) __attribute__((visibility("hidden")));
void Unk_faad10(void*) __attribute__((visibility("hidden")));
void Unk_faad90_update() __attribute__((visibility("hidden")));
void Unk_faada0_set(const Unk_faada0*, Unk_faada0_arg1*) __attribute__((visibility("hidden")));
void Unk_faadb0_set(const Unk_faadb0*, Unk_faadb0_arg1*) __attribute__((visibility("hidden")));
void Unk_faadc0_call(const Unk_faadc0*) __attribute__((visibility("hidden")));
void Unk_faadd0_update() __attribute__((visibility("hidden")));
void Unk_faade0_set(const Unk_faade0*, Unk_faade0_arg1*) __attribute__((visibility("hidden")));
void Unk_faadf0_set(const Unk_faadf0*, Unk_faadf0_arg1*) __attribute__((visibility("hidden")));
void Unk_eb6230(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_faa400(void*);
bool Unk_faaa80(void*);
void Unk_f9f690_update(Unk_f9f690*);
bool Unk_f9f6b0(void*);
void Unk_fb55c0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_fa9f70_Local50 Unk_f9f200(void*);
void Unk_faa500(void*);
void Unk_faa700(void*);
bool Unk_eb7830(void*);

struct Unk_fa9f70_Status {
    u64 _0[0xd];
    u8 field_68;
};
inline Unk_239a418_Ref<Unk_fa9f70_Status> Unk_GetStatus(void* handle) {
    Unk_239a418_Ref<Unk_fa9f70_Status> ref;
    if (handle != nullptr) {
        ref.m_ptr = Unk_LockIf<Unk_fa9f70_Status, Unk_faaa80>(handle);
    }
    return ref;
}
// 0x7100fa9f70
bool Unk_fa9f70(void* a0) {
    Unk_fa9f70_Self* self = static_cast<Unk_fa9f70_Self*>(a0);
    Unk_fa9f70_Local50 l0;
    Unk_fa9f70_Self_340* p0;
    u32 v3;
    bool r0;
    void* p1;
    u32 v4;
    u32 v5;
    u8 v6;
    u8 v10;
    bool r2;
    Unk_fa90e0(self->field_a0);
    if (!Unk_fb5530(self->field_340)) {
        p0 = self->field_340;
        if (p0->field_6b5 != 0) {
            switch (p0->field_6b8) {
                case 0:
                    self->field_78 = 2;
                    break;
                case 5:
                    self->field_78 = 1;
                    break;
            }
        }
    }
    v3 = self->field_7c;
    switch (v3) {
        case 4: {
            Unk_f9f690_update(reinterpret_cast<Unk_f9f690*>(Unk_GetStatus(self->field_90).m_ptr));
            v4 = 5;
            v5 = 0;
            goto label1;
        }
        case 0: {
            r0 = Unk_eb6530(self->field_340);
            if (r0 || !Unk_eb7790(self->field_348)) {
                break;
            }
        label0:;
            p1 = self->field_350->field_b40;
            if (p1 != nullptr) {
                if (Unk_eba100(p1)) {
                    v4 = 2;
                    v5 = 0;
                label1:;
                    if (v5 != 0) {
                        Unk_fa9580(self->field_a0, 0, reinterpret_cast<u64>(l0.field_8),
                                   reinterpret_cast<u64>(Unk_Temporary(Unk_23d4470_Callable(
                                       &Unk_faacd0_set, &Unk_faace0_update, &Unk_faacf0_set,
                                       &Unk_faad00_set, Unk_Captures<Unk_fa9f70_Self*>{self}))),
                                   reinterpret_cast<u64>(Unk_Temporary(Unk_23d4470_Callable(
                                       &Unk_faad10, &Unk_faad90_update, &Unk_faada0_set,
                                       &Unk_faadb0_set, Unk_Captures<Unk_fa9f70_Self*>{self}))),
                                   reinterpret_cast<u64>(Unk_Temporary(Unk_23d4470_Callable(
                                       &Unk_faadc0_call, &Unk_faadd0_update, &Unk_faade0_set,
                                       &Unk_faadf0_set, Unk_Captures<Unk_fa9f70_Self*>{self}))));
                        v6 = l0.field_0;
                        self->field_7c = 3;
                        if (v6 == 0) {
                            break;
                        }
                        l0.field_0 = 0;
                        break;
                    }
                    self->field_7c = v4;
                    break;
                }
            }
            Unk_eb6230(self->field_350, 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_350), false);
            v4 = 1;
            v5 = 0;
            goto label1;
        }
        case 1:
            if (!self->field_350->vf17()) {
                break;
            }
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_340), false);
            goto label0;
        case 2:
            Unk_faa400(self);
            break;
        case 5: {
            if (Unk_f9f6b0(Unk_GetStatus(self->field_90).m_ptr)) {
                break;
            }
            if (Unk_GetStatus(self->field_90).m_ptr->field_68 == 0) {
                self->field_78 = 0;
                Unk_fb55c0(self->field_340);
                goto label0;
            }
            v4 = 6;
            v5 = 0;
            goto label1;
        }
        case 6: {
            {
                Unk_239a418_Ref<Unk_2401e68> l1 =
                    self->field_80 != nullptr
                        ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(self->field_80))
                        : Unk_239a418_Ref<Unk_2401e68>();
                new (&l0) Unk_fa9f70_Local50(Unk_f9f200(l1.m_ptr));
            }
            v10 = l0.field_0;
            v4 = 7;
            v5 = v10;
            goto label1;
        }
        case 7:
            Unk_faa500(self);
            break;
        case 8:
            Unk_faa700(self);
            break;
        case 9: {
            r2 = Unk_eb6530(self->field_340);
            if (r2 || !Unk_eb7830(self->field_348)) {
                break;
            }
            v4 = 0xa;
            v5 = 0;
            goto label1;
        }
        case 0xa:
            return true;
    }
    return false;
}
