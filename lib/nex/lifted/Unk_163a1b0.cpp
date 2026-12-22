// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_Core;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct String; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_163a1b0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_163a1b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a1b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163a1b0_Self, field_18, 0x18);
struct Unk_163a1b0_S2 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_163a1b0_S2, field_8, 0x8);
struct Unk_163a1b0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a1b0_S0, field_10, 0x10);
struct Unk_163a1b0_S1 {
    u64 _0[0x2];
    Unk_163a1b0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a1b0_S1, field_10, 0x10);
struct Unk_2455dd8 {
    virtual ~Unk_2455dd8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2455dd8() {}
};
struct Unk_163a360_Self_10;
struct Unk_163a360_Self {
    u64 _0[0x2];
    Unk_163a360_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a360_Self, field_10, 0x10);
struct Unk_163a360_Self_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163a360_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a360_Self_10, field_c, 0xc);
struct Unk_163a360_S1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163a360_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a360_S1, field_c, 0xc);
struct Unk_163a360_S0 {
    u64 _0[0x2];
    Unk_163a360_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a360_S0, field_10, 0x10);
struct Unk_163a760_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2455570 {
    Unk_2455570(u32, u64, u64, u64, void*, u64, u64, u64, u64, u32, u32, bool);
};
struct Unk_163a760_S1;
struct Unk_163a760_S0 {
    u64 _0[0x2];
    Unk_163a760_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a760_S0, field_10, 0x10);
struct Unk_163a760_S5;
struct Unk_163a760_S4 {
    u64 _0[0x2];
    Unk_163a760_S5* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a760_S4, field_10, 0x10);
struct Unk_163a760_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_163a760_Arg1, field_18, 0x18);
struct Unk_163a760_S2 {
    u64 _0[0xf];
    Unk_163a760_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_163a760_S2, field_78, 0x78);
struct Unk_163a760_S5 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a760_S5, field_10, 0x10);
struct Unk_163a760_S1 {
    u64 _0[0x2];
    Unk_163a760_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a760_S1, field_10, 0x10);
struct Unk_163c4e0_Self_180;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0xcc];
    u64* field_170;
    nn::nex::String* field_178;
    Unk_163c4e0_Self_180* field_180;
    u8 _188[0x170];
    u64 field_2f8;
    u8 _300[0x38];
    u8 field_338[0x70];
    u8 field_3a8[0x8];
    u8 field_3b0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_170, 0x170);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_178, 0x178);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_180, 0x180);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_338, 0x338);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_3b0, 0x3b0);
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct nn::nex::StationURL {
    void operator=(const nn::nex::StationURL&);
};
struct Unk_163c4e0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_S0, field_18, 0x18);
struct Unk_15bbc10 {
    u64 _0[0x3];
};
struct Unk_163c4e0_S1 {
    u64 _0[0x2];
    Unk_163c4e0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_S1, field_10, 0x10);
struct Unk_163c4e0_Self_180 {
    u64 _0[0x2];
    u8 field_10[0xf8];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_Self_180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163c4e0_Self_180, field_108, 0x108);
struct Unk_163de40_S0 {
    virtual void vf0();
    virtual Unk_163de40_S0* vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163de40_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163de40_S0, field_c, 0xc);
struct Unk_163de40_S1 {
    u64 _0[0x2];
    Unk_163de40_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163de40_S1, field_10, 0x10);
struct Unk_27f3840_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_163df80_S1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163df80_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163df80_S1, field_c, 0xc);
struct Unk_163df80_S0 {
    u64 _0[0x2];
    Unk_163df80_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163df80_S0, field_10, 0x10);
struct Unk_163e430_Self_c0;
struct Unk_163e430_Self_c0_78_20_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_163e430_Self_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0_78_20_50, field_10, 0x10);
struct Unk_163e430_Self_c0_78;
struct Unk_163e430_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x6b];
    Unk_163e430_Self_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0, field_78, 0x78);
struct Unk_163e430_Self_c0_78_20 {
    u64 _0[0xa];
    Unk_163e430_Self_c0_78_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0_78_20, field_50, 0x50);
struct Unk_163e430_Self {
    u64 _0[0x18];
    Unk_163e430_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_163e430_Self, field_c0, 0xc0);
struct Unk_163e430_Self_c0_78 {
    u64 _0[0x4];
    Unk_163e430_Self_c0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163e430_Self_c0_78, field_20, 0x20);
void Unk_163d5f0();
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_2455570* Unk_15b6dc0(u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15cd920();
extern Unk_27f3840_Data Unk_27f3840;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x710163a1b0
void Unk_163a1b0(void* a0, u32 a1) {
    Unk_163a1b0_Self* self = static_cast<Unk_163a1b0_Self*>(a0);
    self->field_8 = a1;
    new (self) Unk_2455dd8;
    self->field_10 = 0;
    self->field_18 = false;
    Unk_163a1b0_S0* p0 = Unk_GetInstance<Unk_163a1b0_S0, 0x70>();
    if (p0 != nullptr && p0->field_10 != 0) {
        Unk_163a1b0_S1* p1 = Unk_GetInstance<Unk_163a1b0_S1, 0x70>();
        Unk_163a1b0_S2* p3;
        if (p1 != nullptr) {
            Unk_163a1b0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
        return;
    }
    Unk_163d5f0();
}

// 0x710163a360
void Unk_163a360(void* a0) {
    Unk_163a360_Self* self = static_cast<Unk_163a360_Self*>(a0);
    new (self) Unk_2455dd8;
    Unk_163a360_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_10 = nullptr;
    }
    Unk_163a360_S0* p1 = Unk_GetInstance<Unk_163a360_S0, 0x70>();
    Unk_163a360_S1* p3;
    if (p1 != nullptr) {
        Unk_163a360_S1* p2 = p1->field_10;
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), -1);
    if (v1 != 0) {
        return;
    }
    if (p3->field_c != 0) {
        return;
    }
    p3->field_c = 1;
    p3->vf1();
}

// 0x710163a760
bool Unk_163a760(u64 a0, void* a1, u64 a2, u64 a3, void* a4, u64 a5, u64 a6, u64 a7, u64 a8, u32 a9, u32 a10, bool a11) {
    Unk_163a760_Arg1* p1_ = static_cast<Unk_163a760_Arg1*>(a1);
    Unk_163a760_S0* p0 = Unk_GetInstance<Unk_163a760_S0, 0x28>();
    Unk_163a760_S2* p3;
    if (p0 != nullptr) {
        Unk_163a760_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_163a760_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        Unk_163a760_S4* p4 = Unk_GetInstance<Unk_163a760_S4, 0x28>();
        void* p7;
        if (p4 != nullptr) {
            Unk_163a760_S5* p5 = p4->field_10;
            if (p5 != nullptr) {
                void* p6 = p5->field_10;
                p7 = p6;
            } else {
                p7 = nullptr;
            }
        } else {
            p7 = nullptr;
        }
        Unk_2455570* r0 = Unk_15b6dc0(0x400);
        if (r0 != nullptr) {
            new (r0) Unk_2455570(p1_->field_18, a0, a2, a3, a4, a5, a6, a7, a8, a9, a10, (a11 & 1) != 0);
        }
        Unk_15c5460(static_cast<Unk_Core*>(p7), reinterpret_cast<nn::nex::Job*>(r0), false);
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x710163c4e0
void Unk_163c4e0(void* a0, u32 a1, void* a2) {
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
    if (a1 == 2) {
        *static_cast<nn::nex::Job*>(a0)->field_170 = static_cast<nn::nex::Job*>(a0)->field_2f8;
        nn::nex::String* p0 = static_cast<nn::nex::Job*>(a0)->field_178;
        if (p0 != nullptr) {
            *p0 = *reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::Job*>(a0)->field_3b0);
        }
        void* p1 = static_cast<nn::nex::Job*>(a0)->field_338;
        *reinterpret_cast<nn::nex::StationURL*>(static_cast<nn::nex::Job*>(a0)->field_180->field_10) = *static_cast<nn::nex::StationURL*>(p1);
        void* p2 = static_cast<nn::nex::Job*>(a0)->field_3a8;
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(static_cast<nn::nex::Job*>(a0)->field_180->field_108), static_cast<const Unk_15b7b20_arg1*>(p2));
    }
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_163c4e0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 == nullptr) {
        return;
    }
    Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), a1, *static_cast<Unk_15bbc10*>(a2), true);
}

// 0x710163de40
Unk_163de40_S0* Unk_163de40() {
    Unk_163de40_S1* p0 = Unk_GetInstance<Unk_163de40_S1, 0x90>();
    Unk_163de40_S0* p2;
    if (p0 != nullptr) {
        Unk_163de40_S0* p1 = p0->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v0 != 0) {
        return p2;
    }
    if (p2->field_c != 0) {
        return p2;
    }
    p2->field_c = 1;
    return p2->vf1();
}

// 0x710163df80
void Unk_163df80() {
    (&Unk_27f3840)->vf2();
    Unk_163df80_S0* p0 = Unk_GetInstance<Unk_163df80_S0, 0x70>();
    Unk_163df80_S1* p2;
    if (p0 != nullptr) {
        Unk_163df80_S1* p1 = p0->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v0 == 0 && p2->field_c == 0) {
        p2->field_c = 1;
        p2->vf1();
    }
    (&Unk_27f3840)->vf4();
    Unk_15cd920();
}

// 0x710163e430
Unk_163e430_Self_c0_78_20_50* Unk_163e430(void* a0) {
    Unk_163e430_Self* self = static_cast<Unk_163e430_Self*>(a0);
    Unk_163e430_Self_c0* p0 = self->field_c0;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_163e430_Self_c0_78* p1 = p0->field_78;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_163e430_Self_c0_78_20* p2 = p1->field_20;
    if (p2 == nullptr) {
        return nullptr;
    }
    Unk_163e430_Self_c0_78_20_50* p3 = p2->field_50;
    if (p3 != nullptr) {
        p3->vf8(p0);
        Unk_163e430_Self_c0* p4 = p3->field_10;
        if (p4 != nullptr) {
            u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
            if (v0 == 0 && p4->field_c == 0) {
                p4->field_c = 1;
                p4->vf1();
            }
            p3->field_10 = nullptr;
        }
        p3->field_10 = p0;
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
        return p3;
    }
    return p3;
}
