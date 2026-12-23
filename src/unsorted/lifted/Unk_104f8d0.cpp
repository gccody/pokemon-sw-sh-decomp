// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345ca0;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b08840_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Self_118;
struct Unk_104f8d0_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    void* field_58;
    u8 _60[0xb8];
    Unk_104f8d0_Self_118* field_118;
    void* field_120;
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_128, 0x128);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x98];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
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
    Unk_104f8d0_Self_118* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_104f8d0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self_118, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_b08840_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b08840_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b08840_Result, field_60, 0x60);
struct Unk_104f8d0_S0 {
    u64 _0[0x1];
};
void Unk_105f740(void*);
bool Unk_10617a0(u64);
void* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
Unk_b08840_Result* Unk_b08840(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_105f2f0(void*, void*, void*, void*, u64, void*);
extern u64 Unk_27d1048;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710104f8d0
bool Unk_104f8d0(void* a0) {
    Unk_104f8d0_Self* self = static_cast<Unk_104f8d0_Self*>(a0);
    Unk_104f8d0_S0 l0;
    void* p0;
    u64 v0;
    Unk_24ba4e0_Data_0* p1;
    Unk_24ba5a8_Data_0* p2;
    Unk_24ba4e0_Data_0_1e8* p3;
    Unk_104f8d0_Self_118* p4;
    Unk_104f8d0_Self_118* p5;
    Unk_24ba5a8_Data_0_90* p6;
    Unk_104f8d0_Self_118* p7;
    Unk_24ba4e0_Data_0_288* p8;
    void* r0;
    Unk_b08840_Result* r1;
    bool r2;
    bool v1;
    p0 = self->field_128;
    if (p0 != nullptr) {
        Unk_105f740(p0);
        v0 = Unk_27d1048;
        p1 = Unk_24ba4e0;
        p2 = Unk_24ba5a8;
        if (v0 != 0 && p1 != nullptr && p2 != nullptr && Unk_10617a0(v0)) {
            p3 = p1->field_1e8;
            if (p3 == nullptr) {
                goto label0;
            }
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf2();
        label0:;
            p4 = self->field_118;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p4->field_48)->vf2();
                p5 = p4;
            } else {
                p6 = p2->field_90;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
                }
                p7 = p6->field_58;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p7->field_48)->vf2();
                }
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
                p5 = p7;
            }
            p8 = p1->field_288;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf2();
            }
            r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p8));
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf3();
            }
            r1 = Unk_b08840(&l0, self->field_58);
            if (r1 != nullptr) {
                reinterpret_cast<Unk_b08840_Result_48*>(&r1->field_48)->vf2();
            }
            memcpy(r1->field_60, static_cast<const void*>(r0), 0x1c8);
            r2 = Unk_105f2f0(self->field_128,
                             Unk_Temporary(Unk_239a418_Ref<Unk_104f8d0_Self_118>(p5)),
                             Unk_Temporary(Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>(p3)),
                             Unk_Temporary(Unk_239a418_Ref<Unk_b08840_Result>(r1)),
                             reinterpret_cast<u64>(self->field_50),
                             Unk_Temporary(Unk_239a418_Ref<void>(self->field_120)));
            reinterpret_cast<Unk_b08840_Result_48*>(&r1->field_48)->vf3();
            if (p5 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p5->field_48)->vf3();
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
                v1 = r2;
            } else {
                v1 = r2;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
