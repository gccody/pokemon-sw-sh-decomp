// Scope: common
#include <types.h>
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
    T* Get() const { return m_ptr; }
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
struct Unk_24ba4e0_Data_0_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58260_S0 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e58260_S0, field_0, 0x0);
struct Unk_2432608 {
    u32 Unk_136c810(const s32&);
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e58260_S0 field_60[8];
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2432608, field_60, 0x60);
struct Unk_e58260_Self_50 {
    u64 field_0;
    u64 field_8;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_e58260_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e58260_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e58260_Self_50, field_10, 0x10);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_e58260_S2 {
    u32 _0[0x187];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_e58260_S2, field_61c, 0x61c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x49];
    Unk_2432608* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_e58260_S1 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e58260_S1, field_1a0, 0x1a0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_e58260_Self {
    u64 _0[0xa];
    u8 field_50[0x120];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e58260_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e58260_Self, field_170, 0x170);
struct Unk_23de600 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f2328 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de600::Unk_GetType());
        return &type;
    }
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100e58260
void Unk_e58260(void* a0) {
    Unk_e58260_Self* self = static_cast<Unk_e58260_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    Unk_27d6158_Data_0* p2 = Unk_27d6158;
    Unk_2432608* p3 = p1->field_248;
    Unk_e58260_Self_50* p4;
    Unk_e58260_Self_50* p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_248_48*>(&p3->field_48)->vf3();
        p4 = reinterpret_cast<Unk_e58260_Self_50*>(self->field_50);
        p5 = reinterpret_cast<Unk_e58260_Self_50*>(self->field_170);
    } else {
        p4 = reinterpret_cast<Unk_e58260_Self_50*>(self->field_50);
        p5 = reinterpret_cast<Unk_e58260_Self_50*>(self->field_170);
    }
    do {
        Unk_e58260_Self_50* p10;
        if (p4->field_0 != 0xcbf29ce484222645 && p4->field_8 != 0xcbf29ce484222645) {
            s32 l0;
            l0 = 0;
            s32 v0 = 0;
            s32 v4;
            do {
                u64 v1 = p3->field_60[v0].field_0;
                u32 r0 = p3->Unk_136c810(l0);
                u32 v2 = r0 | 4;
                if ((r0 == 0 || (v2 == 6 | r0 == 4) != p4->field_10) && v1 == p4->field_8) {
                    p4->field_8 = 0xcbf29ce484222645;
                    Unk_27d6158_Data_0_b0_0** p6 = p2->field_b0;
                    Unk_27d6158_Data_0_b0_0** p7 = p2->field_b8;
                    u64 v3 = p4->field_0;
                    Unk_27d6158_Data_0_b0_0** p8 = p6;
                    while (p8 != p7) {
                        Unk_27d6158_Data_0_b0_0_50* p9 =
                            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p8)->field_50);
                        void* r1 = p9->vf0();
                        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                       Unk_23f2328::Unk_GetType()) &&
                            reinterpret_cast<Unk_e58260_S1*>(reinterpret_cast<u64>(p9) - 0x50)
                                    ->field_1a0 == v3) {
                            if (!(*p8)->vf17()) {
                                reinterpret_cast<Unk_e58260_S2*>(reinterpret_cast<u64>(p9) - 0x50)
                                    ->field_61c = 3;
                                break;
                            }
                            p8 = p8 + 1;
                        } else {
                            p8 = p8 + 1;
                        }
                    }
                }
                v4 = l0;
                s32 v5 = v4 + 1;
                l0 = v5;
                v0 = v5;
            } while (v4 < 0x6d);
            p10 = reinterpret_cast<Unk_e58260_Self_50*>(self->field_170);
        } else {
            p10 = p5;
        }
        p4 = p4 + 1;
        p5 = p10;
    } while (p4 != p5);
}
