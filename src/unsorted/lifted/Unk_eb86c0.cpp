// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_eb86c0_Self_8;
struct Unk_eb86c0_Self_60;
struct Unk_eb86c0_Self_5d0;
struct Unk_242f860;
struct Unk_23f6328 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf17();
    virtual u32 vf18();
    Unk_eb86c0_Self_8* field_8;
    u8 _10[0x50];
    Unk_eb86c0_Self_60* field_60;
    u8 _68[0x248];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_eb86c0_Self_5d0* field_5d0;
    Unk_242f860* field_5d8;
    u8 _5e0[0x28];
    u8 field_608[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f6328, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_608, 0x608);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_eb86c0_Self_8 {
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
    Unk_eb86c0_Self_8* field_8;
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
struct Unk_eb86c0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb86c0_Local40 {
    Unk_eb86c0_Local40() {}
    Unk_eb86c0_Local40(const Unk_eb86c0_Local40&);
    Unk_eb86c0_Self_5d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eb86c0_Local40, field_0, 0x0);
struct Unk_eb86c0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb86c0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb86c0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_242f860* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_eb86c0_Self_5d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb86c0_Self_5d0, field_a8, 0xa8);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_eb86c0_Self_60 {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_eb86c0_Self_60, field_b8, 0xb8);
struct Unk_eb86c0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb86c0_Local38_0, field_48, 0x48);
struct Unk_ebaac0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x878];
    u8 field_888;
    u8 _889[0x7];
    u8 field_890[0x8];
    u64 field_898;
    u8 _8a0[0x2a0];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_ebaac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebaac0_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_ebaac0_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_ebaac0_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_ebaac0_Self, field_b40, 0xb40);
struct Unk_ebaac0_Local40;
struct Unk_5cfad0_Literal {
    Unk_ebaac0_Local40 Unk_5cfad0() const;
};
struct Unk_ebaac0_Local40_18;
struct Unk_ebaac0_Local40 {
    u64 _0[0x3];
    Unk_ebaac0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ebaac0_Local40, field_18, 0x18);
struct Unk_ebaac0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebaac0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebaac0_Local40_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_eb86c0_Local40 Unk_14b3270(void*, u64, u64, void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u32 Unk_2771620;
extern u8 Unk_1f26798 __attribute__((visibility("hidden")));
void Unk_e7e890(void*, void*, u32);
bool Unk_e7ea20(void*);
bool Unk_eb9750(void*);
extern Unk_5cfad0_Literal Unk_23f65b8 __attribute__((visibility("hidden")));

// 0x7100eb86c0
void Unk_23f6328::vf8() {
    Unk_eb86c0_Self_8* p0 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_242f860* r1 = p0->vf2(0x250, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x250;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&r1->field_48)->vf2();
    }
    Unk_242f860* p1 = field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&p1->field_48)->vf3();
        field_5d8 = nullptr;
    }
    field_5d8 = r1;
    void* p2 = field_60->field_b8;
    u32 r2 = vf18();
    Unk_eb86c0_Local38_0* l0;
    l0 = nullptr;
    Unk_eb86c0_Local40 l1 =
        Unk_14b3270(p2, static_cast<u64>(r2), reinterpret_cast<u64>(field_608), &l0, 0);
    Unk_eb86c0_Local38_0* p3 = l0;
    void* p4 = field_608;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Local38_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_eb86c0_Self_5d0* p5 = field_5d0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d0_48*>(&p5->field_48)->vf3();
        field_5d0 = nullptr;
    }
    Unk_eb86c0_Self_5d0* p6 = l1.field_0;
    Unk_242f860* p7 = field_5d8;
    field_5d0 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&p7->field_48)->vf2();
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&p7->field_48)->vf2();
    }
    Unk_242f860* p8 = p6->field_a8;
    p6->field_a8 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&p8->field_48)->vf3();
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eb86c0_Self_5d8_48*>(&p7->field_48)->vf3();
    }
    Unk_14aad40_Result* r3 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(field_2b0),
                                         *reinterpret_cast<u64*>(&Unk_1f26798));
    if (r3 == nullptr) {
        return;
    }
    r3->field_58_0 = false;
}

// 0x7100ebaac0
bool Unk_ebaac0(void* a0) {
    Unk_ebaac0_Self* self = static_cast<Unk_ebaac0_Self*>(a0);
    void* p0 = self->field_890;
    if (self->field_888 == 0) {
        if (self->field_898 == 0) {
            self->field_898 = self->field_8;
        }
        Unk_ebaac0_Local40 l0 = (&Unk_23f65b8)->Unk_5cfad0();
        Unk_e7e890(p0, &l0, 0xa);
        Unk_ebaac0_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ebaac0_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_888 = 1;
    }
    bool r0 = Unk_e7ea20(p0);
    void* p2 = self->field_b40;
    bool v0;
    if (p2 != nullptr) {
        v0 = (r0 & Unk_eb9750(p2)) != 0;
    } else {
        v0 = r0;
    }
    return v0;
}
