// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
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
struct Unk_27e51b8;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e51b8* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
}
struct Unk_27e51c8;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e51c8* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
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
struct Unk_11039d0_Self_18;
struct Unk_11039d0_Self_28;
struct Unk_11039d0_Self_40;
struct Unk_11039d0_Self_f0;
struct Unk_11039d0_Self_190;
struct Unk_11039d0_Self {
    u64 _0[0x3];
    Unk_11039d0_Self_18* field_18;
    u8 _20[0x8];
    Unk_11039d0_Self_28* field_28;
    u8 _30[0x8];
    void* field_38;
    Unk_11039d0_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    u8 field_60[0x10];
    u8 field_70[0x8];
    u64 field_78;
    u8 _80[0x10];
    u8 field_90[0x60];
    Unk_11039d0_Self_f0* field_f0;
    u8 _f8[0x8];
    u8 field_100[0x10];
    u8 field_110[0x8];
    u64 field_118;
    u8 _120[0x10];
    u8 field_130[0x60];
    Unk_11039d0_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11039d0_Self, field_190, 0x190);
struct Unk_27e51b8 {
    Unk_27e51b8() {}
    Unk_27e51b8(const Unk_27e51b8&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_11039d0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e51c8 {
    Unk_27e51c8() {}
    Unk_27e51c8(const Unk_27e51c8&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_11039d0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11039d0_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11039d0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11039d0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11039d0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11039d0_Self_190, field_48, 0x48);
struct Unk_11039d0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11039d0_Self_f0, field_48, 0x48);
struct Unk_11039d0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11039d0_Self_28, field_48, 0x48);
struct Unk_11039d0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11039d0_Self_18, field_48, 0x48);
struct Unk_24185a0 {
    virtual ~Unk_24185a0();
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
    Unk_24185a0() {}
};
struct Unk_2418610 {
    virtual ~Unk_2418610();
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
    Unk_2418610() {}
};
struct Unk_24186a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24186a8() {}
};
struct Unk_24186c8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24186c8() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_1104240(void*);

// 0x71011039d0
u64 Unk_11039d0(void* a0) {
    Unk_11039d0_Self* self = static_cast<Unk_11039d0_Self*>(a0);
    Unk_11039d0_Self_190* p0;
    Unk_27e51b8* p1;
    Unk_11039d0_Self_190* p2;
    Unk_11039d0_Self_190* p3;
    u64 v0;
    void* p4;
    void* p5;
    Unk_11039d0_Self_f0* p6;
    Unk_27e51c8* p7;
    Unk_11039d0_Self_f0* p8;
    Unk_11039d0_Self_f0* p9;
    u64 v1;
    void* p10;
    void* p11;
    Unk_11039d0_Self_28* p12;
    Unk_11039d0_Self_18* p13;
    u64 r0;
    new (self) Unk_24185a0;
    new (reinterpret_cast<u8*>(self) + 0x100) Unk_24186c8;
    p0 = self->field_190;
    if (p0 != nullptr) {
        {
            Unk_239a418_Ref<Unk_27e51b8> l0 =
                Unk_Lock<Unk_27e51b8>(reinterpret_cast<Unk_239a418_Handle*>(p0));
            p1 = l0.m_ptr;
            if (p1 != nullptr) {
                p1->vf7(self->field_100);
            }
            p2 = self->field_190;
            self->field_190 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_11039d0_Self_190_48*>(&p2->field_48)->vf3();
            }
        }
        p3 = self->field_190;
        if (p3 == nullptr) {
        label0:;
            v0 = self->field_118;
            if (v0 != 0) {
                p4 = self->field_130;
                memset(self->field_110, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v0)(p4);
            }
            new (reinterpret_cast<u8*>(self) + 0x60) Unk_24186a8;
            p5 = self->field_60;
            p6 = self->field_f0;
            if (p6 != nullptr) {
                {
                    Unk_239a418_Ref<Unk_27e51c8> l1 =
                        Unk_Lock<Unk_27e51c8>(reinterpret_cast<Unk_239a418_Handle*>(p6));
                    p7 = l1.m_ptr;
                    if (p7 != nullptr) {
                        p7->vf7(p5);
                    }
                    p8 = self->field_f0;
                    self->field_f0 = nullptr;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_11039d0_Self_f0_48*>(&p8->field_48)->vf3();
                    }
                }
                p9 = self->field_f0;
                if (p9 == nullptr) {
                label1:;
                    v1 = self->field_78;
                    if (v1 != 0) {
                        p10 = self->field_90;
                        memset(self->field_70, 0, 0x20);
                        reinterpret_cast<void (*)(void*)>(v1)(p10);
                    }
                    p11 = self->field_38;
                    self->field_38 = nullptr;
                    if (p11 != nullptr) {
                        Unk_1104240(p11);
                        self->field_40->vf3(p11, self->field_48, self->field_50);
                    }
                    new (self) Unk_2418610;
                    p12 = self->field_28;
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_11039d0_Self_28_48*>(&p12->field_48)->vf3();
                        self->field_28 = nullptr;
                    }
                    p13 = self->field_18;
                    if (p13 == nullptr) {
                        return 0;
                    }
                    r0 = reinterpret_cast<Unk_11039d0_Self_18_48*>(&p13->field_48)->vf3();
                    self->field_18 = nullptr;
                    return r0;
                }
                reinterpret_cast<Unk_11039d0_Self_f0_48*>(&p9->field_48)->vf3();
            }
            self->field_f0 = nullptr;
            goto label1;
        }
        reinterpret_cast<Unk_11039d0_Self_190_48*>(&p3->field_48)->vf3();
    }
    self->field_190 = nullptr;
    goto label0;
}
