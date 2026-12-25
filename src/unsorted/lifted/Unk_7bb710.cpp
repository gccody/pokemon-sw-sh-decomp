// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_7a7e70;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_7bb710_Self_68;
struct Unk_7bb710_Self_80;
struct Unk_7bb710_Self {
    u64 _0[0xd];
    Unk_7bb710_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    Unk_7bb710_Self_80* field_80;
    void* field_88;
    u8 field_90;
    u8 _91[0x3];
    u32 field_94;
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self, field_9c, 0x9c);
struct Unk_7bb710_Self_68_60_48;
struct Unk_7bb710_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7bb710_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bb710_Self_68_60, field_48, 0x48);
struct Unk_7bb710_Self_80 {
    u64 _0[0xc6];
    u32 field_630;
    u8 _634[0xc];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_7bb710_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_7bb710_Self_80, field_640, 0x640);
struct Unk_7bb710_Self_68_60_48 {
    u8 _0[0x2a];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7bb710_Self_68_60_48, field_2a, 0x2a);
struct Unk_7bb710_Self_68 {
    u64 _0[0xc];
    Unk_7bb710_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bb710_Self_68, field_60, 0x60);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7aab50(void*);
void Unk_7a7e70_setField120(Unk_7a7e70*, u32);
void Unk_eb8a30(void*, u32);
bool Unk_7bb9a0(void*);
void Unk_7bbc10(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_eb8c60(u64);
void Unk_7a33c0(void*);
void Unk_7a3180(void*, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
u32 Unk_7a21c0(void*);
bool Unk_eb8e80(u64);
extern Unk_5cfad0_Literal Unk_23aa0d0 __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007bb710
bool Unk_7bb710(void* a0) {
    Unk_7bb710_Self* self = static_cast<Unk_7bb710_Self*>(a0);
    u32 v0 = self->field_98;
    u32 v3;
    switch (v0) {
        case 0: {
            Unk_7bb710_Self_80* p0 = self->field_80;
            u32 v1 = p0->field_630;
            if (v1 == 0) {
                Unk_7aab50(p0);
                Unk_7bb710_Self_68* p1 = self->field_68;
                void* p3;
                if (p1 != nullptr) {
                    Unk_7bb710_Self_68_60* p2 = p1->field_60;
                    if (p2 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                                     Unk_23a8358::Unk_GetType())) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                    }
                } else {
                    p3 = nullptr;
                }
                Unk_7bb710_Self_80* p4 = self->field_80;
                u32 v2 = p4->field_640;
                Unk_7a7e70_setField120(static_cast<Unk_7a7e70*>(p3), v2);
                v3 = 1;
                self->field_98 = v3;
                break;
            }
            if (v1 != 1) {
                break;
            }
            Unk_7aab50(p0);
            Unk_7bb710_Self_68* p5 = self->field_68;
            Unk_7bb710_Self_68_60* p6 = p5->field_60;
            Unk_239a418_Type* r0 = static_cast<Unk_239a418_Type*>(p6->vf0());
            Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
            Unk_239a418_Type* p7 = r0;
            for (;;) {
                if (p7 == r1) {
                    break;
                }
                Unk_239a418_Type* p8 = p7->field_0;
                p7 = p8;
            }
            Unk_7bb710_Self_68_60_48* p9 = p6->field_48;
            u8 v4 = p9->field_2a;
            if (v4 != 0) {
                void* p10 = self->field_88;
                Unk_eb8a30(p10, 1);
                self->field_94 = 1;
                return true;
            }
            self->field_94 = 0;
            return true;
        }
        case 1: {
            if (!Unk_7bb9a0(self)) {
                Unk_7bbc10(self);
            }
            u32 v5 = self->field_94;
            if (v5 == 2) {
                u8 v6 = self->field_9c;
                if (v6 == 0) {
                    return true;
                }
                void* p11 = self->field_88;
                Unk_eb8a30(p11, 1);
                v3 = 3;
                self->field_98 = v3;
                break;
            }
            Unk_1502120((&Unk_23aa0d0)->Unk_5cfad0());
            void* p12 = self->field_88;
            Unk_e807f0_call(static_cast<Unk_e807f0*>(p12), false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = 0x200000003;
            return false;
        }
        case 2: {
            void* p13 = self->field_88;
            if (!Unk_eb8c60(reinterpret_cast<u64>(p13))) {
                break;
            }
            void* p14 = self->field_78;
            Unk_7a33c0(p14);
            u8 v7 = self->field_90;
            if (v7 != 0) {
                Unk_24ba4e0_Data_0* p15 = Unk_24ba4e0;
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p16(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                        p15->field_1d8));
                void* p17 = self->field_78;
                Unk_7a3180(p17, Unk_1367a30(reinterpret_cast<Unk_2432458*>(p16.m_ptr),
                                            static_cast<u16>(Unk_7a21c0(p17))));
                return true;
            }
            void* p18 = self->field_88;
            Unk_eb8a30(p18, 1);
            return true;
        }
        case 3: {
            void* p19 = self->field_88;
            if (!Unk_eb8e80(reinterpret_cast<u64>(p19))) {
                break;
            }
            return true;
        }
    }
    return false;
}
