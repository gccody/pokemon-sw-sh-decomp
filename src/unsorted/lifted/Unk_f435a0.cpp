// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e83430;
struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f491c0_View;
struct Unk_f497a0;
struct Unk_f498c0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_f435a0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f435a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f435a0_Self, field_5cb, 0x5cb);
struct Unk_f44c90_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f44c90_Self_68;
struct Unk_f44c90_Self {
    u64 _0[0xd];
    Unk_f44c90_Self_68* field_68;
    u8 _70[0x50];
    void* field_c0;
    u8 _c8[0x8];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_f44c90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f44c90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f44c90_Self, field_d0, 0xd0);
struct Unk_f3d7e0_Result {
    u32 _0[0x2f];
    u8 field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_bc, 0xbc);
struct Unk_f44c90_Self_68 {
    u64 _0[0xc];
    Unk_f44c90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f44c90_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
struct Unk_f46310_Self_e8;
struct Unk_f46310_Self_100;
struct Unk_f46310_Self {
    u64 _0[0x1d];
    Unk_f46310_Self_e8* field_e8;
    u8 _f0[0x10];
    Unk_f46310_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_f46310_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f46310_Self, field_100, 0x100);
struct Unk_f46310_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f46310_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f46310_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f46310_Self_100, field_48, 0x48);
struct Unk_f46310_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f46310_Self_e8, field_48, 0x48);
void Unk_e83430_call(const Unk_e83430*, void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
u32 Unk_f498c0_getField5cc(const Unk_f498c0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f493e0(Unk_f491c0_View*, bool);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_f49ae0_call(void*, bool);
void Unk_f497a0_clearField5cc(Unk_f497a0*);
void Unk_104ffc0(void*);
void Unk_1049c20(void*, Unk_239a418_Ref<Unk_239a418>);
void Unk_bb3d50(Unk_239a418*);
extern void* Unk_27f0358;
extern void* Unk_27d92e8;

// 0x7100f435a0
void Unk_f435a0(void* a0, u32 a1) {
    Unk_f435a0_Self* self = static_cast<Unk_f435a0_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    self->field_5cb = 1;
}

// 0x7100f44c90
bool Unk_f44c90(void* a0) {
    Unk_f44c90_Self* self = static_cast<Unk_f44c90_Self*>(a0);
    void* p0 = self->field_c0;
    u32 r0 = Unk_f498c0_getField5cc(static_cast<const Unk_f498c0*>(p0));
    switch (r0) {
        case 1: {
            Unk_f44c90_Self_68* p1 = self->field_68;
            void* p3;
            if (p1 != nullptr) {
                Unk_f44c90_Self_68_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r1 = p2->vf0();
                    void* r2 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    static_cast<Unk_239a418_Type*>(r2))) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p3), 3);
            void* p4 = self->field_c0;
            Unk_e80580(reinterpret_cast<u64>(p4), 0, 1);
            void* p5 = self->field_c0;
            Unk_f49830(static_cast<Unk_f491c0_View*>(p5), false);
            self->field_d0 = 2;
            break;
        }
        case 2: {
            void* p6 = self->field_c0;
            Unk_e80580(reinterpret_cast<u64>(p6), 0, 1);
            void* p7 = self->field_c0;
            Unk_f493e0(static_cast<Unk_f491c0_View*>(p7), false);
            Unk_f44c90_Self_68* p8 = self->field_68;
            void* p10;
            if (p8 != nullptr) {
                Unk_f44c90_Self_68_60* p9 = p8->field_60;
                if (p9 != nullptr) {
                    void* r3 = p9->vf0();
                    void* r4 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                    static_cast<Unk_239a418_Type*>(r4))) {
                        p10 = nullptr;
                    } else {
                        p10 = reinterpret_cast<u8*>(p9) - 0x50;
                    }
                } else {
                    p10 = nullptr;
                }
            } else {
                p10 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p10), 0xa);
            return true;
        }
        case 3: {
            void* p11 = self->field_c0;
            Unk_e80580(reinterpret_cast<u64>(p11), 0, 1);
            self->field_d0 = 3;
            break;
        }
        case 4: {
            void* p12 = self->field_c0;
            Unk_e80580(reinterpret_cast<u64>(p12), 0, 1);
            self->field_d0 = 4;
            break;
        }
        case 5: {
            Unk_f44c90_Self_68* p13 = self->field_68;
            void* p15;
            if (p13 != nullptr) {
                Unk_f44c90_Self_68_60* p14 = p13->field_60;
                if (p14 != nullptr) {
                    void* r5 = p14->vf0();
                    void* r6 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5),
                                    static_cast<Unk_239a418_Type*>(r6))) {
                        p15 = nullptr;
                    } else {
                        p15 = reinterpret_cast<u8*>(p14) - 0x50;
                    }
                } else {
                    p15 = nullptr;
                }
            } else {
                p15 = nullptr;
            }
            Unk_f3d7e0_Result* r7 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p15));
            u8 v0 = r7->field_bc;
            u32 v1 = v0 == 0;
            Unk_f3d7e0_Result* r8 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p15));
            r8->field_bc = v0 ^ 1;
            void* p16 = self->field_c0;
            Unk_f49ae0_call(p16, v1 != 0);
            break;
        }
    }
    void* p17 = self->field_c0;
    Unk_f497a0_clearField5cc(static_cast<Unk_f497a0*>(p17));
    return false;
}

// 0x7100f46310
Unk_f46310_Self_e8* Unk_f46310(void* a0) {
    Unk_f46310_Self* self = static_cast<Unk_f46310_Self*>(a0);
    void* p0 = Unk_27f0358;
    if (p0 != nullptr) {
        Unk_104ffc0(p0);
    }
    void* p1 = Unk_27d92e8;
    if (p1 != nullptr) {
        Unk_1049c20(p1, Unk_239a418_Ref<Unk_239a418>());
        Unk_f46310_Self_100* p2 = self->field_100;
        self->field_100 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f46310_Self_100_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_f46310_Self_e8* p3 = self->field_e8;
    if (p3 != nullptr) {
        Unk_bb3d50(reinterpret_cast<Unk_239a418*>(p3));
        Unk_f46310_Self_e8* p4 = self->field_e8;
        self->field_e8 = nullptr;
        if (p4 != nullptr) {
            return reinterpret_cast<Unk_f46310_Self_e8*>(
                reinterpret_cast<Unk_f46310_Self_e8_48*>(&p4->field_48)->vf3());
        }
        return p4;
    }
    return p3;
}
