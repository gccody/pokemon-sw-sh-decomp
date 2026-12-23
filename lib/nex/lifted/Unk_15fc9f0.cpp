// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>

template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15fc9f0_Local28 {
    Unk_15fc9f0_Local28() {}
    Unk_15fc9f0_Local28(const Unk_15fc9f0_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Local28, field_0, 0x0);
struct Unk_15fc9f0_Self_8;
struct Unk_15fc9f0_Self {
    u64 _0[0x1];
    Unk_15fc9f0_Self_8* field_8;
    u8 _10[0xd0];
    void* field_e0;
    u8 _e8[0x50];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Self, field_138, 0x138);
struct Unk_15fc9f0_Local28_ {
    Unk_15fc9f0_Local28_() {}
    Unk_15fc9f0_Local28_(const Unk_15fc9f0_Local28_&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Local28_, field_0, 0x0);
struct Unk_15fc9f0_S0 {
    u32 _0[0x2d];
    u8 field_b4;
    u8 _b5[0x93];
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_S0, field_b4, 0xb4);
struct Unk_15fc9f0_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_S1, field_10, 0x10);
struct Unk_15fc9f0_Self_8 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15fc9f0_Self_8, field_8, 0x8);
struct Unk_161f0a0_Self_10;
struct Unk_161f0a0_Self_20;
struct Unk_161f0a0_Self {
    u64 _0[0x2];
    Unk_161f0a0_Self_10* field_10;
    u8 _18[0x8];
    Unk_161f0a0_Self_20* field_20;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self, field_28, 0x28);
struct Unk_161f0a0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self_10, field_c, 0xc);
struct Unk_161f0a0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Self_20, field_c, 0xc);
struct Unk_161f0a0_Arg1 {
    u64 _0[0x2];
    Unk_161f0a0_Self_10* field_10;
    u8 _18[0x8];
    Unk_161f0a0_Self_20* field_20;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_161f0a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_161f0a0_Arg1, field_28, 0x28);
struct Unk_1624600_Self_10;
struct Unk_1624600_Self_20;
struct Unk_1624600_Self_30;
struct Unk_1624600_Self {
    u64 _0[0x2];
    Unk_1624600_Self_10* field_10;
    u8 _18[0x8];
    Unk_1624600_Self_20* field_20;
    u8 _28[0x8];
    Unk_1624600_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1624600_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1624600_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1624600_Self, field_30, 0x30);
struct Unk_1624600_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1624600_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624600_Self_10, field_c, 0xc);
struct Unk_1624600_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1624600_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624600_Self_20, field_c, 0xc);
struct Unk_1624600_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1624600_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624600_Self_30, field_c, 0xc);
struct Unk_1624600_Arg1 {
    u64 _0[0x2];
    Unk_1624600_Self_10* field_10;
    u8 _18[0x8];
    Unk_1624600_Self_20* field_20;
    u8 _28[0x8];
    Unk_1624600_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1624600_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1624600_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1624600_Arg1, field_30, 0x30);
void* Unk_15fce10(void*);
u32* Unk_6a5230(void*);
u64 Unk_15f99f0(void*, void*);
Unk_15fc9f0_Local28_ Unk_15bde80(u32);
Unk_15fc9f0_Local28 Unk_15be030();
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;

// 0x71015fc9f0
u64 Unk_15fc9f0(void* a0, u8 a1) {
    Unk_15fc9f0_Self* self = static_cast<Unk_15fc9f0_Self*>(a0);
    u64 v0 = static_cast<u64>(a1) << 3;
    void* r0 = Unk_15fce10(reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_e0) + v0)));
    if (r0 == nullptr) {
        return 0;
    }
    u32 v1 = self->field_8->field_8;
    Unk_15fc9f0_S0* p0;
    if (Unk_27f3838 != 0) {
        u32 v2 = *Unk_6a5230(Unk_27f3830);
        if (v2 != 0) {
            p0 = &static_cast<Unk_15fc9f0_S0*>(reinterpret_cast<Unk_15fc9f0_S1*>(&Unk_27f3b38)[v1].field_10)[v2];
        } else {
            p0 = reinterpret_cast<Unk_15fc9f0_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v1) + 0x18);
        }
    } else {
        p0 = reinterpret_cast<Unk_15fc9f0_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v1) + 0x18);
    }
    if (p0->field_b4 != 0) {
        return Unk_15f99f0(self, r0);
    }
    if (Unk_244f0f0 != 0) {
        u64 v3;
        {
            Unk_15fc9f0_Local28_ l0 = Unk_15bde80(0);
            v3 = l0.field_0;
        }
        Unk_27f3570 = v3;
        self->field_138 = v3;
        return Unk_15f99f0(self, r0);
    }
    Unk_15fc9f0_Local28 l1 = Unk_15be030();
    u64 v4 = l1.field_0;
    Unk_27f3570 = v4;
    self->field_138 = v4;
    return Unk_15f99f0(self, r0);
}

// 0x710161f0a0
Unk_161f0a0_Self* Unk_161f0a0(void* a0, void* a1) {
    Unk_161f0a0_Self* self = static_cast<Unk_161f0a0_Self*>(a0);
    Unk_161f0a0_Arg1* p1_ = static_cast<Unk_161f0a0_Arg1*>(a1);
    Unk_161f0a0_Self_10* p0 = self->field_10;
    if (p0 != p1_->field_10) {
        if (p0 != nullptr) {
            u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
            if (v0 == 0) {
                p0->vf2();
                u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
                if (v1 == 0) {
                    p0->vf1();
                }
            }
        }
        Unk_161f0a0_Self_10* p1 = p1_->field_10;
        self->field_10 = p1;
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_8, __ATOMIC_ACQUIRE) != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
            }
        }
    }
    Unk_161f0a0_Self_20* p2 = self->field_20;
    if (p2 != p1_->field_20) {
        if (p2 != nullptr) {
            u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
            if (v2 == 0) {
                p2->vf2();
                u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
                if (v3 == 0) {
                    p2->vf1();
                }
            }
        }
        Unk_161f0a0_Self_20* p3 = p1_->field_20;
        self->field_20 = p3;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_8, __ATOMIC_ACQUIRE) != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
            }
        }
    }
    self->field_28 = p1_->field_28;
    return self;
}

// 0x7101624600
Unk_1624600_Self* Unk_1624600(void* a0, void* a1) {
    Unk_1624600_Self* self = static_cast<Unk_1624600_Self*>(a0);
    Unk_1624600_Arg1* p1_ = static_cast<Unk_1624600_Arg1*>(a1);
    Unk_1624600_Self_10* p0 = self->field_10;
    if (p0 != p1_->field_10) {
        if (p0 != nullptr) {
            u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
            if (v0 == 0) {
                p0->vf2();
                u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
                if (v1 == 0) {
                    p0->vf1();
                }
            }
        }
        Unk_1624600_Self_10* p1 = p1_->field_10;
        self->field_10 = p1;
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_8, __ATOMIC_ACQUIRE) != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
            }
        }
    }
    Unk_1624600_Self_20* p2 = self->field_20;
    if (p2 != p1_->field_20) {
        if (p2 != nullptr) {
            u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
            if (v2 == 0) {
                p2->vf2();
                u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
                if (v3 == 0) {
                    p2->vf1();
                }
            }
        }
        Unk_1624600_Self_20* p3 = p1_->field_20;
        self->field_20 = p3;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_8, __ATOMIC_ACQUIRE) != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
            }
        }
    }
    Unk_1624600_Self_30* p4 = self->field_30;
    if (p4 != p1_->field_30) {
        if (p4 != nullptr) {
            u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
            if (v4 == 0) {
                p4->vf2();
                u32 v5 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_c), -1);
                if (v5 == 0) {
                    p4->vf1();
                }
            }
        }
        Unk_1624600_Self_30* p5 = p1_->field_30;
        self->field_30 = p5;
        if (p5 != nullptr) {
            if (__atomic_load_n(&p5->field_8, __ATOMIC_ACQUIRE) != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), 1);
                return self;
            }
            return self;
        }
        return self;
    }
    return self;
}
