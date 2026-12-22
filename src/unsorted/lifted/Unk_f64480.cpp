// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff1c0;
struct Unk_23ff530;
struct Unk_23ff740;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f64480_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f64480_Self, field_a0, 0xa0);
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_0, 0x0);
struct Unk_f6aa40_Self_58;
struct Unk_f6aa40_Self_60;
struct Unk_f6aa40_Self_68;
struct Unk_f6aa40_Self_80;
struct Unk_f6aa40_Self_88;
struct Unk_f6aa40_Self_a0;
struct Unk_f6aa40_Self_a8;
struct Unk_f6aa40_Self_c0;
struct Unk_f6aa40_Self_c8;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_f6aa40_Self_58* field_58;
    Unk_f6aa40_Self_60* field_60;
    Unk_f6aa40_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_f6aa40_Self_80* field_80;
    Unk_f6aa40_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_f6aa40_Self_a0* field_a0;
    Unk_f6aa40_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_f6aa40_Self_c0* field_c0;
    Unk_f6aa40_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
struct Unk_23ff690 : Unk_239a418 {
    ~Unk_23ff690();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_f6aa40_Self_c0_18;
struct Unk_f6aa40_Self_c0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f6aa40_Self_c0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_c0, field_18, 0x18);
struct Unk_f6aa40_Self_c0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f6aa40_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_a0_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f6aa40_Self_a0_0;
struct Unk_f6aa40_Self_a0_18;
struct Unk_f6aa40_Self_a0 {
    Unk_f6aa40_Self_a0_0* field_0;
    Unk_f6aa40_Self_a0_0* field_8;
    u64 field_10;
    Unk_f6aa40_Self_a0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_a0, field_18, 0x18);
struct Unk_f6aa40_Self_a0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_80_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f6aa40_Self_80_0;
struct Unk_f6aa40_Self_80_18;
struct Unk_f6aa40_Self_80 {
    Unk_f6aa40_Self_80_0* field_0;
    Unk_f6aa40_Self_80_0* field_8;
    u64 field_10;
    Unk_f6aa40_Self_80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_80, field_18, 0x18);
struct Unk_f6aa40_Self_80_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_60_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f6aa40_Self_60_0;
struct Unk_f6aa40_Self_60_18;
struct Unk_f6aa40_Self_60 {
    Unk_f6aa40_Self_60_0* field_0;
    Unk_f6aa40_Self_60_0* field_8;
    u64 field_10;
    Unk_f6aa40_Self_60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_60, field_18, 0x18);
struct Unk_f6aa40_Self_60_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6aa40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f6aa40_Self_a0_0;
struct Unk_f6aa40_Self_80_0;
struct Unk_f6aa40_Self_60_0;
struct Unk_f6aa40_Self_a0_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_a0_0_m8, field_48, 0x48);
struct Unk_f6aa40_Self_80_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_80_0_m8, field_48, 0x48);
struct Unk_f6aa40_Self_60_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_60_0_m8, field_48, 0x48);
struct Unk_f6aa40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6aa40_Self_58, field_48, 0x48);
struct Unk_f6d2d0_Self_5d0;
struct Unk_f6d2d0_Self_5d8;
struct Unk_f6d2d0_Self_5e0;
struct Unk_f6d2d0_Self_5e8;
struct Unk_f6d2d0_Self_628;
struct Unk_f6d2d0_Self_630;
struct Unk_f6d2d0_Self_648;
struct Unk_f6d2d0_Self_650;
struct Unk_f6d2d0_Self_668;
struct Unk_f6d2d0_Self_670;
struct Unk_f6d2d0_Self_700;
struct Unk_f6d2d0_Self_708;
struct Unk_f6d2d0_Self_710;
struct Unk_f6d2d0_Self_718;
struct Unk_f6d2d0_Self_720;
struct Unk_f6d2d0_Self_728;
struct Unk_f6d2d0_Self_730;
struct Unk_f6d2d0_Self_738;
struct Unk_f6d2d0_Self_668 {
    virtual void vf0();
};
struct Unk_f6d2d0_Self_670 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6d2d0_Self_648 {
    virtual void vf0();
};
struct Unk_f6d2d0_Self_650 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6d2d0_Self_628 {
    virtual void vf0();
};
struct Unk_f6d2d0_Self_630 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6d2d0_Self_5e0 {
    virtual void vf0();
};
struct Unk_f6d2d0_Self_5e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f6d2d0_Self_738 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_738, field_48, 0x48);
struct Unk_f6d2d0_Self_730 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_730, field_48, 0x48);
struct Unk_f6d2d0_Self_728 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_728, field_48, 0x48);
struct Unk_f6d2d0_Self_720 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_720, field_48, 0x48);
struct Unk_f6d2d0_Self_718 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_718, field_48, 0x48);
struct Unk_f6d2d0_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_710, field_48, 0x48);
struct Unk_f6d2d0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_708, field_48, 0x48);
struct Unk_f6d2d0_Self_700 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_700, field_48, 0x48);
struct Unk_f6d2d0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_5d8, field_48, 0x48);
struct Unk_f6d2d0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f6d2d0_Self_5d0, field_48, 0x48);
struct Unk_f734d0_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f734d0_Self, field_a0, 0xa0);
template <>
struct Unk_239a418_Ref<Unk_23ff530> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff530>, field_0, 0x0);
struct Unk_f766a0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0xa0];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_f766a0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f766a0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f766a0_Self_0, field_130, 0x130);
u32 Unk_f6b6e0(const Unk_23ff740*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7790(void*);
void Unk_f645d0(void*);
bool Unk_eb7830(void*);
u32 Unk_f74260(void*);
void Unk_f73620(void*);
void Unk_eb6070_call(void*);
void Unk_f67db0(void*, u32);
inline Unk_239a418::~Unk_239a418() {
    Unk_f6aa40_Self_58* p0 = static_cast<Unk_23ff690*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f6aa40_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23ff690*>(this)->field_58 = nullptr;
}

// 0x7100f64480
bool Unk_f64480(void* a0) {
    Unk_f64480_Self* self = static_cast<Unk_f64480_Self*>(a0);
    u32 r0 = Unk_f6b6e0(static_cast<const Unk_23ff740*>(self->field_98));
    if (r0 != 0) {
        self->field_7c = r0;
        self->field_78 = 1;
    }
    u32 v0 = self->field_80;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    u32 v1;
    switch (v0) {
        case 0: {
            void* p0 = self->field_90;
            void* p2;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p0)));
                void* p1 = l0.field_0;
                p2 = p1;
            } else {
                l0.field_0 = nullptr;
                p2 = nullptr;
            }
            if (!Unk_f66330(p2)) {
                bool r1 = Unk_eb7790(self->field_a0);
                Unk_Release(l0.field_0);
                if (!r1) {
                    break;
                }
                v1 = 1;
                self->field_80 = v1;
                break;
            }
            Unk_Release(l0.field_0);
            break;
        }
        case 1:
            Unk_f645d0(self);
            break;
        case 2: {
            void* p3 = self->field_90;
            void* p5;
            if (p3 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p3)));
                void* p4 = l0.field_0;
                p5 = p4;
            } else {
                l0.field_0 = nullptr;
                p5 = nullptr;
            }
            if (Unk_f66330(p5)) {
                Unk_Release(l0.field_0);
                break;
            }
            bool r2 = Unk_eb7830(self->field_a0);
            Unk_Release(l0.field_0);
            if (!r2) {
                break;
            }
            v1 = 3;
            self->field_80 = v1;
            break;
        }
        case 3:
            return true;
    }
    return false;
}

// 0x7100f6aa40
Unk_23ff690::~Unk_23ff690() {
    Unk_f6aa40_Self_c0* p1 = field_c0;
    field_c0 = nullptr;
    if (p1 != nullptr) {
        u64 v0 = p1->field_0;
        if (v0 != 0) {
            p1->field_8 = v0;
            p1->field_18->vf3(v0, p1->field_10 - v0, 2);
        }
        field_c8->vf3(p1, field_d0, field_d8);
    }
    Unk_f6aa40_Self_a0* p2 = field_a0;
    field_a0 = nullptr;
    if (p2 != nullptr) {
        Unk_f6aa40_Self_a0_0* p3 = p2->field_0;
        if (p3 != nullptr) {
            Unk_f6aa40_Self_a0_0* p4 = p2->field_8;
            if (p4 != p3) {
                Unk_f6aa40_Self_a0_0* p5 = p4;
                Unk_f6aa40_Self_a0_0* p6 = p4;
                do {
                    Unk_f6aa40_Self_a0_0_m8* p7 = *reinterpret_cast<Unk_f6aa40_Self_a0_0_m8**>(
                        reinterpret_cast<u8*>(p6) - 0x8);
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_f6aa40_Self_a0_0_m8_48*>(&p7->field_48)->vf3();
                        *reinterpret_cast<Unk_f6aa40_Self_a0_0_m8**>(reinterpret_cast<u8*>(p5) -
                                                                     0x8) = nullptr;
                    }
                    p5 = reinterpret_cast<Unk_f6aa40_Self_a0_0*>(reinterpret_cast<u8*>(p6) - 0x8);
                    p6 = reinterpret_cast<Unk_f6aa40_Self_a0_0*>(reinterpret_cast<u8*>(p6) - 0x8);
                } while (p3 != p6);
            }
            void* p8 = p2->field_0;
            p2->field_8 = p3;
            p2->field_18->vf3(p8, p2->field_10 - reinterpret_cast<u64>(p8), 8);
        }
        field_a8->vf3(p2, field_b0, field_b8);
    }
    Unk_f6aa40_Self_80* p9 = field_80;
    field_80 = nullptr;
    if (p9 != nullptr) {
        Unk_f6aa40_Self_80_0* p10 = p9->field_0;
        if (p10 != nullptr) {
            Unk_f6aa40_Self_80_0* p11 = p9->field_8;
            if (p11 != p10) {
                Unk_f6aa40_Self_80_0* p12 = p11;
                Unk_f6aa40_Self_80_0* p13 = p11;
                do {
                    Unk_f6aa40_Self_80_0_m8* p14 = *reinterpret_cast<Unk_f6aa40_Self_80_0_m8**>(
                        reinterpret_cast<u8*>(p13) - 0x8);
                    if (p14 != nullptr) {
                        reinterpret_cast<Unk_f6aa40_Self_80_0_m8_48*>(&p14->field_48)->vf3();
                        *reinterpret_cast<Unk_f6aa40_Self_80_0_m8**>(reinterpret_cast<u8*>(p12) -
                                                                     0x8) = nullptr;
                    }
                    p12 = reinterpret_cast<Unk_f6aa40_Self_80_0*>(reinterpret_cast<u8*>(p13) - 0x8);
                    p13 = reinterpret_cast<Unk_f6aa40_Self_80_0*>(reinterpret_cast<u8*>(p13) - 0x8);
                } while (p10 != p13);
            }
            void* p15 = p9->field_0;
            p9->field_8 = p10;
            p9->field_18->vf3(p15, p9->field_10 - reinterpret_cast<u64>(p15), 8);
        }
        field_88->vf3(p9, field_90, field_98);
    }
    Unk_f6aa40_Self_60* p16 = field_60;
    field_60 = nullptr;
    if (p16 != nullptr) {
        Unk_f6aa40_Self_60_0* p17 = p16->field_0;
        if (p17 != nullptr) {
            Unk_f6aa40_Self_60_0* p18 = p16->field_8;
            if (p18 != p17) {
                Unk_f6aa40_Self_60_0* p19 = p18;
                Unk_f6aa40_Self_60_0* p20 = p18;
                do {
                    Unk_f6aa40_Self_60_0_m8* p21 = *reinterpret_cast<Unk_f6aa40_Self_60_0_m8**>(
                        reinterpret_cast<u8*>(p20) - 0x8);
                    if (p21 != nullptr) {
                        reinterpret_cast<Unk_f6aa40_Self_60_0_m8_48*>(&p21->field_48)->vf3();
                        *reinterpret_cast<Unk_f6aa40_Self_60_0_m8**>(reinterpret_cast<u8*>(p19) -
                                                                     0x8) = nullptr;
                    }
                    p19 = reinterpret_cast<Unk_f6aa40_Self_60_0*>(reinterpret_cast<u8*>(p20) - 0x8);
                    p20 = reinterpret_cast<Unk_f6aa40_Self_60_0*>(reinterpret_cast<u8*>(p20) - 0x8);
                } while (p17 != p20);
            }
            void* p22 = p16->field_0;
            p16->field_8 = p17;
            p16->field_18->vf3(p22, p16->field_10 - reinterpret_cast<u64>(p22), 8);
        }
        field_68->vf3(p16, field_70, field_78);
    }
}

// 0x7100f734d0
bool Unk_f734d0(void* a0) {
    Unk_f734d0_Self* self = static_cast<Unk_f734d0_Self*>(a0);
    u32 r0 = Unk_f74260(self->field_98);
    if (r0 != 0) {
        self->field_7c = r0;
        self->field_78 = 1;
    }
    u32 v0 = self->field_80;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    u32 v1;
    switch (v0) {
        case 0: {
            void* p0 = self->field_90;
            void* p2;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p0)));
                void* p1 = l0.field_0;
                p2 = p1;
            } else {
                l0.field_0 = nullptr;
                p2 = nullptr;
            }
            if (!Unk_f66330(p2)) {
                bool r1 = Unk_eb7790(self->field_a0);
                Unk_Release(l0.field_0);
                if (!r1) {
                    break;
                }
                v1 = 1;
                self->field_80 = v1;
                break;
            }
            Unk_Release(l0.field_0);
            break;
        }
        case 1:
            Unk_f73620(self);
            break;
        case 2: {
            void* p3 = self->field_90;
            void* p5;
            if (p3 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p3)));
                void* p4 = l0.field_0;
                p5 = p4;
            } else {
                l0.field_0 = nullptr;
                p5 = nullptr;
            }
            if (Unk_f66330(p5)) {
                Unk_Release(l0.field_0);
                break;
            }
            bool r2 = Unk_eb7830(self->field_a0);
            Unk_Release(l0.field_0);
            if (!r2) {
                break;
            }
            v1 = 3;
            self->field_80 = v1;
            break;
        }
        case 3:
            return true;
    }
    return false;
}

// 0x7100f766a0
void Unk_f766a0(void* a0, u64 a1, void* a2) {
    Unk_f766a0_Self_0** self = static_cast<Unk_f766a0_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (*p2_ > 1) {
        return;
    }
    Unk_f766a0_Self_0* p0 = *self;
    Unk_eb6070_call(p0->field_130);
    void* p1 = p0->field_88;
    Unk_239a418_Ref<Unk_23ff530> l0;
    void* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23ff530>(
            Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1)));
        void* p2 = l0.field_0;
        p3 = p2;
    } else {
        l0.field_0 = nullptr;
        p3 = nullptr;
    }
    Unk_f67db0(p3, 0);
    Unk_Release(l0.field_0);
    p0->field_80 = 8;
}
