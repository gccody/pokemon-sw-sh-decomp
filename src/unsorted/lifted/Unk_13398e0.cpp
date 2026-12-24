// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4760;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_13398e0_Self_98 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_13398e0_Localb8 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_13398e0_Localb8, field_0, 0x0);
struct Unk_13398e0_Self_10_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13398e0_Self_10;
struct Unk_239a418;
struct Unk_13398e0_Self {
    u64 _0[0x2];
    Unk_13398e0_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20;
    u8 _21[0x67];
    Unk_239a418* field_88;
    u8 field_90[0x8];
    Unk_13398e0_Self_98* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13398e0_Self, field_a0, 0xa0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_13398e0_Self_10_438;
struct Unk_13398e0_Self_10 {
    u64 _0[0x87];
    Unk_13398e0_Self_10_438* field_438;
};
PKMN_OFFSET_ASSERT(Unk_13398e0_Self_10, field_438, 0x438);
struct Unk_13398e0_Self_10_438 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13398e0_Self_10_438, field_48, 0x48);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_923fb0(void*, u64, Unk_239a418_Ref<Unk_239a418>, void*, u32, u32);
void Unk_14d6920(void*, u8, u32, void*, u32, u32);
u8 Unk_780d40(u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x71013398e0
void Unk_13398e0(void* a0, u32 a1) {
    Unk_13398e0_Self* self = static_cast<Unk_13398e0_Self*>(a0);
    Unk_13398e0_Localb8 l0;
    Unk_13398e0_Self_10* p0;
    void* p1;
    Unk_13398e0_Self_10_438* p2;
label0:;
    self->field_98->field_58_0 = a1 != 0;
    if (a1 != 0) {
    label1:;
        p0 = self->field_10;
        memset(&l0, 0, 0x64);
        p1 = &self->field_20;
        if (self->field_20 != 0) {
        label2:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p1),
                     "T_rental_skill_00");
        } else {
        label3:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_rental_skill_00");
        }
    label4:;
        l0.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        Unk_923fb0(p0, reinterpret_cast<u64>(&l0), Unk_239a418_Ref<Unk_239a418>(self->field_88),
                   self->field_90, 0, a1);
        p2 = p0->field_438;
        if (p2 != nullptr) {
        label5:;
            reinterpret_cast<Unk_13398e0_Self_10_438_48*>(&p2->field_48)->vf2();
        }
    label6:;
        Unk_14d6920(p2, Unk_780d40(a1), 0, self->field_a0, 0, 0);
        memset(&l0, 0, 0x64);
        if (self->field_20 != 0) {
        label7:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                     static_cast<const char*>(p1), "skill_color_pattern");
        } else {
        label8:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "skill_color_pattern");
        }
    label9:;
        l0.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0),
                   static_cast<f32>(Unk_780d40(a1)));
        if (p2 != nullptr) {
        label10:;
            reinterpret_cast<Unk_13398e0_Self_10_438_48*>(&p2->field_48)->vf3();
        label11:;
            return;
        }
    label12:;
        return;
    }
label13:;
}
