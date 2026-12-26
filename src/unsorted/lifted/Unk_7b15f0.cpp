// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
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
struct Unk_7b15f0_Self_68;
struct Unk_7b15f0_Self {
    u64 _0[0xd];
    Unk_7b15f0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    void* field_90;
    u8 field_98;
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self, field_99, 0x99);
struct Unk_7b15f0_Self_68_60_48 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x18];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self_68_60_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self_68_60_48, field_24, 0x24);
struct Unk_7b15f0_Local50_18;
struct Unk_7b15f0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_7b15f0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local50, field_18, 0x18);
struct Unk_7b15f0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b15f0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_7b15f0_Local50 Unk_5cfad0() const;
};
struct Unk_7b15f0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b15f0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self_68_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7b15f0_Self_68 {
    u64 _0[0xc];
    Unk_7b15f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7b15f0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local58_0, field_48, 0x48);
struct Unk_7b15f0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b15f0_Local50_18, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
bool Unk_d62b60();
void Unk_7b1a40(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7b1b50(void*);
bool Unk_d633b0();
void Unk_7a7ac0(void*, u64, bool);
class Unk_2432458;
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_12fac60(void*, void*);
void Unk_d63320(u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
bool Unk_7b1c40(void*, u32);
void Unk_7a2140(void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23a9808 __attribute__((visibility("hidden")));

// 0x71007b15f0
void Unk_7b15f0(void* a0) {
    Unk_7b15f0_Self* self = static_cast<Unk_7b15f0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(Unk_24ba4e0->field_1d8));
    Unk_7b15f0_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    void* p4 = self->field_88;
    Unk_7b15f0_Self_68_60_48* p5 = p1->field_48;
    u32 r2 = Unk_7a21c0(p4);
    bool v0;
    bool v1;
    switch (r2) {
        case 0x4e: {
            v0 = Unk_d62b60();
            v1 = false;
            if (v1) {
                break;
            }
            if (v0) {
                Unk_7b1a40(self, 0x4e);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
                self->field_98 = 1;
                p5->field_8 = 5;
                p5->field_24 = 0x4e;
                break;
            }
            Unk_7b1b50(self);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
            self->field_99 = 1;
            break;
        }
        case 0x2bf:
            self->field_98 = 1;
            p5->field_8 = 5;
            p5->field_24 = 0x2bf;
            break;
        case 0x4c:
        case 0x4d:
        case 0x4f:
            if (Unk_d633b0()) {
                Unk_7b15f0_Self_68* p6 = self->field_68;
                Unk_7b15f0_Self_68_60* p7;
                bool v2;
                if (p6 != nullptr) {
                    p7 = p6->field_60;
                    if (p7 != nullptr) {
                        Unk_239a418_Type* r3 = p7->vf0();
                        Unk_239a418_Type* r4 = Unk_23a8358::Unk_GetType();
                        v2 = Unk_IsKind(r3, r4);
                    } else {
                        v2 = false;
                    }
                } else {
                    v2 = false;
                }
                void* p8;
                if (!v2) {
                    p8 = nullptr;
                } else {
                    p8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50);
                }
                Unk_7a7ac0(p8, 0xcf39ecca23489ec9, 1);
            } else {
                Unk_7b1a40(self, r2);
                Unk_1367510(reinterpret_cast<Unk_2432458*>(p0.m_ptr), static_cast<u16>(r2), 1);
                Unk_7b15f0_Local50 l0;
                Unk_7b15f0_Local58_0* l1;
                l0.field_0 = 0xa8f1f88eb1a1116e;
                l0.field_8 = "USE_SPRAY";
                l0.field_10 = 9;
                l0.field_18 = nullptr;
                l1 = nullptr;
                Unk_12fac60(&l0, &l1);
                Unk_7b15f0_Local58_0* p9 = l1;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_7b15f0_Local58_0_48*>(&p9->field_48)->vf3();
                    l1 = nullptr;
                }
                Unk_7b15f0_Local50_18* p10 = l0.field_18;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_7b15f0_Local50_18_48*>(&p10->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                Unk_d63320(r2);
                new (&l0) Unk_7b15f0_Local50((&Unk_23a9808)->Unk_5cfad0());
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                Unk_7b15f0_Local50_18* p11 = l0.field_18;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_7b15f0_Local50_18_48*>(&p11->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
            }
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
            self->field_99 = 1;
            break;
        default: {
            v0 = false;
            v1 = Unk_7b1c40(self, r2);
            if (v1) {
                break;
            }
            if (v0) {
                Unk_7b1a40(self, 0x4e);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
                self->field_98 = 1;
                p5->field_8 = 5;
                p5->field_24 = 0x4e;
                break;
            }
            Unk_7b1b50(self);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
            self->field_99 = 1;
            break;
        }
    }
    Unk_7a2140(self->field_88, false);
}
