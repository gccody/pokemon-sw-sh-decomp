// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_e41310;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_e3f580_Self_58;
struct Unk_e3f580_Self_60;
struct Unk_e3f580_Self_68;
struct Unk_e3f580_Self_78;
struct Unk_e3f580_Self_b0;
struct Unk_e3f580_Self_c0;
struct Unk_e3f580_Self_f0;
struct Unk_e3f580_Self_100_0;
struct Unk_e3f580_Self_120;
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
    Unk_e3f580_Self_58* field_58;
    Unk_e3f580_Self_60* field_60;
    Unk_e3f580_Self_68* field_68;
    u8 _70[0x8];
    Unk_e3f580_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x20];
    Unk_e3f580_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_e3f580_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_e3f580_Self_f0* field_f0;
    u8 _f8[0x8];
    Unk_e3f580_Self_100_0** field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x8];
    Unk_e3f580_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
struct Unk_23f18e8 : Unk_239a418 {
    ~Unk_23f18e8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_e3f580_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e3f580_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e3f580_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e3f580_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f580_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_120, field_48, 0x48);
struct Unk_e3f580_Self_100_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_100_0, field_48, 0x48);
struct Unk_e3f580_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_78, field_48, 0x48);
struct Unk_e3f580_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_68, field_48, 0x48);
struct Unk_e3f580_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_60, field_48, 0x48);
struct Unk_e3f580_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f580_Self_58, field_48, 0x48);
struct Unk_e3f750_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e3f750_Self_68;
struct Unk_New {
    Unk_New() {}
    Unk_New(const Unk_New&);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_e3f750_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_e3f750_Local58;
struct Unk_23f1a48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e3f750_Local58 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1a48, field_48, 0x48);
struct Unk_e3f750_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f750_Self_8;
struct Unk_24423f8;
struct Unk_23f1998;
struct Unk_e3f750_Self {
    u64 _0[0x1];
    Unk_e3f750_Self_8* field_8;
    u8 _10[0x50];
    Unk_23f1a48* field_60;
    Unk_e3f750_Self_68* field_68;
    u8 field_70[0x8];
    Unk_24423f8* field_78;
    u8 _80[0xa0];
    Unk_23f1998* field_120;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e3f750_Self, field_120, 0x120);
struct Unk_e3f750_Local58_0;
struct Unk_e3f750_Local58 {
    Unk_e3f750_Local58() {}
    Unk_e3f750_Local58(const Unk_e3f750_Local58&);
    Unk_e3f750_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Local58, field_0, 0x0);
struct Unk_e3f750_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f750_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e3f750_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24423f8* vf2(u64, u64);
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
};
struct Unk_24423f8 {
    Unk_24423f8(u64);
    u64 _0[0x1];
    Unk_e3f750_Self_8* field_8;
    Unk_24423f8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24423f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24423f8, field_48, 0x48);
struct Unk_e3f750_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f750_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_23f1998 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1998, field_48, 0x48);
struct Unk_e3f750_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3f750_Local68_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x10];
    Unk_e3f750_Local68_0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_80, 0x80);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_e3f750_Local70_0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_e3f750_Local70_0* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_e3f750_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Local68_0, field_48, 0x48);
struct Unk_e3f750_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Self_68, field_48, 0x48);
struct Unk_e3f750_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Local58_0, field_48, 0x48);
struct Unk_e3f750_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3f750_Local70_0, field_48, 0x48);
struct Unk_e40f80_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_e40f80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_e40f80_Self {
    Unk_e40f80_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_e40f80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e40f80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e40f80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e40f80_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e40f80_Self, field_50, 0x50);
struct Unk_e40f80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e40f80_Arg1_0, field_48, 0x48);
void Unk_e41310_setField60(Unk_e41310*, u64);
Unk_New Unk_e3fa90(void*, void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e3cc70(void*, u64, void*, void*, u32, u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u64 Unk_23f5ec0;
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_e410d0(void*, void*, u64, void*, u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_e3f580_Self_58* p0 = static_cast<Unk_23f18e8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e3f580_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f18e8*>(this)->field_58 = nullptr;
}

// 0x7100e3f580
Unk_23f18e8::~Unk_23f18e8() {
    Unk_e3f580_Self_120* p1 = field_120;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e3f580_Self_120_48*>(&p1->field_48)->vf3();
        field_120 = nullptr;
    }
    u64 v0 = field_108;
    if (v0 != 0) {
        Unk_e3f580_Self_100_0** p2 = field_100;
        Unk_e3f580_Self_100_0** p3 = p2;
        u64 v1 = v0;
        do {
            Unk_e3f580_Self_100_0* p4 = *p3;
            u64 v2 = v1 - 1;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e3f580_Self_100_0_48*>(&p4->field_48)->vf3();
                *p3 = nullptr;
            }
            p3 = p3 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_110;
    if (v3 != 0) {
        void* p5 = field_100;
        field_c0->vf3(p5, v3 << 3, 8);
    }
    Unk_e3f580_Self_f0* p6 = field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_e3f580_Self_f0*>(field_d0)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    Unk_e3f580_Self_b0* p7 = field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_e3f580_Self_b0*>(field_90)) != p7) {
        if (p7 != nullptr) {
            p7->vf5();
        }
    } else {
        p7->vf4();
    }
    Unk_e3f580_Self_78* p8 = field_78;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e3f580_Self_78_48*>(&p8->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_e3f580_Self_68* p9 = field_68;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e3f580_Self_68_48*>(&p9->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_e3f580_Self_60* p10 = field_60;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_e3f580_Self_60_48*>(&p10->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x7100e3f750
u64 Unk_e3f750(void* a0, void* a1) {
    Unk_e3f750_Self* self = static_cast<Unk_e3f750_Self*>(a0);
    Unk_e3f750_Local68_0* p0 = Unk_24ba5a8->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local68_0_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba560_Data_0* p1 = Unk_24ba560;
    Unk_e3f750_Self_8* p2 = self->field_8;
    u64 v0 = p1->field_68;
    Unk_New l0;
    Unk_23f1a48* r0 = (&l0)->Create<Unk_23f1a48>(reinterpret_cast<Unk_239a418_Allocator*>(p2));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_23f1a48* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_60_48*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    void* p4 = self->field_70;
    self->field_60 = r0;
    Unk_e41310_setField60(reinterpret_cast<Unk_e41310*>(r0), reinterpret_cast<u64>(p4));
    Unk_23f1a48* p5 = self->field_60;
    Unk_e3f750_Self_8* p6 = self->field_8;
    Unk_e3f750_Local58_0* l2;
    Unk_e3f750_Local58 l1;
    new (&l1) Unk_e3f750_Local58(p5->vf2());
    Unk_e3f750_Local58_0* p7 = l1.field_0;
    l1.field_0 = nullptr;
    l2 = p7;
    u64 l3;
    l3 = Unk_23f5ec0;
    new (&l0) Unk_New(Unk_e3fa90(p0, p6, &l2, &l3));
    Unk_e3f750_Self_68* p8 = self->field_68;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_68_48*>(&p8->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_e3f750_Local58_0* p9 = l2;
    Unk_e3f750_Self_68* p10 = l0.field_0;
    l0.field_0 = nullptr;
    self->field_68 = p10;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local58_0_48*>(&p9->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_e3f750_Local58_0* p11 = l1.field_0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local58_0_48*>(&p11->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_e3f750_Self_8* p12 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p12);
    ++r1->field_80;
    Unk_24423f8* r2 = p12->vf2(0x60, 8);
    if (r2 == nullptr) {
        p12->vf23();
    }
    new (r2) Unk_24423f8(v0);
    r2->field_8 = p12;
    r2->field_10 = r2;
    r2->field_18 = 0x60;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_78_48*>(&r2->field_48)->vf2();
    }
    Unk_24423f8* p13 = self->field_78;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_78_48*>(&p13->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r2;
    Unk_e3f750_Local70_0* p14 = Unk_24ba4e0->field_208;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local70_0_48*>(&p14->field_48)->vf2();
    }
    Unk_23f1998* r3 =
        (&l0)->Create<Unk_23f1998>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_120_48*>(&r3->field_48)->vf2();
    }
    Unk_23f1998* p15 = self->field_120;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_e3f750_Self_120_48*>(&p15->field_48)->vf3();
        self->field_120 = nullptr;
    }
    self->field_120 = r3;
    Unk_e3f750_Self_8* p16 = self->field_8;
    Unk_e3f750_Local68_0* l4;
    l4 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local68_0_48*>(&p0->field_48)->vf2();
    }
    Unk_e3f750_Local70_0* l5;
    l5 = p14;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local70_0_48*>(&p14->field_48)->vf2();
    }
    Unk_e3cc70(r3, reinterpret_cast<u64>(p16), &l4, &l5, 8, 0xf8c5e0d4e2fbe901, 0xeeb33639f2f81457);
    Unk_e3f750_Local70_0* p17 = l5;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_e3f750_Local70_0_48*>(&p17->field_48)->vf3();
        l5 = nullptr;
    }
    Unk_e3f750_Local68_0* p18 = l4;
    u64 v2;
    if (p18 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_e3f750_Local68_0_48*>(&p18->field_48)->vf3();
        l4 = nullptr;
        v2 = r4;
    } else {
        v2 = 0;
    }
    u64 v3;
    if (p14 != nullptr) {
        u64 r5 = reinterpret_cast<Unk_e3f750_Local70_0_48*>(&p14->field_48)->vf3();
        v3 = r5;
    } else {
        v3 = v2;
    }
    if (p0 == nullptr) {
        return v3;
    }
    return reinterpret_cast<Unk_e3f750_Local68_0_48*>(&p0->field_48)->vf3();
}

// 0x7100e40f80
u64 Unk_e40f80(void* a0, void* a1) {
    Unk_e40f80_Self* self = static_cast<Unk_e40f80_Self*>(a0);
    Unk_e40f80_Arg1_0** p1_ = static_cast<Unk_e40f80_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_e40f80_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_e40f80_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_e40f80_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_e40f80_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_e410d0(self, r2, v11, p4, 1, p1_);
}
