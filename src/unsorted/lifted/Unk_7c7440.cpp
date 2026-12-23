// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_7670a0;
struct Unk_7c2d80_Main;
struct Unk_7c78c0_Self;
struct Unk_7cca80_Client;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7c7440_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7440_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2432540 {
    void Unk_136b4f0(const Unk_2432540&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_7c7440_S0 {
    u64 _0[0x5];
    Unk_2432540* field_28;
    u8 _30[0x40];
};
PKMN_OFFSET_ASSERT(Unk_7c7440_S0, field_28, 0x28);
struct Unk_7c7440_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x20];
    void* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7c7440_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c7440_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c7440_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c7440_Self, field_174, 0x174);
struct Unk_7c7440_S2;
struct Unk_7c7440_Local50_0;
struct Unk_7c7440_S1 {
    u64 _0[0x13a];
    Unk_7c7440_S2* field_9d0;
    u8 _9d8[0x30];
    Unk_7c7440_Local50_0* field_a08;
};
PKMN_OFFSET_ASSERT(Unk_7c7440_S1, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_7c7440_S1, field_a08, 0xa08);
struct Unk_7c7440_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7440_Local50_0, field_48, 0x48);
struct Unk_7c7440_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7440_S2, field_48, 0x48);
struct Unk_7c78c0_Result;
struct Unk_7c78c0_Arg3_0 {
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
    virtual Unk_7c78c0_Result* vf11(u32);
};
struct Unk_7c78c0_Arg3 {
    Unk_7c78c0_Arg3_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c78c0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c78c0_Arg3, field_8, 0x8);
struct Unk_7c78c0_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c78c0_Result, field_48, 0x48);
u8 Unk_7fa500(u32, u32);
void Unk_7cca80(const Unk_7c2d80_Main*, Unk_7cca80_Client*);
void Unk_7c6f10(void*, void*, void*);
u32 Unk_804810(u32);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
u32 Unk_7670a0_call(const Unk_7670a0*);
u32 Unk_764b40(Unk_239a418*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_8ac010(u64, u8, u8, u32, u16, u32, u8, bool);

// 0x71007c7440
void Unk_7c7440(void* a0, u8 a1) {
    Unk_7c7440_Self* self = static_cast<Unk_7c7440_Self*>(a0);
    u8 v0 = self->field_174;
    void* p0 = self->field_88;
    u64 v1;
    if (v0 == a1) {
        v1 = 0;
    } else {
        u32 v2 = self->field_150;
        u32 v3 = a1;
        u32 v4 = Unk_7fa500(v2, v0);
        v1 = v4 == Unk_7fa500(v2, v3) ? 2 : v3 < 2 ? 1 : 3;
    }
    Unk_7c7440_S0* p1 = &reinterpret_cast<Unk_7c7440_S0*>(
        reinterpret_cast<u8*>(self) + 0x1c0)[static_cast<u8>(static_cast<u64>(a1))];
    Unk_7c7440_S1* p2 = reinterpret_cast<Unk_7c7440_S1*>(static_cast<Unk_Stride<0x8>*>(p0) + v1);
    Unk_7c7440_S2* p3 = p2->field_9d0;
    void* p4 = reinterpret_cast<u8*>(p1) + 0x28;
    if (p3 != nullptr) {
        void* p5 = self->field_60;
        reinterpret_cast<Unk_7c7440_S3*>(&p3->field_48)->vf2();
        Unk_Assign(p1->field_28, Unk_239a418_Ref<Unk_2432540>(Unk_New().Create<Unk_2432540>(
                                     static_cast<Unk_239a418_Allocator*>(p5))));
        p1->field_28->Unk_136b4f0(*reinterpret_cast<Unk_2432540*>(p3));
        Unk_7cca80(reinterpret_cast<const Unk_7c2d80_Main*>(self),
                   static_cast<Unk_7cca80_Client*>(p4));
        reinterpret_cast<Unk_7c7440_S3*>(&p3->field_48)->vf3();
        return;
    }
    Unk_7c7440_Local50_0* p7 = p2->field_a08;
    Unk_7c7440_Local50_0* l0;
    if (p7 == nullptr) {
        return;
    }
    l0 = p7;
    reinterpret_cast<Unk_7c7440_Local50_0_48*>(&p7->field_48)->vf2();
    Unk_7c6f10(self, p4, &l0);
    reinterpret_cast<Unk_7c7440_Local50_0_48*>(&p7->field_48)->vf3();
    l0 = nullptr;
}

// 0x71007c78c0
void Unk_7c78c0(Unk_7c78c0_Self*, u64* a1, u8 a2, Unk_7c78c0_Arg3* a3) {
    u32 v0 = 0;
    do {
        s8 v1 = reinterpret_cast<s8*>(a3->field_8)[v0];
        u64 v3;
        if (v1 >= 0) {
            u32 r0 = Unk_804810(a2);
            u8 v2 = a3->field_8[v0];
            v3 = v2 + r0;
        } else {
            v3 = 0x1f;
        }
        Unk_7c78c0_Arg3_0* p0 = a3->field_0;
        {
            Unk_239a418_Ref<Unk_7c78c0_Result> r1(p0->vf11(v0));
            u32 v4;
            if (!Unk_767950(r1.m_ptr, 2)) {
                v4 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(r1.m_ptr));
            } else {
                v4 = 0x37b;
            }
            u32 r2 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(r1.m_ptr));
            u32 r3 = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(r1.m_ptr));
            u32 r4 = Unk_764b40(reinterpret_cast<Unk_239a418*>(r1.m_ptr));
            bool r5 = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(r1.m_ptr));
            u64 v5 = *a1;
            Unk_8ac010(v5, static_cast<u8>(v0), static_cast<u8>(v3), v4, static_cast<u16>(r2), r3,
                       static_cast<u8>(r4), static_cast<bool>(r5));
        }
        u32 v6 = v0 + 1;
        v0 = v6;
    } while (static_cast<u64>(v0) != 6);
}
