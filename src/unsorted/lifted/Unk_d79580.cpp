// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_762fd0;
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
struct Unk_d79580_Arg1_420 {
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
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_1379700(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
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
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_d79580_Arg1 {
    u64 _0[0x84];
    Unk_d79580_Arg1_420* field_420;
};
PKMN_OFFSET_ASSERT(Unk_d79580_Arg1, field_420, 0x420);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x38];
    Unk_2432ae0* field_1f8;
    u8 _200[0x20];
    Unk_24ba4e0_Data_0_220* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
void Unk_768270(void*, u32, void*);
void Unk_135a2d0(void*, u64);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_134fcb0(u64, void*, void*, u64, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d79580
void Unk_d79580(void*, void* a1) {
    Unk_d79580_Arg1* p1_ = static_cast<Unk_d79580_Arg1*>(a1);
    Unk_24ba560_Data_0* p0 = Unk_24ba560;
    Unk_d79580_Arg1_420* p1 = p1_->field_420;
    void* p2 = p0->field_68;
    void* r0 = p1->vf10(0);
    Unk_768270(r0, 0, nullptr);
    Unk_2432ae0* p3 = Unk_24ba4e0->field_1f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf2();
    }
    p3->Unk_1379700(static_cast<const Unk_762fd0*>(r0), 0);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_90* p4 = Unk_24ba5a8->field_90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p5 = Unk_24ba4e0->field_1b8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p5->field_48)->vf2();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
    }
    Unk_135a2d0(p5, 0x973fe0e132a339e9);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p5->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p7 = Unk_24ba4e0->field_228;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p8 = Unk_24ba4e0->field_220;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p8->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p9 = p6->field_58;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p9->field_48)->vf2();
    }
    if (!p9->vf5(r0)) {
        u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p7));
        u32 l1;
        u32 l0;
        l0 = 0;
        l1 = r1;
        Unk_239a418_Ref<void> l2((r0));
        Unk_134fcb0(reinterpret_cast<u64>(p8), &l2, p2, reinterpret_cast<u64>(&l1), &l0);
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p9->field_48)->vf3();
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p8->field_48)->vf3();
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
}
