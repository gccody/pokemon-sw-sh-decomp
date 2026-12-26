// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_d9ad80_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d9ad80_Self_8;
struct Unk_242f860;
struct Unk_23a0e68;
struct Unk_d9ad80_Self {
    u64 _0[0x1];
    Unk_d9ad80_Self_8* field_8;
    u8 _10[0x80];
    Unk_242f498* field_90;
    Unk_242f860* field_98;
    Unk_23a0e68* field_a0;
    Unk_23a0e68* field_a8;
    Unk_23a0e68* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d9ad80_Self, field_b0, 0xb0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_d9ad80_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242f860* vf2(u64, u64);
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
struct Unk_242f860 {
    Unk_242f860(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_d9ad80_Self_8* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_d9ad80_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_d9ad80_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_d9ad80_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100d9ad80
u64 Unk_d9ad80(void* a0) {
    Unk_d9ad80_Self* self = static_cast<Unk_d9ad80_Self*>(a0);
    Unk_New l0;
    Unk_242f498* r0 =
        (&l0)->Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r0;
    Unk_d9ad80_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    Unk_242f860* r2 = p1->vf2(0x250, 0x10);
    if (r2 == nullptr) {
        p1->vf23();
    }
    new (r2) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(p1));
    r2->field_8 = p1;
    r2->field_10 = r2;
    r2->field_18 = 0x250;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_98_48*>(&r2->field_48)->vf2();
    }
    Unk_242f860* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r2;
    u32 v1 = Unk_2771620;
    Unk_d9ad80_Self_8* p3 = self->field_8;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r3->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v2] = reinterpret_cast<u64>(p3);
    ++r3->field_80;
    Unk_23a0e68* r4 = reinterpret_cast<Unk_23a0e68*>(p3->vf2(0x80, 8));
    if (r4 == nullptr) {
        p3->vf23();
    }
    new (r4) Unk_23a0e68(0x200);
    r4->field_8 = p3;
    r4->field_10 = r4;
    r4->field_18 = 0x80;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&r4->field_48)->vf2();
    }
    Unk_23a0e68* p4 = self->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&p4->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r4;
    u32 v3 = Unk_2771620;
    Unk_d9ad80_Self_8* p5 = self->field_8;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r5->field_80;
    if (v4 <= 0xf) {
        reinterpret_cast<u64*>(r5)[v4] = reinterpret_cast<u64>(p5);
        ++r5->field_80;
        Unk_23a0e68* r6 = reinterpret_cast<Unk_23a0e68*>(p5->vf2(0x80, 8));
        if (r6 == nullptr) {
            p5->vf23();
        }
        new (r6) Unk_23a0e68(0x200);
        r6->field_8 = p5;
        r6->field_10 = r6;
        r6->field_18 = 0x80;
        r6->field_20 = 8;
        --r5->field_80;
        if (r6 != nullptr) {
            reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&r6->field_48)->vf2();
        }
        Unk_23a0e68* p6 = self->field_a8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&p6->field_48)->vf3();
            self->field_a8 = nullptr;
        }
        self->field_a8 = r6;
        u32 v5 = Unk_2771620;
        Unk_d9ad80_Self_8* p7 = self->field_8;
        Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v6 = r7->field_80;
        if (v6 <= 0xf) {
            reinterpret_cast<u64*>(r7)[v6] = reinterpret_cast<u64>(p7);
            ++r7->field_80;
            Unk_23a0e68* r8 = reinterpret_cast<Unk_23a0e68*>(p7->vf2(0x80, 8));
            if (r8 == nullptr) {
                p7->vf23();
            }
            new (r8) Unk_23a0e68(0x200);
            r8->field_8 = p7;
            r8->field_10 = r8;
            r8->field_18 = 0x80;
            r8->field_20 = 8;
            --r7->field_80;
            if (r8 != nullptr) {
                reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&r8->field_48)->vf2();
            }
            Unk_23a0e68* p8 = self->field_b0;
            u64 v7;
            if (p8 != nullptr) {
                u64 r9 = reinterpret_cast<Unk_d9ad80_Self_a0_48*>(&p8->field_48)->vf3();
                self->field_b0 = nullptr;
                v7 = r9;
            } else {
                v7 = 0;
            }
            self->field_b0 = r8;
            return v7;
        }
    }
    abort();
}
