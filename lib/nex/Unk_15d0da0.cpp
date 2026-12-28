// Scope: common
#include <types.h>
#include <atomic>
#include <new>
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15d0da0_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
};
struct Unk_15d0da0_Self_178;
struct Unk_15d0da0_Self {
    u64 _0[0xf];
    u64 field_78;
    u8 _80[0xf8];
    Unk_15d0da0_Self_178* field_178;
    u8 _180[0x8];
    Unk_15d0da0_Self_178* field_188;
    u8 _190[0x28];
    Unk_15d0da0_Self_1b8* field_1b8;
    u64 field_1c0;
    u8 _1c8[0x4];
    u32 field_1cc;
    u8 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self, field_1d0, 0x1d0);
struct Unk_15d0da0_Local70 {
    Unk_15d0da0_Local70() {}
    Unk_15d0da0_Local70(const Unk_15d0da0_Local70&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15d0da0_Local70, field_0, 0x0);
struct Unk_15d0da0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d0da0_Self_178 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_15d0da0_Self_178* field_10;
    u8 _18[0x28];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self_178, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self_178, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d0da0_Self_178, field_40, 0x40);
struct Unk_15d1850_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
    virtual void vf6();
    virtual void vf7();
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
    u8 _44[0x4];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_58, 0x58);
struct Unk_15d1850_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d1850_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d1850_Self {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x88];
    u64 field_c0;
    u8 _c8[0x100];
    u8 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_1c8, 0x1c8);
Unk_15d0da0_Local70 Unk_15bde80(bool);
Unk_15d0da0_Local70 Unk_15be030();
void Unk_15d1850(void*, void*, void*, void*);
u64 Unk_15d13f0(void*, void*, void*);
void Unk_15d0c60(void*, u32);
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
namespace nn {
namespace nex {
class Job;
// N2nn3nex9SchedulerE (lib/nex/Unk_15d48b0.h)
class Scheduler {
public:
    void Unk_15d0500(Job* job, bool front);
};
}  // namespace nex
}  // namespace nn
extern u8 Unk_244fa11;

// 0x71015d0da0
u64 Unk_15d0da0(void* a0, u32 a1, u32 a2) {
    Unk_15d0da0_Self* self = static_cast<Unk_15d0da0_Self*>(a0);
    Unk_15d0da0_Self_1b8* p0 = self->field_1b8;
    if (!p0->vf5()) {
        return 0;
    }
    self->field_1cc = 1;
    u32 v0 = a1 != 0 ? a1 : -1;
    Unk_15d0da0_Local70 l2;
    Unk_15d0da0_Local70 l0;
    if (Unk_244f0f0 != 0) {
        new (&l0) Unk_15d0da0_Local70(Unk_15bde80(0));
    } else {
        new (&l0) Unk_15d0da0_Local70(Unk_15be030());
    }
    u64 v1 = l0.field_0;
    Unk_27f3570 = v1;
    self->field_1c0 = v1;
    u64 v2;
    if (v0 != static_cast<u32>(-1)) {
        if (static_cast<s32>(v0) >= 0) {
            v2 = v1 + static_cast<s64>(static_cast<s32>(v0));
        } else {
            v2 = v1 - static_cast<s64>(static_cast<s32>(-v0));
        }
    } else {
        v2 = 0;
    }
    u64 l1;
    l1 = v2;
    reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf2();
    Unk_15d0da0_Self_178* p1 = self->field_178;
    Unk_15d0da0_Self_178* p2 = p1;
    while (p2 != self->field_188) {
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), 1);
        p2->field_40 = 3;
        l2.field_0 = v1;
        Unk_15d1850(self, p2, &l1, &l2);
        p2->field_40 = 0;
        Unk_15d0da0_Self_178* p3 = p2->field_10;
        p2 = p3;
    }
    self->field_1d0 = 0;
    reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf4();
    self->field_1cc = 2;
    if (!(a2 & 2)) {
        u64 v3 = 0;
        u64 v6;
        u64 v7;
        for (;;) {
            self->field_1b8->vf2();
            u64 v4 = l1;
            u64 l4;
            u64 l3;
            l3 = l0.field_0;
            l4 = v4;
            u64 r0 = Unk_15d13f0(self, &l4, &l3);
            if (r0 != 0) {
                if (Unk_244f0f0 != 0) {
                    new (&l2) Unk_15d0da0_Local70(Unk_15bde80(0));
                } else {
                    new (&l2) Unk_15d0da0_Local70(Unk_15be030());
                }
                u64 v5 = l2.field_0;
                Unk_27f3570 = v5;
                l0.field_0 = v5;
            }
            v6 = r0 + v3;
            if (!(a2 & 1)) {
                v7 = v4;
                break;
            }
            u64 v8 = l0.field_0;
            u32 v12;
            if (v4 != 0) {
                u64 v10;
                if (v8 == 0) {
                    if (Unk_244f0f0 != 0) {
                        new (&l2) Unk_15d0da0_Local70(Unk_15bde80(0));
                    } else {
                        new (&l2) Unk_15d0da0_Local70(Unk_15be030());
                    }
                    u64 v9 = l2.field_0;
                    Unk_27f3570 = v9;
                    v10 = v9;
                } else {
                    v10 = v8;
                }
                if (v4 <= v10) {
                    v7 = v4;
                    break;
                }
                v12 = static_cast<u32>(v4) - static_cast<u32>(v10);
                if (v12 == 0) {
                    v7 = v4;
                    break;
                }
            } else {
                v12 = static_cast<u32>(-1);
            }
            u64 v13 = l0.field_0;
            self->field_1cc = 3;
            reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf2();
            Unk_15d0da0_Self_178* p4 = self->field_178;
            Unk_15d0da0_Self_178* p5 = p4;
            for (;;) {
                if (p5 == self->field_188) {
                    break;
                }
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), 1);
                p5->field_40 = 3;
                l2.field_0 = v13;
                Unk_15d1850(self, p5, &l1, &l2);
                p5->field_40 = 0;
                Unk_15d0da0_Self_178* p6 = p5->field_10;
                p5 = p6;
            }
            self->field_1d0 = 0;
            reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf4();
            Unk_15d0c60(self, v12);
            if (Unk_244f0f0 != 0) {
                new (&l2) Unk_15d0da0_Local70(Unk_15bde80(0));
            } else {
                new (&l2) Unk_15d0da0_Local70(Unk_15be030());
            }
            u64 v14 = l2.field_0;
            u64 v15 = l1;
            Unk_27f3570 = v14;
            l0.field_0 = v14;
            if (v15 != 0) {
                u64 v17;
                if (v14 == 0) {
                    if (Unk_244f0f0 != 0) {
                        new (&l2) Unk_15d0da0_Local70(Unk_15bde80(0));
                    } else {
                        new (&l2) Unk_15d0da0_Local70(Unk_15be030());
                    }
                    u64 v16 = l2.field_0;
                    Unk_27f3570 = v16;
                    v17 = v16;
                } else {
                    v17 = v14;
                }
                if (v15 <= v17 || static_cast<u32>(v15) == static_cast<u32>(v17)) {
                    v7 = v15;
                    break;
                }
            }
            if (self->field_1d0 != 0) {
                self->field_1cc = 1;
                u64 v18 = l0.field_0;
                reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf2();
                Unk_15d0da0_Self_178* p7 = self->field_178;
                Unk_15d0da0_Self_178* p8 = p7;
                for (;;) {
                    if (p8 == self->field_188) {
                        break;
                    }
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p8->field_8), 1);
                    p8->field_40 = 3;
                    l2.field_0 = v18;
                    Unk_15d1850(self, p8, &l1, &l2);
                    p8->field_40 = 0;
                    Unk_15d0da0_Self_178* p9 = p8->field_10;
                    p8 = p9;
                }
                self->field_1d0 = 0;
                reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf4();
            }
            self->field_1cc = 2;
            v3 = v6;
        }
        self->field_1cc = 3;
        if (v6 != 0) {
            u64 v19 = l0.field_0;
            if (v7 != 0) {
                u64 v21;
                if (v19 == 0) {
                    if (Unk_244f0f0 != 0) {
                        new (&l2) Unk_15d0da0_Local70(Unk_15bde80(0));
                    } else {
                        new (&l2) Unk_15d0da0_Local70(Unk_15be030());
                    }
                    u64 v20 = l2.field_0;
                    Unk_27f3570 = v20;
                    v21 = v20;
                } else {
                    v21 = v19;
                }
                if (v7 <= v21 || static_cast<u32>(v7) == static_cast<u32>(v21)) {
                    self->field_1cc = 0;
                    p0->vf6();
                    return 0;
                }
            }
            u64 v22 = l0.field_0;
            reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf2();
            Unk_15d0da0_Self_178* p10 = self->field_178;
            Unk_15d0da0_Self_178* p11 = p10;
            while (p11 != self->field_188) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p11->field_8), 1);
                p11->field_40 = 3;
                l2.field_0 = v22;
                Unk_15d1850(self, p11, &l1, &l2);
                p11->field_40 = 0;
                Unk_15d0da0_Self_178* p12 = p11->field_10;
                p11 = p12;
            }
            self->field_1d0 = 0;
            reinterpret_cast<Unk_15d0da0_Self_78*>(&self->field_78)->vf4();
        }
    } else {
        self->field_1cc = 3;
    }
    self->field_1cc = 0;
    p0->vf6();
    return 0;
}

// 0x71015d1850
void Unk_15d1850(void* a0, void* a1, void* a2, void* a3) {
    Unk_15d1850_Self* self = static_cast<Unk_15d1850_Self*>(a0);
    Unk_15d1850_Arg1* p1_ = static_cast<Unk_15d1850_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    u32 v0 = p1_->field_40;
    u32 v3;
    if (v0 == 3) {
        p1_->field_40 = 4;
        if (self->field_1c8 != 0) {
            p1_->vf5(0);
        }
        u64 v1 = *p3_;
        p1_->field_50 = *p2_;
        p1_->field_58 = v1;
        p1_->vf2();
        if (p1_->field_40 == 4) {
            p1_->vf7();
        }
        u32 v2 = p1_->field_40;
        ++p1_->field_48;
        v3 = v2;
    } else {
        v3 = v0;
    }
    if (v3 == 5) {
        u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), -1);
        if (v4 != 0) {
            return;
        }
        if (p1_->field_c != 0) {
            return;
        }
        p1_->field_c = 1;
        p1_->vf1();
        return;
    }
    if (Unk_244fa11 != 0) {
        reinterpret_cast<Unk_15d1850_Self_c0*>(&self->field_c0)->vf2();
        reinterpret_cast<Unk_15d1850_Self_30*>(&self->field_30)->vf2();
        reinterpret_cast<nn::nex::Scheduler*>(self)->Unk_15d0500(reinterpret_cast<nn::nex::Job*>(p1_), false);
        reinterpret_cast<Unk_15d1850_Self_30*>(&self->field_30)->vf4();
        reinterpret_cast<Unk_15d1850_Self_c0*>(&self->field_c0)->vf4();
        return;
    }
    reinterpret_cast<nn::nex::Scheduler*>(self)->Unk_15d0500(reinterpret_cast<nn::nex::Job*>(p1_), false);
}
