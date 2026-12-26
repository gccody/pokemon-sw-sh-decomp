// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_763de0;
struct Unk_7a7e60;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7bb9a0_Self_68_60_48_10 {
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
struct Unk_7bb9a0_Self_68;
struct Unk_7bb9a0_Self_88;
struct Unk_7bb9a0_Self {
    u64 _0[0xd];
    Unk_7bb9a0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    Unk_7bb9a0_Self_88* field_88;
    bool field_90;
    u8 _91[0xb];
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self, field_9c, 0x9c);
struct Unk_7bb9a0_Self_68_60_48;
struct Unk_7bb9a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7bb9a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_68_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7bb9a0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7bb9a0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_68_60_48, field_2a, 0x2a);
struct Unk_7bb9a0_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_88, field_5d8, 0x5d8);
struct Unk_7bb9a0_Self_68 {
    u64 _0[0xc];
    Unk_7bb9a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bb9a0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_7a7e60_getField120(const Unk_7a7e60*);
u8 Unk_763de0_call(const Unk_763de0*);
void Unk_763e20(void*, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007bb9a0
bool Unk_7bb9a0(void* a0) {
    Unk_7bb9a0_Self* self = static_cast<Unk_7bb9a0_Self*>(a0);
    if (Unk_7a21c0(self->field_78) != 0x469) {
        return false;
    }
    Unk_7bb9a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
    Unk_7bb9a0_Self_68_60_48* p5 = p0->field_48;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p6(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(p3->field_1d8));
    u32 r2 = Unk_7a7e60_getField120(static_cast<const Unk_7a7e60*>(p4));
    void* r3 = p5->field_10->vf10(p5->field_1c);
    if (Unk_763de0_call(static_cast<const Unk_763de0*>(r3)) == 0xa) {
        u8 v0 = self->field_9c;
        Unk_7bb9a0_Self_68* p7 = self->field_68;
        void* p9;
        if (p7 != nullptr) {
            Unk_7bb9a0_Self_68_60* p8 = p7->field_60;
            if (p8 != nullptr) {
                Unk_239a418_Type* r4 = p8->vf0();
                Unk_239a418_Type* r5 = Unk_23a8358::Unk_GetType();
                if (!Unk_IsKind(r4, r5)) {
                    p9 = nullptr;
                } else {
                    p9 = reinterpret_cast<void*>(reinterpret_cast<u64>(p8) - 0x50);
                }
            } else {
                p9 = nullptr;
            }
        } else {
            p9 = nullptr;
        }
        if (v0 != 0) {
            Unk_7a7ac0(p9, 0xcf39f8ca2348b32d, 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            return true;
        } else {
            Unk_7a7ac0(p9, 0xcf39f8ca2348b32d, 1);
            self->field_9c = 1;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            return true;
        }
    } else {
        Unk_763e20(r3, r2);
        self->field_90 = false;
        if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(p6.m_ptr), 0x469) > r2 &&
            p5->field_2a == 0) {
            self->field_90 = true;
        }
        Unk_7a7d00(reinterpret_cast<u64>(p4), 0x469, r3, true);
        Unk_1367510(reinterpret_cast<Unk_2432458*>(p6.m_ptr), 0x469, static_cast<u16>(r2));
        Unk_1315b90(self->field_88->field_5d8, 0, r2, 2, 0, 1);
        u8 v3 = self->field_9c;
        Unk_7bb9a0_Self_68* p11 = self->field_68;
        void* p13;
        if (p11 != nullptr) {
            Unk_7bb9a0_Self_68_60* p12 = p11->field_60;
            if (p12 != nullptr) {
                Unk_239a418_Type* r6 = p12->vf0();
                Unk_239a418_Type* r7 = Unk_23a8358::Unk_GetType();
                if (!Unk_IsKind(r6, r7)) {
                    p13 = nullptr;
                } else {
                    p13 = reinterpret_cast<void*>(reinterpret_cast<u64>(p12) - 0x50);
                }
            } else {
                p13 = nullptr;
            }
        } else {
            p13 = nullptr;
        }
        if (v3 != 0) {
            Unk_7a7ac0(p13, 0xcf4768ca2353fbd9, 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            return true;
        } else {
            Unk_7a7ac0(p13, 0xcf4768ca2353fbd9, 1);
            self->field_9c = 1;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            return true;
        }
    }
}
