// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1248260;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_12474b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_12474b0_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x3d0];
    u8 field_9b0[0x3d0];
    u8 field_d80[0x3d0];
    u8 field_1150[0x3d0];
    u8 field_1520[0x3d0];
    u8 field_18f0[0x3d0];
    u8 field_1cc0[0x3d0];
    u8 field_2090[0x3d0];
    u8 field_2460[0x3d0];
    u8 field_2830[0x3d0];
    u8 field_2c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_d80, 0xd80);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1150, 0x1150);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1520, 0x1520);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18f0, 0x18f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1cc0, 0x1cc0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_2090, 0x2090);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_2460, 0x2460);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_2830, 0x2830);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_2c00, 0x2c00);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_2426be8_0 {
    virtual ~Unk_2426be8_0();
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
    u8 _8[0x40];
};
struct Unk_2426be8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2426be8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2426be8 : Unk_2426be8_0, Unk_2426be8_48, Unk_2426be8_50 {
    ~Unk_2426be8();
    Unk_2426be8() {}
};
struct Unk_2428358 {
    virtual ~Unk_2428358();
    virtual void vf2();
    virtual void vf3();
    Unk_2428358() {}
};
struct Unk_2428388 {
    virtual ~Unk_2428388();
    virtual void vf2();
    virtual void vf3();
    Unk_2428388() {}
};
struct Unk_1248cf0_Result;
struct Unk_1248cf0_Self_68_60 {
    virtual Unk_1248cf0_Result* vf0();
};
struct Unk_1248cf0_Self_68;
struct Unk_1248cf0_Self {
    u64 _0[0xd];
    Unk_1248cf0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1248cf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1248cf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1248cf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1248cf0_Self, field_88, 0x88);
struct Unk_1248cf0_Self_68 {
    u64 _0[0xc];
    Unk_1248cf0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1248cf0_Self_68, field_60, 0x60);
struct Unk_1248cf0_Result {
    Unk_1248cf0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1248cf0_Result, field_0, 0x0);
struct Unk_2426780 {
    static Unk_1248cf0_Result* Unk_GetType();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u32 Unk_1248260_call(const Unk_1248260*);
u32 Unk_eb6530(void*);
u32 Unk_eb7830(void*);

// 0x71012474b0
Unk_23f4660* Unk_12474b0(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_12474b0_Arg1* p1_ = static_cast<Unk_12474b0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x2fd0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    new (r1) Unk_2426be8;
    r1->field_5d0 = 0;
    new (reinterpret_cast<Unk_2443000*>(r1->field_5e0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x5e0) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_9b0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x9b0) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_d80)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0xd80) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_1150)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x1150) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_1520)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x1520) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_18f0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x18f0) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_1cc0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x1cc0) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_2090)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x2090) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_2460)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x2460) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_2830)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x2830) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_2c00)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x2c00) Unk_2428358;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2fd0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7101248cf0
bool Unk_1248cf0(void* a0) {
    Unk_1248cf0_Self* self = static_cast<Unk_1248cf0_Self*>(a0);
    Unk_1248cf0_Self_68* p0 = self->field_68;
    void* p3;
    if (p0 != nullptr) {
        Unk_1248cf0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_1248cf0_Result* r0 = p1->vf0();
            Unk_1248cf0_Result* r1 = Unk_2426780::Unk_GetType();
            Unk_1248cf0_Result* p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    u32 r2 = Unk_1248260_call(static_cast<const Unk_1248260*>(p3));
                    u32 v0 = r2 & ~Unk_eb6530(self->field_78);
                    u32 v1 = v0 & ~Unk_eb6530(self->field_80);
                    return (v1 & Unk_eb7830(self->field_88) & 1) != 0;
                }
                if (p2 == r1) {
                    break;
                }
                Unk_1248cf0_Result* p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<u8*>(p1) - 0x50;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    u32 r3 = Unk_1248260_call(static_cast<const Unk_1248260*>(p3));
    u32 v2 = r3 & ~Unk_eb6530(self->field_78);
    u32 v3 = v2 & ~Unk_eb6530(self->field_80);
    return (v3 & Unk_eb7830(self->field_88) & 1) != 0;
}
