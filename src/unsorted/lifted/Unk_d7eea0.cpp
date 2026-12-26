// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_59a520;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_8e1ef0_Manager;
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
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
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9da70(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline void Unk_e9da70_Get_Add_Link(Unk_8e1ef0_Manager* self, Unk_23f4e40* step) {
    Unk_c38350_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c38350(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9da70_Get_Add(Unk_8e1ef0_Manager* self,
                                                              Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_e9da70_Get_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_e9da70(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7eea0_Return {
    Unk_d7eea0_Return() {}
    Unk_d7eea0_Return(const Unk_d7eea0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d7eea0_Return, field_0, 0x0);
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d7eea0_Self_e8;
struct Unk_23edc60 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u8 field_90[0xd0];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_d7eea0_Self_e8* field_178;
    u8 field_180;
};
PKMN_OFFSET_ASSERT(Unk_23edc60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_180, 0x180);
struct Unk_d7eea0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23edc60_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_d7eea0_Self {
    u64 _0[0x1a];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    Unk_d7eea0_Self_e8* field_e8;
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d7eea0_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7eea0_Self_e8, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_d828b0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
    u8 _68[0x1];
    u8 field_69;
    bool field_6a;
    u8 _6b[0x25];
    f32 field_90;
    u8 _94[0xc];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d828b0_Self, field_a0, 0xa0);
struct Unk_d828b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d828b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d828b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d828b0_S0, field_48, 0x48);
struct Unk_d828b0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d828b0_S2, field_48, 0x48);
Unk_d7eea0_Return Unk_d7f2a0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;
bool Unk_d82ad0(void*);
void Unk_d82c90(f32, void*);
struct Unk_d82e70_Self;
bool Unk_d82e70(Unk_d82e70_Self*);
void Unk_d830e0(void*);
Unk_239a418_Type* Unk_b4a5e0();
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
void Unk_59a520_set(Unk_59a520*, bool);
void Unk_d832a0(void*);

// 0x7100d7eea0
Unk_d7eea0_Return Unk_d7eea0(void* a0) {
    Unk_d7eea0_Self* self = static_cast<Unk_d7eea0_Self*>(a0);
    Unk_d7eea0_Return result;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    new (&result) Unk_d7eea0_Return(Unk_d7f2a0(p0));
    void* p1 = result.field_0;
    Unk_23edc60* p2;
    if (p1 != nullptr) {
        Unk_23edc60* r0 = Unk_LockAs<Unk_23edc60>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_23edc60* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    memcpy(p3->field_90, reinterpret_cast<const void*>(self), 0xd0);
    p3->field_160 = self->field_d0;
    p3->field_168 = self->field_d8;
    p3->field_170 = self->field_e0;
    Unk_d7eea0_Self_e8* p4 = self->field_e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d7eea0_Self_e8_48*>(&p4->field_48)->vf2();
    }
    Unk_d7eea0_Self_e8* p5 = p3->field_178;
    p3->field_178 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d7eea0_Self_e8_48*>(&p5->field_48)->vf3();
    }
    Unk_23edc60_Object_48* p6 = reinterpret_cast<Unk_23edc60_Object_48*>(&p3->field_48);
    p3->field_180 = self->field_f0;
    p6->vf3();
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100d7f5b0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d7f5b0(void* a0) {
    Unk_23edc60* r0 =
        Unk_New().Create<Unk_23edc60>(static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68));
    return Unk_e9da70_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r0)));
}

// 0x7100d828b0
void Unk_d828b0(void* a0) {
    Unk_d828b0_Self* self = static_cast<Unk_d828b0_Self*>(a0);
    u64 l0;
    u32 v0;
    void* p0;
    Unk_d828b0_S0* p1;
    Unk_d828b0_S0* p2;
    bool r0;
    void* p3;
    Unk_d828b0_S2* p4;
    Unk_d828b0_S2* p5;
    Unk_d828b0_S3* p6;
label0:;
    self->field_64 = self->field_60;
    self->vf13();
    v0 = self->field_60;
    switch (v0) {
        case 0:
        label1:;
            if (!Unk_d82ad0(self)) {
            label2:;
                self->field_69 = 1;
            label3:;
                return;
            }
        label4:;
            self->field_60 = 1;
            self->field_6a = false;
        case 1:
        label5:;
            Unk_d82c90(self->field_90, self);
            self->field_60 = 2;
            self->field_6a = false;
        case 2:
        label6:;
            if (Unk_d82e70(reinterpret_cast<Unk_d82e70_Self*>(self))) {
            label7:;
                Unk_d830e0(self);
                self->field_60 = 3;
                self->field_6a = false;
            label8:;
                return;
            }
        label9:;
            return;
        case 3: {
        label10:;
            p0 = self->field_a0;
            if (p0 != nullptr) {
            label11:;
                p1 = Unk_LockWith<Unk_d828b0_S0, Unk_b4a5e0>(p0);
                p2 = p1;
            } else {
            label12:;
                p2 = nullptr;
            }
        label13:;
            l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p2));
            r0 = Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
            if (p2 != nullptr) {
            label14:;
                reinterpret_cast<Unk_d828b0_S1*>(&p2->field_48)->vf3();
            }
        label15:;
            if (r0) {
            label16:;
                p3 = self->field_a0;
                if (p3 != nullptr) {
                label17:;
                    p4 = Unk_LockWith<Unk_d828b0_S2, Unk_b4a5e0>(p3);
                    p5 = p4;
                } else {
                label18:;
                    p5 = nullptr;
                }
            label19:;
                Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p5), false);
                p6 = reinterpret_cast<Unk_d828b0_S3*>(&p5->field_48);
                if (p5 != nullptr) {
                label20:;
                    p6->vf3();
                }
            label21:;
                return;
            }
        label22:;
            self->field_60 = 4;
            self->field_6a = false;
        }
        case 4:
        label23:;
            Unk_d832a0(self);
        label24:;
            return;
        default:
        label25:;
            return;
    }
}
