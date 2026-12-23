// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
struct Unk_f15960_Self_98_40 {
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
struct Unk_f15960_Self_1d8 {
    u64 _0[0x2b];
    u32 field_158;
    u8 _15c[0x4];
    u32 field_160;
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_164, 0x164);
struct Unk_f15960_Self_98 {
    u64 _0[0x8];
    Unk_f15960_Self_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self_98, field_40, 0x40);
struct Unk_f15960_Self {
    u64 _0[0x13];
    Unk_f15960_Self_98* field_98;
    u8 _a0[0x138];
    Unk_f15960_Self_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f15960_Self, field_1d8, 0x1d8);
u32 Unk_766da0(void*, u8, void*, void*, void*);
void Unk_12fafe0(void*, u32, void*);
u32 Unk_764b40(Unk_239a418*);

// 0x7100f15960
u32 Unk_f15960(void* a0, void* a1) {
    Unk_f15960_Self* self = static_cast<Unk_f15960_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 l0;
    for (;;) {
        void* r0 = self->field_98->field_40->vf10(self->field_1d8->field_158);
        Unk_f15960_Self_1d8* p0 = self->field_1d8;
        u32 r1 = Unk_766da0(r0, static_cast<u8>(p0->field_160), &p0->field_164, &l0, nullptr);
        if (r1 != 3) {
            switch (r1) {
                case 0: {
                    u32 v0 = l0;
                    *p1_ = v0;
                    Unk_5cfaf0_Name l1(("LEARN_SKILL"));
                    {
                        Unk_239a418_Ref<void> l2(
                            (self->field_98->field_40->vf10(self->field_1d8->field_158)));
                        Unk_12fafe0(&l1, v0, &l2);
                    }
                    return 2;
                }
                case 1:
                    *p1_ = l0;
                    return r1;
                default:
                    continue;
            }
        }
        Unk_f15960_Self_1d8* p1 = self->field_1d8;
        u32 v1 = p1->field_160;
        if (v1 ==
            Unk_764b40(static_cast<Unk_239a418*>(self->field_98->field_40->vf10(p1->field_158)))) {
            return 0;
        }
        Unk_f15960_Self_1d8* p2 = self->field_1d8;
        ++p2->field_160;
        self->field_1d8->field_164 = 0;
    }
    u32 v2 = l0;
    *p1_ = v2;
    Unk_5cfaf0_Name l3(("LEARN_SKILL"));
    Unk_239a418_Ref<void> l4((self->field_98->field_40->vf10(self->field_1d8->field_158)));
    Unk_12fafe0(&l3, v2, &l4);
    return 2;
}
