// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13fa0a0;
struct Unk_e420b0;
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
struct Unk_14094c0_Self_68;
struct Unk_14094c0_Self {
    u64 _0[0xd];
    Unk_14094c0_Self_68* field_68;
    void* field_70;
    void* field_78;
    u8 field_80[0x4];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_14094c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self, field_84, 0x84);
struct Unk_14094c0_Self_68_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14094c0_Self_68_4b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u8 field_70[0x4];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_14094c0_Self_68_4b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self_68_4b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self_68_4b0, field_74, 0x74);
struct Unk_14094c0_Self_68 {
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
    virtual void vf17();
    virtual Unk_239a418_Ref<void> vf18();
    u8 _8[0x318];
    u64 field_320;
    u8 _328[0x188];
    Unk_14094c0_Self_68_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_14094c0_Self_68, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14094c0_Self_68, field_4b0, 0x4b0);
bool Unk_1308340(void*);
void Unk_e420c0(void*, void*, void*, u32, u32);
void Unk_e420b0_set(Unk_e420b0*);
u32 Unk_e42060(void*);
void Unk_13fa0a0_call(Unk_13fa0a0*);

// 0x71014094c0
bool Unk_14094c0(void* a0) {
    Unk_14094c0_Self* self = static_cast<Unk_14094c0_Self*>(a0);
    u32 v0;
    Unk_14094c0_Self_68* p0;
    void* p1;
    bool r0;
    Unk_14094c0_Self_68* p2;
    void* p3;
    Unk_14094c0_Self_68_4b0* p4;
    u32 v1;
    void* p5;
    void* p6;
    void* p7;
    Unk_14094c0_Self_68* p8;
    Unk_14094c0_Self_68_4b0* p9;
    u32 v2;
    bool v3;
    Unk_14094c0_Self_68* p10;
    Unk_14094c0_Self_68_4b0* p11;
    u32 v4;
    u32* p12;
    Unk_14094c0_Self_68* p13;
    u32 v5;
    Unk_14094c0_Self_68* p14;
    v0 = self->field_84;
    switch (v0) {
        case 0: {
            p0 = self->field_68;
            {
                Unk_239a418_Ref<void> l0 = p0->vf18();
                p1 = l0.m_ptr;
                r0 = Unk_1308340(p1);
            }
            if (r0) {
                p2 = self->field_68;
                p3 = self->field_78;
                p4 = p2->field_4b0;
                if (p4 != nullptr) {
                    v1 = p3 != nullptr;
                    reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p4->field_48)->vf2();
                    p5 = self->field_70;
                    p6 = self->field_78;
                    Unk_e420c0(p4, p5, p6, 1, v1);
                    reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p4->field_48)->vf3();
                } else {
                    p7 = self->field_70;
                    Unk_e420c0(nullptr, p7, p3, 1, p3 != nullptr);
                }
                p8 = self->field_68;
                p9 = p8->field_4b0;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p9->field_48)->vf2();
                }
                Unk_e420b0_set(reinterpret_cast<Unk_e420b0*>(p9));
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p9->field_48)->vf3();
                }
                v2 = self->field_84;
                self->field_84 = v2 + 1;
                v3 = false;
                break;
            }
            v3 = false;
            break;
        }
        case 1: {
            p10 = self->field_68;
            p11 = p10->field_4b0;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p11->field_48)->vf2();
            }
            if (Unk_e42060(p11) == 1) {
                v4 = p11->field_74;
                switch (v4) {
                    case 1: {
                        p12 = reinterpret_cast<u32*>(p11->field_70);
                    label0:;
                        p13 = self->field_68;
                        v5 = *p12;
                        p13->field_320 = static_cast<u64>(v5);
                        p14 = self->field_68;
                        Unk_13fa0a0_call(reinterpret_cast<Unk_13fa0a0*>(p14));
                        break;
                    }
                    case 2: {
                        p12 = reinterpret_cast<u32*>(self->field_80);
                        goto label0;
                    }
                }
                reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p11->field_48)->vf3();
                v3 = true;
                break;
            }
            if (p11 != nullptr) {
                reinterpret_cast<Unk_14094c0_Self_68_4b0_48*>(&p11->field_48)->vf3();
                v3 = false;
                break;
            }
            v3 = false;
            break;
        }
        default: {
            v3 = true;
            break;
        }
    }
    return v3;
}
