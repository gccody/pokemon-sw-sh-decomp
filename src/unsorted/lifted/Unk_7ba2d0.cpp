// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_7863b0_Accessor;
struct Unk_786bd0;
struct Unk_786d60;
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
struct Unk_7ba2d0_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0xb8];
    void* field_688;
    void* field_690;
    u8 _698[0x18c];
    u32 field_824;
};
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_88, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_88, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_88, field_824, 0x824);
struct Unk_7ba2d0_Self_68;
struct Unk_7ba2d0_Self_90;
struct Unk_7ba2d0_Self_98;
struct Unk_7ba2d0_Self {
    u64 _0[0xd];
    Unk_7ba2d0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7ba2d0_Self_88* field_88;
    Unk_7ba2d0_Self_90* field_90;
    Unk_7ba2d0_Self_98* field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self, field_a0, 0xa0);
struct Unk_7ba2d0_Self_90 {
    u64 _0[0xc8];
    u32 field_640;
    u8 _644[0x4];
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_90, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_90, field_648, 0x648);
struct Unk_7ba2d0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7ba2d0_Self_98 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_98, field_5d8, 0x5d8);
struct Unk_7ba2d0_Self_68 {
    u64 _0[0xc];
    Unk_7ba2d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ba2d0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7ba2d0_S0 {
    u64 _0[0x2];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7a0060(void*, bool);
void Unk_7a1ba0(void*);
void Unk_79eb80(void*, u32);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_7a21c0(void*);
s32 Unk_786420(const Unk_7863b0_Accessor*, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_7aa720(void*);
void Unk_7a0940(void*, bool);
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
bool Unk_786bd0_check(const Unk_786bd0*);
bool Unk_786d60_check(const Unk_786d60*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7aaa60(void*);
void Unk_786410(Unk_7863b0_Accessor*);
void Unk_e80580(u64, bool, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007ba2d0
void Unk_7ba2d0(void* a0) {
    Unk_7ba2d0_Self* self = static_cast<Unk_7ba2d0_Self*>(a0);
    Unk_7ba2d0_Self_88* p0 = self->field_88;
    u32 v0 = p0->field_5cc;
    switch (v0) {
        case 1:
        case 2: {
            Unk_7a0060(p0, true);
            Unk_7ba2d0_Self_88* p1 = self->field_88;
            Unk_7a1ba0(p1);
            Unk_7ba2d0_Self_88* p2 = self->field_88;
            u32 v1 = p2->field_824;
            Unk_79eb80(p2, v1 != 0);
            break;
        }
        case 5: {
            Unk_7ba2d0_S0 l0;
            Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), Unk_7a21c0(p0));
            s32 r0 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 1);
            Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
            {
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p4(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                        p3->field_1d8));
                Unk_7ba2d0_Self_88* p5 = self->field_88;
                self->field_a0 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p4.m_ptr),
                                             static_cast<u16>(Unk_7a21c0(p5))) == 1;
                Unk_7ba2d0_Self_90* p6 = self->field_90;
                p6->field_640 = 1;
                Unk_7ba2d0_Self_90* p7 = self->field_90;
                Unk_7aa720(p7);
                Unk_7ba2d0_Self_88* p8 = self->field_88;
                Unk_7a0940(p8, true);
                Unk_7ba2d0_Self_88* p9 = self->field_88;
                void* p10 = p9->field_688;
                Unk_14e1a00(p10, false);
                void* p11 = p9->field_690;
                Unk_14e1a00(p11, false);
                Unk_7ba2d0_Self_88* p12 = self->field_88;
                Unk_7a2140(p12, false);
                Unk_7ba2d0_Self_88* p13 = self->field_88;
                Unk_79eb80(p13, 0);
                bool v2;
                if (Unk_786bd0_check(reinterpret_cast<const Unk_786bd0*>(&l0))) {
                    v2 = !Unk_786d60_check(reinterpret_cast<const Unk_786d60*>(&l0));
                } else {
                    v2 = false;
                }
                s32 r1 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0xc);
                s32 v3 = r1;
                if (r0 < 2 || v2 || v3 != 0) {
                    Unk_7ba2d0_Self_98* p14 = self->field_98;
                    Unk_7ba2d0_Self_88* p15 = self->field_88;
                    void* p16 = p14->field_5d8;
                    Unk_1315270(p16, 0, Unk_7a21c0(p15), 1);
                    Unk_7ba2d0_Self_68* p17 = self->field_68;
                    void* p19;
                    if (p17 != nullptr) {
                        Unk_7ba2d0_Self_68_60* p18 = p17->field_60;
                        if (p18 != nullptr) {
                            void* r2 = p18->vf0();
                            Unk_239a418_Type* r3 = Unk_23a8358::Unk_GetType();
                            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                                p19 = nullptr;
                            } else {
                                p19 = reinterpret_cast<void*>(reinterpret_cast<u64>(p18) - 0x50);
                            }
                        } else {
                            p19 = nullptr;
                        }
                    } else {
                        p19 = nullptr;
                    }
                    Unk_7a7ac0(p19, 0x5da8df220eb28943, 1);
                    Unk_7ba2d0_Self_98* p20 = self->field_98;
                    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p20), false);
                    Unk_7ba2d0_Self_88* p21 = self->field_88;
                    self->field_7c = 3;
                    Unk_7a2140(p21, false);
                } else {
                    bool v4 = self->field_a0;
                    if (v4) {
                        self->field_7c = 7;
                        Unk_7ba2d0_Self_90* p22 = self->field_90;
                        Unk_7ba2d0_Self_98* p23 = self->field_98;
                        void* p24 = p23->field_5d8;
                        u32 v5 = p22->field_648;
                        u32 v6 = p22->field_640;
                        Unk_1315b90(p24, 0, v6 * v5, 8, 0, 1);
                        Unk_7ba2d0_Self_68* p25 = self->field_68;
                        void* p27;
                        if (p25 != nullptr) {
                            Unk_7ba2d0_Self_68_60* p26 = p25->field_60;
                            if (p26 != nullptr) {
                                void* r4 = p26->vf0();
                                Unk_239a418_Type* r5 = Unk_23a8358::Unk_GetType();
                                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), r5)) {
                                    p27 = nullptr;
                                } else {
                                    p27 =
                                        reinterpret_cast<void*>(reinterpret_cast<u64>(p26) - 0x50);
                                }
                            } else {
                                p27 = nullptr;
                            }
                        } else {
                            p27 = nullptr;
                        }
                        Unk_7a7ac0(p27, 0x5da576220eafa101, 1);
                        Unk_7ba2d0_Self_98* p28 = self->field_98;
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p28), false);
                    } else {
                        Unk_7ba2d0_Self_90* p29 = self->field_90;
                        self->field_7c = 6;
                        Unk_7aaa60(p29);
                        Unk_7ba2d0_Self_90* p30 = self->field_90;
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p30), false);
                        Unk_7ba2d0_Self_98* p31 = self->field_98;
                        Unk_7ba2d0_Self_88* p32 = self->field_88;
                        void* p33 = p31->field_5d8;
                        Unk_1315270(p33, 0, Unk_7a21c0(p32), 1);
                        Unk_7ba2d0_Self_68* p34 = self->field_68;
                        void* p36;
                        if (p34 != nullptr) {
                            Unk_7ba2d0_Self_68_60* p35 = p34->field_60;
                            if (p35 != nullptr) {
                                void* r6 = p35->vf0();
                                Unk_239a418_Type* r7 = Unk_23a8358::Unk_GetType();
                                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), r7)) {
                                    p36 = nullptr;
                                } else {
                                    p36 =
                                        reinterpret_cast<void*>(reinterpret_cast<u64>(p35) - 0x50);
                                }
                            } else {
                                p36 = nullptr;
                            }
                        } else {
                            p36 = nullptr;
                        }
                        Unk_7a7ac0(p36, 0x5da572220eaf9a35, 1);
                    }
                }
            }
            Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
            break;
        }
        case 6:
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0xe00000009;
            Unk_e80580(reinterpret_cast<u64>(p0), 0, true);
            break;
        case 0:
            return;
    }
    Unk_7ba2d0_Self_88* p37 = self->field_88;
    p37->field_5cc = 0;
}
