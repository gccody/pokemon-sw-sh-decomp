// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14a92b0;
struct Unk_23f4760;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_fccae0_Self_5f0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fccae0_Self_5f0, field_58, 0x58);
struct Unk_fccae0_Self {
    u64 _0[0xbe];
    Unk_fccae0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_fccae0_Self, field_5f0, 0x5f0);
struct Unk_fcf0e0_Self_5f0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fcf0e0_Self_5f0, field_58, 0x58);
struct Unk_fcf0e0_Self {
    u64 _0[0xbe];
    Unk_fcf0e0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_fcf0e0_Self, field_5f0, 0x5f0);
struct Unk_fd0a10_Self_5f0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fd0a10_Self_5f0, field_58, 0x58);
struct Unk_fd0a10_Self {
    u64 _0[0xbe];
    Unk_fd0a10_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_fd0a10_Self, field_5f0, 0x5f0);
struct Unk_fd0bd0_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd0bd0_Self_8;
struct Unk_fd0bd0_Self_5e0;
struct Unk_fd0bd0_Self_5f0;
struct Unk_fd0bd0_Self_710;
struct Unk_23a0e68;
struct Unk_fd0bd0_Self {
    u64 _0[0x1];
    Unk_fd0bd0_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x4e0];
    Unk_fd0bd0_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    Unk_fd0bd0_Self_5f0* field_5f0;
    u8 _5f8[0x118];
    Unk_fd0bd0_Self_710* field_710;
    Unk_23a0e68* field_718;
    Unk_23a0e68* field_720;
    u64 field_728;
    void* field_730;
    u64 field_738;
    u64 field_740;
};
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self, field_740, 0x740);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_fd0bd0_Self_8 {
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
    Unk_fd0bd0_Self_8* field_8;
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
struct Unk_fd0bd0_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd0bd0_Self_5f0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self_5f0, field_58, 0x58);
struct Unk_fd0bd0_Self_5e0 {
    u64 _0[0x5c];
    Unk_fd0bd0_Self_710* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self_5e0, field_2e0, 0x2e0);
struct Unk_fd0bd0_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd0bd0_Self_710, field_48, 0x48);
struct Unk_fd46f0_Self {
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x358];
    u8 field_930;
};
PKMN_OFFSET_ASSERT(Unk_fd46f0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fd46f0_Self, field_930, 0x930);
void Unk_fcd090(void*);
void Unk_fccf30(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_fccfe0(void*, void*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u64 Unk_e83d70(Unk_23f4760*, const char*);
void Unk_fd0e60(void*);
void Unk_fcd580(void*, u32);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
extern u32 Unk_2771620;
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);

// 0x7100fccae0
void Unk_fccae0(void* a0) {
    Unk_fccae0_Self* self = static_cast<Unk_fccae0_Self*>(a0);
    if (!(self->field_5f0->field_58 & 1)) {
        return;
    }
    Unk_fcd090(self);
}

// 0x7100fcf0e0
void Unk_fcf0e0(void* a0) {
    Unk_fcf0e0_Self* self = static_cast<Unk_fcf0e0_Self*>(a0);
    if (!(self->field_5f0->field_58 & 1)) {
        return;
    }
    Unk_fcd090(self);
}

// 0x7100fd0a10
void Unk_fd0a10(void* a0) {
    Unk_fd0a10_Self* self = static_cast<Unk_fd0a10_Self*>(a0);
    if (!(self->field_5f0->field_58 & 1)) {
        return;
    }
    Unk_fcd090(self);
}

// 0x7100fd0bd0
void Unk_fd0bd0(void* a0) {
    Unk_fd0bd0_Self* self = static_cast<Unk_fd0bd0_Self*>(a0);
    Unk_fccf30(self);
    Unk_fd0bd0_Self_710* p0 = self->field_5e0->field_2e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_710_48*>(&p0->field_48)->vf2();
    }
    Unk_fd0bd0_Self_710* p1 = self->field_710;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_710_48*>(&p1->field_48)->vf3();
        self->field_710 = nullptr;
    }
    self->field_710 = p0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_fd0bd0_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_23a0e68* r1 = p2->vf2(0x80, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_23a0e68(0x100);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_718_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p3 = self->field_718;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_718_48*>(&p3->field_48)->vf3();
        self->field_718 = nullptr;
    }
    self->field_718 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = Unk_2771620;
    Unk_fd0bd0_Self_8* p4 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p4);
    ++r2->field_80;
    Unk_23a0e68* r3 = p4->vf2(0x80, 8);
    if (r3 == nullptr) {
        p4->vf23();
    }
    new (r3) Unk_23a0e68(0x100);
    r3->field_8 = p4;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_718_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p5 = self->field_720;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fd0bd0_Self_718_48*>(&p5->field_48)->vf3();
        self->field_720 = nullptr;
    }
    self->field_720 = r3;
    if (r3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_728 = Unk_fccfe0(self, const_cast<char*>("pane_A_alignment_00"));
    void* r4 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_button");
    self->field_730 = r4;
    if (r4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 r5 = Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "button_01");
    self->field_738 = r5;
    if (r5 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 r6 = Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "button_02");
    self->field_740 = r6;
    if (r6 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_fd0e60(self);
    Unk_fcd580(self, 0);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(self->field_730));
    self->field_5f0->field_58_0 = false;
}

// 0x7100fd46f0
bool Unk_fd46f0(void* a0) {
    Unk_fd46f0_Self* self = static_cast<Unk_fd46f0_Self*>(a0);
    if (self->field_930 == 0) {
        switch (Unk_14a92b0_getField78(static_cast<const Unk_14a92b0*>(self->field_5d0))) {
            case 0:
            case 6:
            case 7:
                return true;
            default:
                return false;
        }
    }
    return false;
}
