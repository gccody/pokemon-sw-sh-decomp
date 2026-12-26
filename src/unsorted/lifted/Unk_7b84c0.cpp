// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7b84c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7b84c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b84c0_S2 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_S2, field_48, 0x48);
struct Unk_7b84c0_Self_68;
struct Unk_7b84c0_Self_90;
struct Unk_7b84c0_Self {
    u64 _0[0xd];
    Unk_7b84c0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_7b84c0_Self_90* field_90;
    u8 _98[0x1];
    bool field_99;
    u8 field_9a;
    u8 _9b[0x1];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self, field_9c, 0x9c);
struct Unk_7b84c0_Self_68 {
    u64 _0[0xc];
    Unk_7b84c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7b84c0_S1 {
    u64 _0[0x2];
    Unk_7b84c0_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b84c0_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b84c0_S1, field_2a, 0x2a);
struct Unk_7b84c0_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_Self_90, field_5d8, 0x5d8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7b84c0_S0 {
    u64 _0[0x13];
    Unk_7b84c0_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b84c0_S0, field_98, 0x98);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_786c50(u16);
bool Unk_786cf0(u16);
bool Unk_766990(void*, u32);
bool Unk_766940(void*, u32);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
bool Unk_765e60(void*, u32);
void Unk_7a7ac0(void*, u64, bool);
u32 Unk_766090(void*, u32);
void Unk_7b8ff0(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_7a2140(void*, bool);
u8 Unk_765de0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23a9e30 __attribute__((visibility("hidden")));

// 0x71007b84c0
void Unk_7b84c0(void* a0) {
    Unk_7b84c0_Self* self = static_cast<Unk_7b84c0_Self*>(a0);
    Unk_7b84c0_Self_68* p0 = self->field_68;
    Unk_7b84c0_Self_68_60* p1;
    bool v0;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a8358::Unk_GetType());
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    Unk_7b84c0_S0* p2;
    if (!v0) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<Unk_7b84c0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
    Unk_7b84c0_S1* p4 = p2->field_98;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p5(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(p3->field_1d8));
    Unk_239a418_Ref<Unk_7b84c0_S2> p6(
        reinterpret_cast<const Unk_239a418_Ref<Unk_7b84c0_S2>&>(p4->field_10));
    u32 r1 = Unk_7a21c0(self->field_88);
    u32 r2 = Unk_786c50(static_cast<u16>(r1));
    void* r3 = p4->field_10->vf10(p4->field_1c);
    bool v1;
    if (Unk_786cf0(static_cast<u16>(r1))) {
        v1 = Unk_766990(r3, r2 - 0x64);
    } else {
        v1 = Unk_766940(r3, r2);
    }
    u8 v2 = p2->field_98->field_2a;
    Unk_1313580(self->field_90->field_5d8, 0, r3);
    Unk_1314fd0(self->field_90->field_5d8, 1, self->field_9c);
    if (Unk_765e60(r3, self->field_9c)) {
        Unk_7a7ac0(p2, 0x2f90d4e06cb6a4a6, v2 != 0);
    } else {
        if (v1) {
            u32 v3;
            if (self->field_9a == 0) {
                u32 r4 = Unk_766090(r3, self->field_9c);
                if (r4 == 0) {
                    self->field_99 = false;
                    Unk_7b8ff0(self);
                } else {
                    if (r4 == 1) {
                        self->field_99 = true;
                    }
                }
                if (self->field_9a == 0) {
                    Unk_7a7ac0(p2, 0x2f90d7e06cb6a9bf, v2 != 0);
                    v3 = 2;
                } else {
                    Unk_7a7ac0(p2, 0x2f9457e06cb9b916, v2 != 0);
                    v3 = 3;
                }
                self->field_7c = v3;
                Unk_1502120((&Unk_23a9e30)->Unk_5cfad0());
                Unk_7a2140(self->field_88, false);
                return;
            }
            if (Unk_765de0(r3) != 4) {
                self->field_99 = false;
                if (self->field_9a == 0) {
                    Unk_7a7ac0(p2, 0x2f90d7e06cb6a9bf, v2 != 0);
                    v3 = 2;
                } else {
                    Unk_7a7ac0(p2, 0x2f9457e06cb9b916, v2 != 0);
                    v3 = 3;
                }
                self->field_7c = v3;
                Unk_1502120((&Unk_23a9e30)->Unk_5cfad0());
                Unk_7a2140(self->field_88, false);
                return;
            }
            self->field_99 = true;
            if (self->field_9a == 0) {
                Unk_7a7ac0(p2, 0x2f90d7e06cb6a9bf, v2 != 0);
                v3 = 2;
            } else {
                Unk_7a7ac0(p2, 0x2f9457e06cb9b916, v2 != 0);
                v3 = 3;
            }
            self->field_7c = v3;
            Unk_1502120((&Unk_23a9e30)->Unk_5cfad0());
        } else {
            Unk_7a7ac0(p2, 0x2f90d3e06cb6a2f3, v2 != 0);
        }
    }
    Unk_7a2140(self->field_88, false);
}
