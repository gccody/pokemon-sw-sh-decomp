// Scope: common
#include <types.h>
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_ddee10_Self_110_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_S1 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_Self_118_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_S3 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddee10_Self_120;
struct Unk_ddee10_S4 {
    u64 _0[0x24];
    Unk_ddee10_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_S4, field_120, 0x120);
struct Unk_ddee10_Self_120_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_S6 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ddee10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddee10_Self_118;
struct Unk_ddee10_S7 {
    u64 _0[0x23];
    Unk_ddee10_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_S7, field_118, 0x118);
struct Unk_ddee10_Self_f0_0;
struct Unk_ddee10_Self_110;
struct Unk_ddee10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x58];
    u64 field_60;
    u8 _68[0x88];
    Unk_ddee10_Self_f0_0** field_f0;
    u64 field_f8;
    u8 _100[0x10];
    Unk_ddee10_Self_110* field_110;
    Unk_ddee10_Self_118* field_118;
    Unk_ddee10_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self, field_120, 0x120);
struct Unk_ddee10_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddee10_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddee10_Self_110 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ddee10_Self_110_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_110, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_110, field_60, 0x60);
struct Unk_ddee10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ddee10_Self_118_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_118, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_118, field_60, 0x60);
struct Unk_ddee10_Self_120 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ddee10_Self_120_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_120, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_120, field_60, 0x60);
struct Unk_ddee10_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_S0, field_50, 0x50);
struct Unk_ddee10_S2 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_S2, field_50, 0x50);
struct Unk_ddee10_S5 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_S5, field_50, 0x50);
struct Unk_ddee10_Self_f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddee10_Self_f0_0, field_48, 0x48);
struct Unk_27dec10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f0a88 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f0b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dec10::Unk_GetType());
        return &type;
    }
};
struct Unk_23f09d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f0a88::Unk_GetType());
        return &type;
    }
};
bool Unk_de0640(void*, void*);

// 0x7100ddee10
bool Unk_ddee10(void* a0) {
    Unk_ddee10_Self* self = static_cast<Unk_ddee10_Self*>(a0);
    Unk_ddee10_Self_110* p0 = self->field_110;
    if (p0 != nullptr) {
        Unk_ddee10_Self_110_60* p1 = p0->field_60;
        if (p1 == nullptr) {
            return false;
        }
        void* r0 = p1->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27dec10::Unk_GetType())) {
            Unk_ddee10_Self_110* p2 = self->field_110;
            Unk_ddee10_S0* p4;
            if (p2 != nullptr) {
                Unk_ddee10_Self_110_60* p3 = p2->field_60;
                if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                                 Unk_27dec10::Unk_GetType())) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_ddee10_S0*>(reinterpret_cast<u64>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
            Unk_ddee10_S1* p5 = reinterpret_cast<Unk_ddee10_S1*>(&p4->field_50);
            void* r1 = p5->vf0();
            void* p6;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f0b38::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
            }
            if (Unk_de0640(p6, Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(self->vf2())))) {
                Unk_ddee10_Self_118* p7 = self->field_118;
                if (p7 != nullptr) {
                    Unk_ddee10_Self_118_60* p8 = p7->field_60;
                    if (p8 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p8->vf0()),
                                                    Unk_23f0a88::Unk_GetType())) {
                        Unk_ddee10_Self_118* p9 = self->field_118;
                        Unk_ddee10_S2* p11;
                        if (p9 != nullptr) {
                            Unk_ddee10_Self_118_60* p10 = p9->field_60;
                            if (p10 == nullptr ||
                                !Unk_IsKind(static_cast<Unk_239a418_Type*>(p10->vf0()),
                                            Unk_23f0a88::Unk_GetType())) {
                                p11 = nullptr;
                            } else {
                                p11 = reinterpret_cast<Unk_ddee10_S2*>(reinterpret_cast<u64>(p10) -
                                                                       0x50);
                            }
                        } else {
                            p11 = nullptr;
                        }
                        Unk_ddee10_S3* p12 = reinterpret_cast<Unk_ddee10_S3*>(&p11->field_50);
                        void* r2 = p12->vf0();
                        Unk_ddee10_S4* p13;
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                        Unk_23f09d8::Unk_GetType())) {
                            p13 = nullptr;
                        } else {
                            p13 =
                                reinterpret_cast<Unk_ddee10_S4*>(reinterpret_cast<u64>(p12) - 0x50);
                        }
                        Unk_Share(p13->field_120, self->field_120);
                    }
                }
                Unk_ddee10_Self_120* p16 = self->field_120;
                if (p16 != nullptr) {
                    Unk_ddee10_Self_120_60* p17 = p16->field_60;
                    if (p17 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p17->vf0()),
                                                     Unk_23f0a88::Unk_GetType())) {
                        Unk_ddee10_Self_120* p18 = self->field_120;
                        Unk_ddee10_S5* p20;
                        if (p18 != nullptr) {
                            Unk_ddee10_Self_120_60* p19 = p18->field_60;
                            if (p19 == nullptr ||
                                !Unk_IsKind(static_cast<Unk_239a418_Type*>(p19->vf0()),
                                            Unk_23f0a88::Unk_GetType())) {
                                p20 = nullptr;
                            } else {
                                p20 = reinterpret_cast<Unk_ddee10_S5*>(reinterpret_cast<u64>(p19) -
                                                                       0x50);
                            }
                        } else {
                            p20 = nullptr;
                        }
                        Unk_ddee10_S6* p21 = reinterpret_cast<Unk_ddee10_S6*>(&p20->field_50);
                        void* r3 = p21->vf0();
                        Unk_ddee10_S7* p22;
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                        Unk_23f09d8::Unk_GetType())) {
                            p22 = nullptr;
                        } else {
                            p22 =
                                reinterpret_cast<Unk_ddee10_S7*>(reinterpret_cast<u64>(p21) - 0x50);
                        }
                        Unk_Share(p22->field_118, self->field_118);
                    }
                }
                Unk_ddee10_Self_118* p25 = self->field_118;
                self->field_118 = nullptr;
                if (p25 != nullptr) {
                    reinterpret_cast<Unk_ddee10_Self_118_48*>(&p25->field_48)->vf3();
                }
                Unk_ddee10_Self_120* p26 = self->field_120;
                self->field_120 = nullptr;
                if (p26 != nullptr) {
                    reinterpret_cast<Unk_ddee10_Self_120_48*>(&p26->field_48)->vf3();
                }
                Unk_ddee10_Self_110* p27 = self->field_110;
                self->field_110 = nullptr;
                if (p27 != nullptr) {
                    reinterpret_cast<Unk_ddee10_Self_110_48*>(&p27->field_48)->vf3();
                }
                u64 v0 = self->field_f8;
                self->field_60 = 0;
                Unk_ddee10_Self_f0_0** p29 = self->field_f0;
                while (v0 != 0) {
                    --v0;
                    if (*p29 != nullptr) {
                        reinterpret_cast<Unk_ddee10_Self_f0_0_48*>(&(*p29)->field_48)->vf3();
                        *p29 = nullptr;
                    }
                    ++p29;
                }
                self->field_f8 = 0;
                return true;
            }
        }
    }
    return false;
}
