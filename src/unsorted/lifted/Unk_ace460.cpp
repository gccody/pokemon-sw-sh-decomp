// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_14abe00_Parts;
struct Unk_2444f50;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ace460_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_ace460_Self_5f8 {
    u64 _0[0x5d];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ace460_Self_5f8, field_2e8, 0x2e8);
struct Unk_ace460_Self {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_ace460_Self_5f8* field_5f8;
    u8 _600[0x240];
    void* field_840;
};
PKMN_OFFSET_ASSERT(Unk_ace460_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ace460_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_ace460_Self, field_840, 0x840);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_ace620_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ace620_Self_640_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_ace620_Self_640 {
    u32 field_0;
    u8 _4[0x2c];
    Unk_ace620_Self_640_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ace620_Self_640, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ace620_Self_640, field_30, 0x30);
struct Unk_ace620_Self_5f8 {
    u64 _0[0x5d];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ace620_Self_5f8, field_2e8, 0x2e8);
struct Unk_ace620_Self {
    u64 _0[0xbf];
    Unk_ace620_Self_5f8* field_5f8;
    u8 _600[0x40];
    u8 field_640[0x200];
    void* field_840;
};
PKMN_OFFSET_ASSERT(Unk_ace620_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_ace620_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_ace620_Self, field_840, 0x840);
struct Unk_acf320_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acf320_Self_5f8;
struct Unk_acf320_Self {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_acf320_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_acf320_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_acf320_Self, field_5f8, 0x5f8);
struct Unk_acf320_Self_5f8_2e8;
struct Unk_acf320_Self_5f8 {
    u64 _0[0x5d];
    Unk_acf320_Self_5f8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_acf320_Self_5f8, field_2e8, 0x2e8);
struct Unk_acf320_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acf320_Self_5f8_2e8, field_48, 0x48);
struct Unk_acf3e0_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acf3e0_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acf3e0_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acf3e0_Self_5f8;
struct Unk_acf3e0_Self {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_acf3e0_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self, field_5f8, 0x5f8);
struct Unk_acf3e0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg1, field_14, 0x14);
struct Unk_acf3e0_Arg2 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Arg2, field_14, 0x14);
struct Unk_acf3e0_Self_5f8_2e0;
struct Unk_acf3e0_Self_5f8_2e8;
struct Unk_acf3e0_Self_5f8_2f0;
struct Unk_acf3e0_Self_5f8 {
    u64 _0[0x5c];
    Unk_acf3e0_Self_5f8_2e0* field_2e0;
    Unk_acf3e0_Self_5f8_2e8* field_2e8;
    Unk_acf3e0_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8, field_2f0, 0x2f0);
struct Unk_acf3e0_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8_2e8, field_48, 0x48);
struct Unk_acf3e0_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8_2e0, field_48, 0x48);
struct Unk_acf3e0_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acf3e0_Self_5f8_2f0, field_48, 0x48);
struct Unk_ad0610_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad0610_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad0610_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad0610_Self_5f8;
struct Unk_ad0610_Self {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_ad0610_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ad0610_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ad0610_Self, field_5f8, 0x5f8);
struct Unk_ad0610_Self_5f8_2e0;
struct Unk_ad0610_Self_5f8_2e8;
struct Unk_ad0610_Self_5f8_2f0;
struct Unk_ad0610_Self_5f8 {
    u64 _0[0x5c];
    Unk_ad0610_Self_5f8_2e0* field_2e0;
    Unk_ad0610_Self_5f8_2e8* field_2e8;
    Unk_ad0610_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8, field_2f0, 0x2f0);
struct Unk_ad0610_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8_2e8, field_48, 0x48);
struct Unk_ad0610_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8_2e0, field_48, 0x48);
struct Unk_ad0610_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad0610_Self_5f8_2f0, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea9e0(Unk_2444f50*, Unk_239a418_Ref<Unk_239a418>);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100ace460
void Unk_ace460(void* a0, const char* a1) {
    Unk_ace460_Self* self = static_cast<Unk_ace460_Self*>(a0);
    void* p0 = self->field_5e0;
    u64 l0;
    l0 = Unk_Hash(a1);
    Unk_239a418* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ace460_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, p1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ace460_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_14ea9e0(static_cast<Unk_2444f50*>(self->field_840),
                Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
}

// 0x7100ace620
void Unk_ace620(void* a0) {
    Unk_ace620_Self* self = static_cast<Unk_ace620_Self*>(a0);
    Unk_ace620_Self_640* p0 = reinterpret_cast<Unk_ace620_Self_640*>(self->field_640);
    u64 v0 = 0;
    do {
        Unk_ace620_Self_640_30* p1 = p0->field_30;
        if (p1 != nullptr) {
            Unk_239a418* p2 = self->field_5f8->field_2e8;
            Unk_239a418* l0;
            l0 = p2;
            Unk_ace620_Self_640_30* p4;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_ace620_Local38_0_48*>(&p2->field_48)->vf2();
                Unk_ace620_Self_640_30* p3 = p0->field_30;
                if (p3 == nullptr) {
                    abort();
                }
                p4 = p3;
            } else {
                p4 = p1;
            }
            p4->vf6(&l0);
            Unk_Release(l0);
            if (p0->field_0 == 7) {
                Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_840), 4, 7,
                            Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
            }
            if (p0->field_0 == 0) {
                Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_840), 3, 0,
                            Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
            }
            if (p0->field_0 == 2) {
                Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_840), 2, 2,
                            Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
            }
            if (p0->field_0 == 3) {
                Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_840), 1, 3,
                            Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
            }
            if (p0->field_0 == 1) {
                Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_840), 0, 1,
                            Unk_239a418_Ref<Unk_239a418>(self->field_5f8->field_2e8));
            }
        }
        p0 = p0 + 1;
        v0 = v0 + 1;
    } while (v0 < 8);
}

// 0x7100acf320
void Unk_acf320(void* a0, u32 a1) {
    Unk_acf320_Self* self = static_cast<Unk_acf320_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    u64 v0;
    if (a1 != 0) {
        if (a1 != 1) {
            return;
        }
        v0 = 0xdd3145e0f9e3249f;
    } else {
        v0 = 0xdd3144e0f9e322ec;
    }
    u64 l0;
    l0 = v0;
    Unk_acf320_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_acf320_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_acf320_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
        return;
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
}

// 0x7100acf3e0
void Unk_acf3e0(void* a0,
                void* a1,
                void* a2,
                u64 a3,
                void* a4,
                void* a5,
                void* a6,
                void* a7,
                u64 a8) {
    Unk_acf3e0_Self* self = static_cast<Unk_acf3e0_Self*>(a0);
    Unk_acf3e0_Arg1* p1_ = static_cast<Unk_acf3e0_Arg1*>(a1);
    Unk_acf3e0_Arg2* p2_ = static_cast<Unk_acf3e0_Arg2*>(a2);
    void* p0 = self->field_5e0;
    Unk_acf3e0_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a4),
               reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p2 = self->field_5f8->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, p1_->field_14 + 0x76c, 4, 2, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_1315b90(p3, 1, p1_->field_10 + 1, 2, 2, 1);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p4 = self->field_5f8->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p4->field_48)->vf2();
    }
    Unk_1315b90(p4, 2, p1_->field_c, 2, 2, 1);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p4->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p5 = self->field_5f8->field_2e0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p5->field_48)->vf2();
    }
    Unk_1315b90(p5, 3, p1_->field_8, 2, 2, 1);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p5->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p6 = self->field_5f8->field_2e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p6->field_48)->vf2();
    }
    Unk_1315b90(p6, 4, p1_->field_4, 2, 2, 1);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p6->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p7 = self->field_5f8->field_2e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p7->field_48)->vf2();
    }
    Unk_acf3e0_Self_5f8* p8 = self->field_5f8;
    Unk_acf3e0_Self_5f8_2f0* p9 = p8->field_2f0;
    Unk_acf3e0_Self_5f8* p11;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p9->field_48)->vf2();
        Unk_acf3e0_Self_5f8* p10 = self->field_5f8;
        p11 = p10;
    } else {
        p11 = p8;
    }
    Unk_acf3e0_Self_5f8_2e8* p12 = p11->field_2e8;
    Unk_acf3e0_Self_5f8_2e8_48* p13 = reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p12->field_48);
    if (p12 != nullptr) {
        p13->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p7), p9, *reinterpret_cast<Unk_239a418*>(p12));
    p13->vf3();
    if (p9 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p9->field_48)->vf3();
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p7->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), a3, 0xa);
    void* p14 = self->field_5e0;
    Unk_acf3e0_Self_5f8_2e8* p15 = self->field_5f8->field_2e8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p15->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p14), static_cast<u64*>(a6),
               reinterpret_cast<Unk_239a418*>(p15));
    if (p15 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p15->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p16 = self->field_5f8->field_2e0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p16->field_48)->vf2();
    }
    Unk_acf3e0_Self_5f8* p17 = self->field_5f8;
    Unk_acf3e0_Self_5f8_2f0* p18 = p17->field_2f0;
    Unk_acf3e0_Self_5f8* p20;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p18->field_48)->vf2();
        Unk_acf3e0_Self_5f8* p19 = self->field_5f8;
        p20 = p19;
    } else {
        p20 = p17;
    }
    Unk_acf3e0_Self_5f8_2e8* p21 = p20->field_2e8;
    Unk_acf3e0_Self_5f8_2e8_48* p22 = reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p21->field_48);
    if (p21 != nullptr) {
        p22->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p16), p18,
                     *reinterpret_cast<Unk_239a418*>(p21));
    p22->vf3();
    if (p18 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p18->field_48)->vf3();
    }
    if (p16 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p16->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), reinterpret_cast<u64>(a5),
                0xa);
    void* p23 = self->field_5e0;
    Unk_acf3e0_Self_5f8_2e8* p24 = self->field_5f8->field_2e8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p24->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p23), reinterpret_cast<u64*>(a8),
               reinterpret_cast<Unk_239a418*>(p24));
    if (p24 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p24->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p25 = self->field_5f8->field_2e0;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p25->field_48)->vf2();
    }
    Unk_1315b90(p25, 0, p2_->field_14 + 0x76c, 4, 2, 1);
    if (p25 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p25->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p26 = self->field_5f8->field_2e0;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p26->field_48)->vf2();
    }
    Unk_1315b90(p26, 1, p2_->field_10 + 1, 2, 2, 1);
    if (p26 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p26->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p27 = self->field_5f8->field_2e0;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p27->field_48)->vf2();
    }
    Unk_1315b90(p27, 2, p2_->field_c, 2, 2, 1);
    if (p27 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p27->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p28 = self->field_5f8->field_2e0;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p28->field_48)->vf2();
    }
    Unk_1315b90(p28, 3, p2_->field_8, 2, 2, 1);
    if (p28 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p28->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p29 = self->field_5f8->field_2e0;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p29->field_48)->vf2();
    }
    Unk_1315b90(p29, 4, p2_->field_4, 2, 2, 1);
    if (p29 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p29->field_48)->vf3();
    }
    Unk_acf3e0_Self_5f8_2e0* p30 = self->field_5f8->field_2e0;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p30->field_48)->vf2();
    }
    Unk_acf3e0_Self_5f8* p31 = self->field_5f8;
    Unk_acf3e0_Self_5f8_2f0* p32 = p31->field_2f0;
    Unk_acf3e0_Self_5f8* p34;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p32->field_48)->vf2();
        Unk_acf3e0_Self_5f8* p33 = self->field_5f8;
        p34 = p33;
    } else {
        p34 = p31;
    }
    Unk_acf3e0_Self_5f8_2e8* p35 = p34->field_2e8;
    Unk_acf3e0_Self_5f8_2e8_48* p36 = reinterpret_cast<Unk_acf3e0_Self_5f8_2e8_48*>(&p35->field_48);
    if (p35 != nullptr) {
        p36->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p30), p32,
                     *reinterpret_cast<Unk_239a418*>(p35));
    p36->vf3();
    if (p32 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2f0_48*>(&p32->field_48)->vf3();
    }
    if (p30 != nullptr) {
        reinterpret_cast<Unk_acf3e0_Self_5f8_2e0_48*>(&p30->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), reinterpret_cast<u64>(a7),
                0xa);
}

// 0x7100ad0610
void Unk_ad0610(void* a0, u32 a1, u32 a2, u64 a3, void* a4, u64 a5, void* a6, void* a7, u64 a8) {
    Unk_ad0610_Self* self = static_cast<Unk_ad0610_Self*>(a0);
    void* p0 = self->field_5e0;
    Unk_ad0610_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a4),
               reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_ad0610_Self_5f8_2e0* p2 = self->field_5f8->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, a1, 1, 1, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_ad0610_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_ad0610_Self_5f8* p4 = self->field_5f8;
    Unk_ad0610_Self_5f8_2f0* p5 = p4->field_2f0;
    Unk_ad0610_Self_5f8* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p5->field_48)->vf2();
        Unk_ad0610_Self_5f8* p6 = self->field_5f8;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_ad0610_Self_5f8_2e8* p8 = p7->field_2e8;
    Unk_ad0610_Self_5f8_2e8_48* p9 = reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    p9->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), a3, 0xa);
    void* p10 = self->field_5e0;
    Unk_ad0610_Self_5f8_2e8* p11 = self->field_5f8->field_2e8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p11->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p10), static_cast<u64*>(a6),
               reinterpret_cast<Unk_239a418*>(p11));
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p11->field_48)->vf3();
    }
    Unk_ad0610_Self_5f8_2e0* p12 = self->field_5f8->field_2e0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p12->field_48)->vf2();
    }
    Unk_ad0610_Self_5f8* p13 = self->field_5f8;
    Unk_ad0610_Self_5f8_2f0* p14 = p13->field_2f0;
    Unk_ad0610_Self_5f8* p16;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p14->field_48)->vf2();
        Unk_ad0610_Self_5f8* p15 = self->field_5f8;
        p16 = p15;
    } else {
        p16 = p13;
    }
    Unk_ad0610_Self_5f8_2e8* p17 = p16->field_2e8;
    Unk_ad0610_Self_5f8_2e8_48* p18 = reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p17->field_48);
    if (p17 != nullptr) {
        p18->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p12), p14,
                     *reinterpret_cast<Unk_239a418*>(p17));
    p18->vf3();
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p14->field_48)->vf3();
    }
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p12->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), a5, 0xa);
    void* p19 = self->field_5e0;
    Unk_ad0610_Self_5f8_2e8* p20 = self->field_5f8->field_2e8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p20->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p19), reinterpret_cast<u64*>(a8),
               reinterpret_cast<Unk_239a418*>(p20));
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p20->field_48)->vf3();
    }
    Unk_ad0610_Self_5f8_2e0* p21 = self->field_5f8->field_2e0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p21->field_48)->vf2();
    }
    Unk_1315b90(p21, 0, a2, 1, 1, 1);
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p21->field_48)->vf3();
    }
    Unk_ad0610_Self_5f8_2e0* p22 = self->field_5f8->field_2e0;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p22->field_48)->vf2();
    }
    Unk_ad0610_Self_5f8* p23 = self->field_5f8;
    Unk_ad0610_Self_5f8_2f0* p24 = p23->field_2f0;
    Unk_ad0610_Self_5f8* p26;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p24->field_48)->vf2();
        Unk_ad0610_Self_5f8* p25 = self->field_5f8;
        p26 = p25;
    } else {
        p26 = p23;
    }
    Unk_ad0610_Self_5f8_2e8* p27 = p26->field_2e8;
    Unk_ad0610_Self_5f8_2e8_48* p28 = reinterpret_cast<Unk_ad0610_Self_5f8_2e8_48*>(&p27->field_48);
    if (p27 != nullptr) {
        p28->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p22), p24,
                     *reinterpret_cast<Unk_239a418*>(p27));
    p28->vf3();
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2f0_48*>(&p24->field_48)->vf3();
    }
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ad0610_Self_5f8_2e0_48*>(&p22->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), reinterpret_cast<u64>(a7),
                0xa);
}
