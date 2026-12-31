// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_e93d00.h"

struct Unk_13fa740;
struct Unk_66efd0;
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
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_13a7fe0_S0;
struct Unk_13a7fe0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a7fe0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Self, field_68, 0x68);
struct Unk_13a7fe0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a7fe0_S1, field_48, 0x48);
struct Unk_13ac4a0_Self;
struct Unk_13ac4a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ac4a0_Arg1, field_8, 0x8);
struct Unk_13acc00_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13acc00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13acc00_Arg1, field_10, 0x10);
struct Unk_13acc00_S0 {
    u64 _0[0x8];
};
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
struct Unk_13adb50_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13adb50_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_13adc30_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13adc30_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_239a418_Ref<void> Unk_13fa740_call(const Unk_13fa740*, u64, u64, u64, u64, u64);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
extern "C" void amx_SetString(u64*, const void*, u32, u32, s64);
u64 Unk_d1df20(void*);
void Unk_135a2d0(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_135a3c0(void*, u64);
u64 Unk_d25c50();
u64 Unk_e90930(void*, void*);
void Unk_14dfb80(void*);

// 0x71013a7240
Unk_d0c0_String Unk_13a7240(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x71013a7fe0
u64 Unk_13a7fe0(void* a0) {
    Unk_13a7fe0_Self* self = static_cast<Unk_13a7fe0_Self*>(a0);
    u64 v0 = self->field_60;
    u64 v1 = self->field_68;
    if (v1 - v0 == static_cast<u64>(-544)) {
        u64 v2 = v0 - v1;
        if (v0 != v1) {
            u64 v3 = 0;
            do {
                Unk_13a7fe0_S0* p0 = reinterpret_cast<Unk_13a7fe0_S0*>(
                    static_cast<u8*>(reinterpret_cast<void*>(v1)) + v3);
                u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x78);
                if (v4 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v4)(reinterpret_cast<u8*>(p0) - 0x60);
                }
                u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xf8);
                if (v5 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xf0) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xe8) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x100) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xf8) = 0;
                    reinterpret_cast<void (*)(void*)>(v5)(reinterpret_cast<u8*>(p0) - 0xe0);
                }
                u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x178);
                if (v6 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x168) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x170) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x178) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x180) = 0;
                    reinterpret_cast<void (*)(void*)>(v6)(reinterpret_cast<u8*>(p0) - 0x160);
                }
                u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x1f8);
                if (v7 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x1e8) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x1f0) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x1f8) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x200) = 0;
                    reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<u8*>(p0) - 0x1e0);
                }
                Unk_13a7fe0_S1* p1 =
                    *reinterpret_cast<Unk_13a7fe0_S1**>(reinterpret_cast<u8*>(p0) - 0x208);
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_13a7fe0_S2*>(&p1->field_48)->vf3();
                    *reinterpret_cast<Unk_13a7fe0_S1**>(reinterpret_cast<u8*>(p0) - 0x208) =
                        nullptr;
                }
                v3 = v3 - 0x220;
            } while (v2 != v3);
        }
        self->field_68 = v0;
    } else {
        Unk_13a8730_Append(&self->field_60, 1);
    }
    return self->field_68 - 0x220;
}

// 0x71013ac4a0
u64 Unk_13ac4a0(void* a0, void* a1) {
    Unk_13ac4a0_Self* self = static_cast<Unk_13ac4a0_Self*>(a0);
    Unk_13ac4a0_Arg1* p1_ = static_cast<Unk_13ac4a0_Arg1*>(a1);
    Unk_239a418_Ref<void> l0 =
        Unk_13fa740_call(static_cast<const Unk_13fa740*>(
                             *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84)),
                         p1_->field_8, 0, 0, 0, 0);
    return 0;
}

// 0x71013acc00
bool Unk_13acc00(void* a0, void* a1) {
    Unk_13acc00_Arg1* p1_ = static_cast<Unk_13acc00_Arg1*>(a1);
    void* l1;
    Unk_13acc00_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "%d", p1_->field_8);
    u64 v0 = p1_->field_10;
    l1 = nullptr;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), v0, reinterpret_cast<u64**>(&l1));
    amx_SetString(static_cast<u64*>(l1), reinterpret_cast<const void*>(&l0), true, false,
                  0x7fffffff);
    return true;
}

// 0x71013adb50
u64 Unk_13adb50(void*, void* a1) {
    Unk_13adb50_Arg1* p1_ = static_cast<Unk_13adb50_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    u64 r0 = Unk_d1df20(&l0);
    u64 v0;
    if (r0 == 0xcbf29ce484222645) {
        v0 = 0;
    } else {
        Unk_135a2d0(p1, r0);
        v0 = 1;
    }
    if (p1 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x71013adc30
u64 Unk_13adc30(void*, void* a1) {
    Unk_13adc30_Arg1* p1_ = static_cast<Unk_13adc30_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    u64 r0 = Unk_d1df20(&l0);
    u64 v0;
    if (r0 == 0xcbf29ce484222645) {
        v0 = 0;
    } else {
        Unk_135a3c0(p1, r0);
        v0 = 1;
    }
    if (p1 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x71013aecb0
u64 Unk_13aecb0() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    u64 l0;
    l0 = Unk_d25c50();
    u64 v0;
    if (Unk_e90930(p0, &l0) == 0xcbf29ce484222645) {
        v0 = 0;
    } else {
        Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_14dfb80(p1->field_630);
            v0 = 1;
        } else {
            v0 = 1;
        }
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    return v0;
}
