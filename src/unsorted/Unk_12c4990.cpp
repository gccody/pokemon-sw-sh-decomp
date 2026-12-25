// Scope: common
#include <types.h>
struct Unk_12bda50;
struct Unk_239a418;
struct Unk_762d70;
struct Unk_e807f0;
struct Unk_eb8ea0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12c4990_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12c4990_S2;
struct Unk_12c4990_S1 {
    u64 _0[0x1];
    Unk_12c4990_S2* field_8;
    s32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c4990_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c4990_S1, field_14, 0x14);
struct Unk_12c4990_Self_90_618;
struct Unk_12c4990_Self_90 {
    u8 _0[0x5cb];
    u8 field_5cb;
    u8 _5cc[0x14];
    void* field_5e0;
    u8 _5e8[0x30];
    Unk_12c4990_Self_90_618* field_618;
    u8 _620[0x110];
    u32 field_730;
    u8 _734[0x4];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90, field_760, 0x760);
struct Unk_12c4990_Self_68;
struct Unk_12c4990_Self_88;
struct Unk_12c4990_Self {
    u64 _0[0xd];
    Unk_12c4990_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u64 field_80;
    Unk_12c4990_Self_88* field_88;
    Unk_12c4990_Self_90* field_90;
    bool field_98;
    u8 _99[0x3];
    s32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self, field_9c, 0x9c);
struct Unk_12c4990_S2 {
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
    virtual void* vf10(s32);
};
struct Unk_12c4990_Self_90_618 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_90_618, field_58, 0x58);
struct Unk_12c4990_Self_68 {
    u64 _0[0xc];
    Unk_12c4990_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_68, field_60, 0x60);
struct Unk_12c4990_Self_88_5e0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_88_5e0, field_58, 0x58);
struct Unk_12c4990_S0 {
    u64 _0[0xc];
    Unk_12c4990_S1* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c4990_S0, field_68, 0x68);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_12c4990_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
    Unk_12c4990_Self_88_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_88, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12c4990_Self_88, field_5e0, 0x5e0);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
u16 Unk_762d70_call(const Unk_762d70*);
class Unk_2432458;
bool Unk_1367350(Unk_2432458*, u16, u16);
void Unk_1367100(Unk_2432458*, u16, u16, bool);
void Unk_1313580(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_12c5f00(void*, u64, bool, bool);
void Unk_12bec10(void*);
void Unk_12bd9d0(void*, u32);
void Unk_12bd0b0(void*, u32, u32);
bool Unk_12c64b0(void*, u32);
void Unk_12beb20(void*, u32);
void Unk_12b8440(void*);
void Unk_12bec40(void*, u32);
void Unk_12bcfe0(void*, bool, u32);
void Unk_14e1a00(void*, bool);
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_12bd120(void*);
void Unk_eb8a30(void*, u32);
void Unk_12c5ab0(void*);
void Unk_12c5d80(void*);
extern Unk_5cfad0_Literal Unk_242ccd0 __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline Unk_Stride<0x218>* Unk_12c4990_Item(Unk_12c4990_Self_90* list, s32 index) {
    return static_cast<Unk_Stride<0x218>*>(list->field_5e0) + index;
}

// 0x71012c4990
void Unk_12c4990(void* a0) {
    Unk_12c4990_Self* self = static_cast<Unk_12c4990_Self*>(a0);
    Unk_12c4990_Self_68* p0 = self->field_68;
    Unk_12c4990_S0* p2;
    if (p0 != nullptr) {
        Unk_12c4990_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242c9a0::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_12c4990_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12c4990_Self_88* p3 = self->field_88;
    if (p3->field_5e0->field_58 != 0) {
        return;
    }
    u32 v0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) +
                                    0xa0)[Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(p3))];
    switch (v0) {
        case 0: {
            p2->field_60->field_14 = 3;
            Unk_12c4990_Self_90* p4 = self->field_90;
            if (p4->field_5cb == 0) {
                p4->field_5cb = 1;
                Unk_1502120((&Unk_242ccd0)->Unk_5cfad0());
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p4), 1);
            }
            Unk_eb77f0(self->field_80);
            self->field_7c = 0xb;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
            Unk_e80580(reinterpret_cast<u64>(self->field_90), 0, true);
            return;
        }
        case 1: {
            Unk_12c4990_S1* p5 = p2->field_60;
            void* r2 = p5->field_8->vf10(p5->field_10);
            if (static_cast<bool>(Unk_762d70_call(static_cast<const Unk_762d70*>(r2)))) {
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p6(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                        Unk_24ba4e0->field_1d8));
                if (Unk_1367350(reinterpret_cast<Unk_2432458*>(p6.m_ptr),
                                Unk_762d70_call(static_cast<const Unk_762d70*>(r2)), 1)) {
                    Unk_1367100(reinterpret_cast<Unk_2432458*>(p6.m_ptr),
                                Unk_762d70_call(static_cast<const Unk_762d70*>(r2)), 1, true);
                    Unk_1313580(self->field_88->field_5d8, 0, r2);
                    void* p7 = self->field_88->field_5d8;
                    Unk_1315270(p7, 1, Unk_762d70_call(static_cast<const Unk_762d70*>(r2)), 1);
                    Unk_12c5f00(self, 0x2ca896c0622463e5, true, true);
                    Unk_12bec10(p2);
                    Unk_12bd9d0(self->field_90, p5->field_10);
                    Unk_12bd0b0(self->field_90, p5->field_10, 1);
                    if (Unk_12c64b0(self, p5->field_10)) {
                        Unk_12beb20(p2, p5->field_10);
                        Unk_12b8440(Unk_12c4990_Item(self->field_90, p5->field_10));
                    }
                } else {
                    Unk_12c5f00(self, 0x2ca890c0622459b3, true, true);
                }
            } else {
                Unk_12c5f00(self, 0x2ca88fc062245800, true, true);
            }
            self->field_7c = 5;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            return;
        }
        case 2: {
            Unk_12c4990_S1* p8 = p2->field_60;
            Unk_12c4990_Self_90** p11;
            if (static_cast<bool>(Unk_762d70_call(
                    static_cast<const Unk_762d70*>(p8->field_8->vf10(p8->field_10))))) {
                self->field_7c = 7;
                Unk_12bec40(p2, 0);
                Unk_12bcfe0(self->field_90, true, p2->field_68);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
                Unk_12c4990_Self_90_618* p9 = self->field_90->field_618;
                p9->field_58 |= 1;
                self->field_9c = p2->field_60->field_10;
                Unk_12c5f00(self, 0x2cac17c0622774ef, true, false);
                Unk_12c4990_Self_90* p10 = self->field_90;
                if (p10->field_760 != 0) {
                    Unk_14e1a00(p10->field_738, false);
                    p11 = &self->field_90;
                } else {
                    p11 = &self->field_90;
                }
            } else {
                Unk_12c5f00(self, 0x2ca88fc062245800, true, true);
                self->field_7c = 5;
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                p11 = &self->field_90;
            }
            (*p11)->field_730 = 0;
            return;
        }
        case 3: {
            if (self->field_98) {
                self->field_98 = false;
                Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                self->field_7c = 1;
                p2->field_60->field_14 = 0;
                Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
                Unk_12bd120(self->field_90);
                Unk_eb8a30(self->field_88, 1);
                Unk_12c4990_Self_90_618* p12 = self->field_90->field_618;
                p12->field_58 |= 1;
                return;
            }
            self->field_7c = 3;
            Unk_12c5ab0(self);
            Unk_12c4990_S1* p13 = p2->field_60;
            Unk_1313580(self->field_88->field_5d8, 0, p13->field_8->vf10(p13->field_10));
            Unk_12c5d80(self);
            Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, true);
            return;
        }
        default:
            return;
    }
}
