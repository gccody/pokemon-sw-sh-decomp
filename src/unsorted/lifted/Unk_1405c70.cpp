// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_1405c70_Self_70;
struct Unk_2437a68 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437a68(u64, u32);
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    Unk_1405c70_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2437a68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437a68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437a68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437a68, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437a68, field_80, 0x80);
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual Unk_1405c70_Self_70* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_1405c70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_1405c70_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405c70_Self_70, field_48, 0x48);
struct Unk_140beb0_Self_1c0;
struct Unk_140beb0_Self_1e0;
struct Unk_140beb0_Self {
    u64 _0[0x2e];
    void* field_170;
    s32* field_178;
    s32 field_180;
    u32 field_184;
    u16 field_188;
    u8 _18a[0x2e];
    s32 field_1b8;
    u8 _1bc[0x4];
    Unk_140beb0_Self_1c0* field_1c0;
    u8 _1c8[0x18];
    Unk_140beb0_Self_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self, field_1e0, 0x1e0);
struct Unk_140beb0_Self_1e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, u64);
};
struct Unk_140beb0_Self_1c0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_140beb0_Self_1c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_140beb0_Self_1c0, field_8, 0x8);
struct Unk_140beb0_Local48 {
    u64 field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_140beb0_Local48, field_0, 0x0);
struct Unk_140beb0_S0 {
    Unk_140beb0_S0* field_0;
    u64 field_8;
    u64 field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_140beb0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_140beb0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_140beb0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_140beb0_S0, field_18, 0x18);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_140b6d0(void*, u64);

// 0x7101405c70
Unk_2437a68::Unk_2437a68(u64 a0, u32 a1) : Unk_239a418() {
    field_60 = a0;
    field_68 = 0;
    field_70 = nullptr;
    field_78 = 0;
    field_80 = 0;
    Unk_1405c70_Self_70* r0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(p0.m_ptr->field_58));
        r0 = p1.m_ptr->vf10(a1);
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1405c70_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_1405c70_Self_70* p2 = field_70;
    field_70 = r0;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1405c70_Self_70_48*>(&p2->field_48)->vf3();
}

// 0x710140beb0
void Unk_140beb0(void* a0, s32 a1, bool a2) {
    Unk_140beb0_Self* self = static_cast<Unk_140beb0_Self*>(a0);
    if (a2) {
        void* p0 = self->field_170;
        s32 v0 = self->field_1b8;
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_178 = reinterpret_cast<s32*>(
            reinterpret_cast<u8*>(static_cast<Unk_Stride<0xc>*>(p0) + v0) + 0x18);
    }
    s32 v1;
    if (!(a1 < 1)) {
        v1 = a1 - 1;
    } else {
        if (a1 == 0) {
            return;
        }
        u32 v2 = self->field_184;
        v1 = v2 + 1;
    }
    s32* p1 = self->field_178;
    self->field_180 = v1;
    s32 v3 = *p1;
    if (v3 == -1 || v3 > v1) {
        return;
    }
    u32 v10;
    s32 v11;
    do {
        Unk_140beb0_Local48 l0;
        Unk_140b6d0(self, reinterpret_cast<u64>(&l0));
        Unk_140beb0_Self_1e0* p2 = self->field_1e0;
        s32* p3 = self->field_178;
        p2->vf2(self, &l0, 1);
        Unk_140beb0_Self_1c0* p4 = self->field_1c0;
        u64 v4 = p4->field_8;
        u64 v5 = l0.field_0;
        Unk_140beb0_S0* p9;
        if ((v4 - 1 & v4) != 0) {
            u64 v6;
            if (v5 >= v4) {
                v6 = v5 % v4;
            } else {
                v6 = v5;
            }
            void* p5 = p4->field_0;
            Unk_140beb0_S0* p6 = reinterpret_cast<Unk_140beb0_S0*>(static_cast<u64*>(p5)[v6]);
            Unk_140beb0_S0* p7 = p6;
            u64 v7;
            do {
                Unk_140beb0_S0* p8 = p7->field_0;
                v7 = p8->field_8;
                p7 = p8;
            } while (v7 != v5 || p7->field_10 != v5);
            p9 = p7;
        } else {
            void* p10 = p4->field_0;
            Unk_140beb0_S0* p11 =
                reinterpret_cast<Unk_140beb0_S0*>(static_cast<u64*>(p10)[v4 - 1 & v5]);
            Unk_140beb0_S0* p12 = p11;
            u64 v8;
            do {
                Unk_140beb0_S0* p13 = p12->field_0;
                v8 = p13->field_8;
                p12 = p13;
            } while (v8 != v5 || p12->field_10 != v5);
            p9 = p12;
        }
        s32 v9 = p9->field_18;
        self->field_178 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p3) + v9);
        v10 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) + v9);
        v11 = self->field_180;
    } while (v10 != static_cast<u32>(-1) && static_cast<s32>(v10) <= v11);
}
