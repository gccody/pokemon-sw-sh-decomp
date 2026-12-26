// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_23a0e68;
struct Unk_907e50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_907e50_Self_8* field_8;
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
struct Unk_907e50_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_907e50_Self {
    u64 _0[0x1];
    Unk_907e50_Self_8* field_8;
    u8 _10[0x78];
    Unk_23a0e68* field_88;
    u8 _90[0x8];
    Unk_23a0e68* field_98;
    u8 _a0[0x8];
    Unk_23a0e68* field_a8;
    u8 _b0[0x8];
    Unk_23a0e68* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_907e50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_907e50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_907e50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_907e50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_907e50_Self, field_b8, 0xb8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100907e50
u64 Unk_907e50(void* a0) {
    Unk_907e50_Self* self = static_cast<Unk_907e50_Self*>(a0);
    Unk_907e50_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0xd);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_907e50_Self_88_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_907e50_Self_88_48*>(&p1->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r1;
    u32 v1 = Unk_2771620;
    Unk_907e50_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2);
        ++r2->field_80;
        Unk_23a0e68* r3 = p2->vf2(0x80, 8);
        if (r3 == nullptr) {
            p2->vf23();
        }
        new (r3) Unk_23a0e68(0xd);
        r3->field_8 = p2;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_907e50_Self_88_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p3 = self->field_98;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_907e50_Self_88_48*>(&p3->field_48)->vf3();
            self->field_98 = nullptr;
        }
        self->field_98 = r3;
        u32 v3 = Unk_2771620;
        Unk_907e50_Self_8* p4 = self->field_8;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r4->field_80;
        if (v4 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p4);
            ++r4->field_80;
            Unk_23a0e68* r5 = p4->vf2(0x80, 8);
            if (r5 == nullptr) {
                p4->vf23();
            }
            new (r5) Unk_23a0e68(0xd);
            r5->field_8 = p4;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_907e50_Self_88_48*>(&r5->field_48)->vf2();
            }
            Unk_23a0e68* p5 = self->field_a8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_907e50_Self_88_48*>(&p5->field_48)->vf3();
                self->field_a8 = nullptr;
            }
            self->field_a8 = r5;
            u32 v5 = Unk_2771620;
            Unk_907e50_Self_8* p6 = self->field_8;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
            u64 v6 = r6->field_80;
            if (v6 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p6);
                ++r6->field_80;
                Unk_23a0e68* r7 = p6->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p6->vf23();
                }
                new (r7) Unk_23a0e68(0xd);
                r7->field_8 = p6;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_907e50_Self_88_48*>(&r7->field_48)->vf2();
                }
                Unk_23a0e68* p7 = self->field_b8;
                u64 v7;
                if (p7 != nullptr) {
                    u64 r8 = reinterpret_cast<Unk_907e50_Self_88_48*>(&p7->field_48)->vf3();
                    self->field_b8 = nullptr;
                    v7 = r8;
                } else {
                    v7 = 0;
                }
                self->field_b8 = r7;
                return v7;
            }
        }
    }
    abort();
}
