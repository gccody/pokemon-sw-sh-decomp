// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_7a3830;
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
struct Unk_7b25c0_Self_a0 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self_a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self_a0, field_5cc, 0x5cc);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_7b25c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7b25c0_Self_68;
struct Unk_7b25c0_Self_a8;
struct Unk_7b25c0_Self {
    u64 _0[0xd];
    Unk_7b25c0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x14];
    u32 field_98;
    u8 _9c[0x4];
    Unk_7b25c0_Self_a0* field_a0;
    Unk_7b25c0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self, field_a8, 0xa8);
struct Unk_7b25c0_Self_68 {
    u64 _0[0xc];
    Unk_7b25c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_7b25c0_Self_a8 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b25c0_Self_a8, field_5d8, 0x5d8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7a0060(void*, bool);
void Unk_7a1ba0(void*);
void Unk_79eb80(void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_7b3490(void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7a3830_call(const Unk_7a3830*, bool);
void Unk_7a22e0(void*);
void Unk_7b32f0(void*);
u32 Unk_7a21c0(void*);
void Unk_13149a0(void*, u32, void*);
void Unk_7a0940(void*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007b25c0
void Unk_7b25c0(void* a0) {
    Unk_7b25c0_Self* self = static_cast<Unk_7b25c0_Self*>(a0);
    Unk_7b25c0_Self_a0* p0 = self->field_a0;
    u32 v0 = p0->field_5cc;
    u32 v1;
    switch (v0) {
        case 0:
            return;
        case 1:
        case 2: {
            Unk_7a0060(p0, true);
            Unk_7a1ba0(self->field_a0);
            Unk_79eb80(self->field_a0, 0);
            Unk_7b25c0_Self_a0* p1 = self->field_a0;
            u64 l0;
            l0 = 0x7e6282327890dd21;
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0), l0)->field_58_0 =
                false;
            v1 = 9;
            self->field_7c = v1;
            break;
        }
        case 3: {
            Unk_7b3490(self);
            Unk_7b25c0_Self_68* p2 = self->field_68;
            Unk_7b25c0_Self_68_60* p3;
            bool v2;
            if (p2 != nullptr) {
                p3 = p2->field_60;
                if (p3 != nullptr) {
                    void* r0 = p3->vf0();
                    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
                    v2 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1);
                } else {
                    v2 = false;
                }
            } else {
                v2 = false;
            }
            void* p4;
            if (!v2) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
            }
            Unk_7a7ac0(p4, 0x2992c264034ea158, 1);
            self->field_7c = 3;
            Unk_79eb80(self->field_a0, 0);
            Unk_7a3830_call(reinterpret_cast<const Unk_7a3830*>(self->field_a0), false);
            break;
        }
        case 4:
            Unk_7a22e0(p0);
            break;
        case 5:
            Unk_7b32f0(self);
            if (self->field_80 == 7) {
                void* p7;
                u64 v4;
                switch (Unk_7a21c0(self->field_a0)) {
                    case 0x439:
                    case 0x4f2: {
                        Unk_7b25c0_Self_68* p10 = self->field_68;
                        Unk_7b25c0_Self_68_60* p11;
                        bool v6;
                        if (p10 != nullptr) {
                            p11 = p10->field_60;
                            if (p11 != nullptr) {
                                void* r6 = p11->vf0();
                                Unk_239a418_Type* r7 = Unk_23a8358::Unk_GetType();
                                v6 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), r7);
                            } else {
                                v6 = false;
                            }
                        } else {
                            v6 = false;
                        }
                        void* p12;
                        if (!v6) {
                            p12 = nullptr;
                        } else {
                            p12 = reinterpret_cast<void*>(reinterpret_cast<u64>(p11) - 0x50);
                        }
                        p7 = p12;
                        v4 = 0xcf4766ca2353f873;
                        Unk_7a7ac0(p7, v4, 1);
                        break;
                    }
                    case 0x433: {
                        Unk_7b25c0_Self_68* p5 = self->field_68;
                        Unk_7b25c0_Self_68_60* p6;
                        bool v3;
                        if (p5 != nullptr) {
                            p6 = p5->field_60;
                            if (p6 != nullptr) {
                                void* r2 = p6->vf0();
                                Unk_239a418_Type* r3 = Unk_23a8358::Unk_GetType();
                                v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3);
                            } else {
                                v3 = false;
                            }
                        } else {
                            v3 = false;
                        }
                        if (!v3) {
                            p7 = nullptr;
                            v4 = 0xcf476cca235402a5;
                        } else {
                            p7 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50);
                            v4 = 0xcf476cca235402a5;
                        }
                        Unk_7a7ac0(p7, v4, 1);
                        break;
                    }
                    case 0x438: {
                        Unk_7b25c0_Self_68* p8 = self->field_68;
                        Unk_7b25c0_Self_68_60* p9;
                        bool v5;
                        if (p8 != nullptr) {
                            p9 = p8->field_60;
                            if (p9 != nullptr) {
                                void* r4 = p9->vf0();
                                Unk_239a418_Type* r5 = Unk_23a8358::Unk_GetType();
                                v5 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), r5);
                            } else {
                                v5 = false;
                            }
                        } else {
                            v5 = false;
                        }
                        if (!v5) {
                            p7 = nullptr;
                            v4 = 0xcf476bca235400f2;
                        } else {
                            p7 = reinterpret_cast<void*>(reinterpret_cast<u64>(p9) - 0x50);
                            v4 = 0xcf476bca235400f2;
                        }
                        Unk_7a7ac0(p7, v4, 1);
                        break;
                    }
                    default: {
                        {
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p13(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(
                                    Unk_24ba4e0->field_1e8));
                            Unk_13149a0(self->field_a8->field_5d8, 0, p13.m_ptr);
                            Unk_7b25c0_Self_68* p14 = self->field_68;
                            Unk_7b25c0_Self_68_60* p15;
                            bool v7;
                            if (p14 != nullptr) {
                                p15 = p14->field_60;
                                if (p15 != nullptr) {
                                    void* r8 = p15->vf0();
                                    Unk_239a418_Type* r9 = Unk_23a8358::Unk_GetType();
                                    v7 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r8), r9);
                                } else {
                                    v7 = false;
                                }
                            } else {
                                v7 = false;
                            }
                            void* p16;
                            if (!v7) {
                                p16 = nullptr;
                            } else {
                                p16 = reinterpret_cast<void*>(reinterpret_cast<u64>(p15) - 0x50);
                            }
                            Unk_7a7ac0(p16, 0xcf3669ca23458a59, 1);
                        }
                        break;
                    }
                }
                Unk_7a0940(self->field_a0, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a8), false);
                v1 = 4;
            } else {
                v1 = 2;
            }
            self->field_7c = v1;
            break;
        case 6:
            self->field_7c = 6;
            self->field_98 = 0xe;
            Unk_e80580(reinterpret_cast<u64>(p0), false, true);
            break;
    }
    self->field_a0->field_5cc = 0;
}
