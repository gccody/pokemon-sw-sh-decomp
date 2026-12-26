// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_1354890;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d2130_Self_20 {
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
struct Unk_12d2130_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0xc];
    u64 field_18;
    Unk_12d2130_Self_20* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12d2130_Self, field_28, 0x28);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba5a8_Data_0_90* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_134f3a0(u64, void*, u32, u32);
u32 Unk_1353ad0(u64, u32, u32);
u32 Unk_1353b00(Unk_239a418*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012d2130
void* Unk_12d2130(void* a0) {
    Unk_12d2130_Self* self = static_cast<Unk_12d2130_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_228* p1;
    u32 r0;
    Unk_24ba5a8_Data_0_90* p2;
    Unk_24ba5a8_Data_0_90* p3;
    Unk_24ba5a8_Data_0_90* p4;
    Unk_24ba5a8_Data_0_90* p5;
    Unk_24ba5a8_Data_0_90* p6;
    Unk_24ba4e0_Data_0_228* p7;
    u32 r1;
    Unk_24ba4e0_Data_0_228* p8;
    switch (self->field_0) {
        case 2:
        case 5: {
            p0 = Unk_24ba5a8->field_90;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
            }
            p1 = Unk_24ba4e0->field_228;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
            label0:;
                r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
                }
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
                }
                p2 = Unk_24ba5a8->field_90;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
                }
                p3 = Unk_24ba4e0->field_220;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf2();
                }
                Unk_134f3a0(reinterpret_cast<u64>(p3),
                            Unk_ByValue(Unk_239a418_Ref<void>(self->field_28)), r0, self->field_4);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf3();
                    p4 = p2;
                    break;
                }
                p4 = p2;
                break;
            }
            goto label0;
        }
        case 3:
        case 7:
            return reinterpret_cast<void*>(self->field_18);
        case 6: {
            p5 = Unk_24ba5a8->field_90;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p5->field_48)->vf2();
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p5->field_48)->vf3();
            }
            p6 = Unk_24ba4e0->field_220;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
            }
            {
                Unk_239a418_Ref<void> l0((self->field_28));
                p7 = Unk_24ba4e0->field_228;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf2();
                }
                r1 = Unk_1353ad0(reinterpret_cast<u64>(p7), self->field_8, self->field_4);
                p8 = Unk_24ba4e0->field_228;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p8->field_48)->vf2();
                }
                Unk_134f3a0(
                    reinterpret_cast<u64>(p6), &l0, r1,
                    Unk_1353b00(reinterpret_cast<Unk_239a418*>(p8), self->field_8, self->field_4));
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p8->field_48)->vf3();
                }
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf3();
                }
            }
            p4 = p6;
            break;
        }
        default:
            return self->field_20->vf10(self->field_4);
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
    }
    return self->field_28;
}
