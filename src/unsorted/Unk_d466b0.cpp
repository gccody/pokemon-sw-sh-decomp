// Scope: common
// Lifted from the original's instructions by tools/liftgen.py and finished by
// hand: placeholder types and names. Rename and move once the owning classes
// are known.
#include <types.h>
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23e0778;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_c99c60;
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
struct Unk_d466b0_S1 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d466b0_S1, field_60, 0x60);
struct Unk_d466b0_Self_208_0;
struct Unk_d466b0_Self_408_0;
struct Unk_d466b0_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual u32 vf49(void*, u32);
    u8 _8[0x200];
    Unk_d466b0_Self_208_0** field_208;
    Unk_d466b0_Self_208_0** field_210;
    u8 _218[0x1f0];
    Unk_d466b0_Self_408_0** field_408;
    Unk_d466b0_Self_408_0** field_410;
    u8 _418[0x3d0];
    u32 field_7e8;
};
PKMN_OFFSET_ASSERT(Unk_d466b0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d466b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d466b0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d466b0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d466b0_Self, field_7e8, 0x7e8);
struct Unk_d466b0_Self_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d466b0_S0 {
    u64 _0[0xd];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d466b0_S0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_d466b0_Self_408_0 {
    u64 _0[0xc];
    Unk_d466b0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d466b0_Self_408_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_d466b0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d466b0_Self_208_0, field_50, 0x50);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c99c60_getField1d0(const Unk_c99c60*);
bool Unk_cf2010(void*);
bool Unk_dcc9a0();
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
extern u8 Unk_27d9c90;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d466b0
bool Unk_d466b0(void* a0) {
    Unk_d466b0_Self* self = static_cast<Unk_d466b0_Self*>(a0);
    if (self->field_7e8 == 0) {
        Unk_d466b0_Self_208_0** p0 = self->field_208;
        Unk_d466b0_Self_208_0** p1 = self->field_210;
        if (p0 != p1) {
            Unk_d466b0_Self_208_0** p2 = p0;
            void* p4;
            for (;;) {
                Unk_d466b0_Self_208_0** p3 = p2 + 1;
                p4 = &(*p2)->field_50;
                if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
                    break;
                }
                if (p1 == p3) {
                    return false;
                }
                p2 = p3;
            }
            if (reinterpret_cast<Unk_d466b0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_68 == 0 &&
                !Unk_c99c60_getField1d0(
                    reinterpret_cast<const Unk_c99c60*>(reinterpret_cast<u8*>(p4) - 0x50))) {
                u32 v0 =
                    reinterpret_cast<Unk_d466b0_S1*>(reinterpret_cast<u8*>(p4) - 0x50)->field_60;
                switch (v0) {
                    default:
                        return false;
                    case 1:
                    case 2:
                    case 4: {
                        if (Unk_cf2010(self)) {
                            if (self->vf49(&Unk_27d9c90, 0) == 1) {
                                if (!Unk_dcc9a0()) {
                                    Unk_d466b0_Self_408_0** p5 = self->field_408;
                                    void* p8;
                                    if (p5 != self->field_410) {
                                        Unk_d466b0_Self_408_0* p6 = *p5;
                                        if (p6 != nullptr) {
                                            Unk_d466b0_Self_408_0_60* p7 = p6->field_60;
                                            if (p7 != nullptr) {
                                                void* r0 = p7->vf0();
                                                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                                                Unk_b4a5e0())) {
                                                    p8 = nullptr;
                                                } else {
                                                    p8 = reinterpret_cast<void*>(
                                                        reinterpret_cast<u8*>(p7) - 0x50);
                                                }
                                            } else {
                                                p8 = nullptr;
                                            }
                                        } else {
                                            p8 = nullptr;
                                        }
                                    } else {
                                        p8 = nullptr;
                                    }
                                    u64 l0;
                                    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p8));
                                    u64* r1 =
                                        Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                                    if (*r1 == 0x248cb78e45b7cfed ||
                                        *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) ==
                                            0xade7f9ba76923fc) {
                                        return true;
                                    }
                                }
                            }
                        } else {
                            u32 v1;
                            {
                                Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p9(
                                    reinterpret_cast<
                                        const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                                        Unk_24ba4e0->field_1d8));
                                u32 r2 =
                                    Unk_1367a30(reinterpret_cast<Unk_2432458*>(p9.m_ptr), 0x439);
                                v1 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p9.m_ptr), 0x4f2) |
                                     r2;
                            }
                            if (v1 != 0) {
                                return true;
                            }
                        }
                        return false;
                    }
                }
            }
        }
    }
    return false;
}
