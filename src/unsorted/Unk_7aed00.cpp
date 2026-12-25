// Scope: common
#include <types.h>
struct Unk_765dd0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Type;
struct Unk_7aed00_Self_68_60_48;
struct Unk_7aed00_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7aed00_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7aed00_Self_68_60, field_48, 0x48);
struct Unk_7aed00_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7aed00_Self_68 {
    u64 _0[0xc];
    Unk_7aed00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7aed00_Self_68, field_60, 0x60);
struct Unk_7aed00_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7aed00_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7aed00_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7aed00_Self_68_60_48, field_1c, 0x1c);
struct Unk_7aed00_Self {
    u64 _0[0xd];
    Unk_7aed00_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7aed00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7aed00_Self, field_88, 0x88);
struct Unk_23a9318_Data {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0xc];
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    u8 _34[0xc];
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_50, 0x50);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7aed00_S0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7aed00_S0, field_4, 0x4);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u8 Unk_765de0(void*);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
void Unk_7664a0(void*, u8, u32);
void Unk_12fafe0(void*, u32, void*);
void Unk_7661c0(void*, u8);
void Unk_766860(void*);
extern Unk_23a9318_Data Unk_23a9318;

// 0x71007aed00
u32 Unk_7aed00(void* a0) {
    Unk_7aed00_Self* self = static_cast<Unk_7aed00_Self*>(a0);
    Unk_7aed00_Self_68_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_7aed00_Self_68_60_48* p3;
    void* r2;
    u32 r3;
    u64 v0;
    u32 v1;
    u8 r4;
    u32 v2;
    u32 v3;
    u32 r5;
    u32 v4;
    u32 v5;
    u32 v6;
    p0 = self->field_68->field_60;
    r0 = p0->vf0();
    r1 = Unk_23a8358::Unk_GetType();
    p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        p2 = p1->field_0;
        p1 = p2;
    }
    p3 = p0->field_48;
    r2 = p3->field_10->vf10(p3->field_1c);
    r3 = Unk_7a21c0(self->field_88);
    if (Unk_23a9318.field_0 == r3) {
        v0 = 0;
    } else {
        if (Unk_23a9318.field_10 == r3) {
            v0 = 1;
        } else {
            if (Unk_23a9318.field_20 == r3) {
                v0 = 2;
            } else {
                if (Unk_23a9318.field_30 == r3) {
                    v0 = 3;
                } else {
                    if (Unk_23a9318.field_40 == r3) {
                        v0 = 4;
                    } else {
                        if (Unk_23a9318.field_50 != r3) {
                            v1 = 0;
                        label0:;
                            r4 = Unk_765de0(r2);
                            {
                                v3 = 4;
                                bool found;
                                u8 i = 0;
                                do {
                                    found = Unk_765dd0_call(static_cast<const Unk_765dd0*>(r2),
                                                            static_cast<u8>(i)) == v1;
                                    v3 = found ? i : v3;
                                    ++i;
                                } while (!found && i < 4);
                            }
                            if (static_cast<u8>(v3) == 4) {
                                return 0;
                            }
                            if (r4 == 1) {
                                Unk_7664a0(r2, static_cast<u8>(v3), 0x5d);
                                Unk_5cfaf0_Name l0(("LEARN_SKILL"));
                                Unk_239a418_Ref<void> l1((r2));
                                Unk_12fafe0(&l0, 0x5d, &l1);
                                return 2;
                            }
                            Unk_7661c0(r2, static_cast<u8>(v3));
                            Unk_766860(r2);
                            return 1;
                        }
                        v0 = 5;
                    }
                }
            }
        }
    }
    v6 = reinterpret_cast<Unk_7aed00_S0*>(&Unk_23a9318)[v0].field_4;
    v1 = v6;
    goto label0;
}
