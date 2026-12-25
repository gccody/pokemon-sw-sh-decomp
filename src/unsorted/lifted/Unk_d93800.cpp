// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_d93800_Self_168;
struct Unk_d93800_Self {
    u64 _0[0x13];
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x20];
    u8 field_c0[0xa8];
    Unk_d93800_Self_168* field_168;
    u32 field_170;
    u8 _174[0x18];
    u32 field_18c;
    u8 _190[0xe0];
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_d93800_Self, field_270, 0x270);
struct Unk_d93800_Self_168 {
    u32 _0[0x15];
    u32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_d93800_Self_168, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d93800_Self_168, field_58, 0x58);
struct Unk_d93800_Locale0_;
struct Unk_5cfad0_Literal {
    Unk_d93800_Locale0_ Unk_5cfad0() const;
};
struct Unk_d93800_Locale0__18;
struct Unk_d93800_Locale0_ {
    u64 _0[0x3];
    Unk_d93800_Locale0__18* field_18;
    u8 _20[0x88];
};
PKMN_OFFSET_ASSERT(Unk_d93800_Locale0_, field_18, 0x18);
struct Unk_d93800_Locale0__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93800_Locale0 {
    bool field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x8];
    u8 field_10[0x98];
};
PKMN_OFFSET_ASSERT(Unk_d93800_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d93800_Locale0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d93800_Locale0, field_10, 0x10);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_27e0708_Data_0 {
    u8 _0[0x47];
    u8 field_47;
};
PKMN_OFFSET_ASSERT(Unk_27e0708_Data_0, field_47, 0x47);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_d93800_Locale0__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93800_Locale0__18, field_48, 0x48);
void Unk_7bc650(void*, void*);
void Unk_12c90f0(void*);
void Unk_13441d0(void*, void*);
void Unk_f5a860(void*);
void Unk_b2b110(void*);
Unk_239a418_Ref<void> Unk_d7c910(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_144a090(void*, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_151a7d0(void*, u64, bool);
struct Unk_1460c50_Self;
Unk_239a418_Ref<void> Unk_1460c50(Unk_1460c50_Self*);
void Unk_140c790(void*);
void Unk_150f460(void*);
extern Unk_27e0708_Data_0* Unk_27e0708;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_5cfad0_Literal Unk_23ee240 __attribute__((visibility("hidden")));

// 0x7100d93800
void Unk_d93800(void* a0, void* a1) {
    Unk_d93800_Self* self = static_cast<Unk_d93800_Self*>(a0);
    u32 v0;
    switch (self->field_98) {
        case 3: {
            void* p0 = &self->field_170;
            self->field_170 = 0;
            self->field_18c = static_cast<u32>(-1);
            Unk_7bc650(a1, p0);
            v0 = 3;
            self->field_9c = v0;
            break;
        }
        case 4: {
            Unk_12c90f0(a1);
            v0 = 4;
            self->field_9c = v0;
            break;
        }
        case 5: {
            self->field_168->field_54 = 2;
            self->field_168->field_58 = 1;
            Unk_13441d0(a1, Unk_ByValue(Unk_239a418_Ref<Unk_d93800_Self_168>(self->field_168)));
            v0 = 5;
            self->field_9c = v0;
            break;
        }
        case 6: {
            v0 = 6;
            self->field_9c = v0;
            break;
        }
        case 7: {
            Unk_f5a860(a1);
            v0 = 7;
            self->field_9c = v0;
            break;
        }
        case 8:
            if (Unk_27e0708->field_47 != 0) {
                Unk_b2b110(a1);
            } else {
                Unk_d7c910(Unk_24ba560->field_68);
            }
            self->field_9c = 8;
            {
                Unk_d93800_Locale0_ l0 = (&Unk_23ee240)->Unk_5cfad0();
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                Unk_d93800_Locale0__18* p1 = l0.field_18;
                if (p1 == nullptr) {
                    break;
                }
                reinterpret_cast<Unk_d93800_Locale0__18_48*>(&p1->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            break;
        case 9: {
            Unk_144a090(a1, reinterpret_cast<u64>(self->field_c0));
            v0 = 9;
            self->field_9c = v0;
            break;
        }
        case 0xa: {
            Unk_d93800_Locale0 l1;
            l1.field_0 = false;
            l1.field_4 = 0;
            new (reinterpret_cast<Unk_c60e50*>(l1.field_10)) Unk_c60e50();
            memcpy(self->field_270, reinterpret_cast<const void*>(&l1), 0xa0);
            Unk_151a7d0(a1, reinterpret_cast<u64>(self->field_270), true);
            v0 = 0xa;
            self->field_9c = v0;
            break;
        }
        case 0xb: {
            Unk_1460c50(reinterpret_cast<Unk_1460c50_Self*>(a1));
            v0 = 0xb;
            self->field_9c = v0;
            break;
        }
        case 0xc: {
            Unk_140c790(a1);
            v0 = 0xc;
            self->field_9c = v0;
            break;
        }
        case 0xd:
            Unk_150f460(a1);
            return;
    }
}
