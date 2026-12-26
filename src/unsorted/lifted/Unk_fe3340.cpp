// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
struct LiveStartSync;
}
}  // namespace live
}  // namespace battle
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_fe3340_Arg1;
struct Unk_23a0e68;
struct Unk_242f860;
struct Unk_2405578_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
};
struct Unk_2405578_68 {
    virtual void vf68_0();
    virtual void vf68_1();
};
struct Unk_2405578_70 {
    virtual void vf70_0();
};
struct Unk_2405578_78 {
    virtual void vf78_0();
};
struct Unk_2405578 : Unk_239a418, Unk_2405578_60, Unk_2405578_68, Unk_2405578_70, Unk_2405578_78 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    void vf0();
    Unk_2405578(void*);
    Unk_fe3340_Arg1* field_80;
    u64 field_88;
    u8 _90[0x8];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    Unk_23a0e68* field_e8;
    Unk_242f860* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_2405578, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2405578, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2405578, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2405578, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2405578, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2405578, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2405578, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2405578, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2405578, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_f0, 0xf0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_fe3340_Arg1 {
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
    Unk_23a0e68(const u16*);
    u64 _0[0x1];
    Unk_fe3340_Arg1* field_8;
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
struct Unk_fe3340_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f860 {
    Unk_242f860(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_fe3340_Arg1* field_8;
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
struct Unk_fe3340_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe5820_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual net_contents::battle::live::protocol_buffers::LiveStartSync* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::live::protocol_buffers::LiveStartSync {
    virtual void vf0();
    LiveStartSync();
};
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
};
struct Unk_fe5820_Self {
    u64 _0[0x10];
    Unk_fe5820_Self_80* field_80;
    u8 _88[0x38];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_fe5820_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe5820_Self, field_c0, 0xc0);
struct Unk_fe6b40_Self_a0;
struct Unk_fe6b40_Return {
    Unk_fe6b40_Return() {}
    Unk_fe6b40_Return(const Unk_fe6b40_Return&);
    Unk_fe6b40_Self_a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fe6b40_Return, field_0, 0x0);
struct Unk_fe6b40_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fe6b40_Self {
    u64 _0[0x14];
    Unk_fe6b40_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fe6b40_Self, field_a0, 0xa0);
struct Unk_fe6b40_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe6b40_Self_a0, field_48, 0x48);
void* Unk_e81230_get();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_fe7530(void*, void*);

// 0x7100fe3340
Unk_2405578::Unk_2405578(void* a0) : Unk_239a418() {
    Unk_fe3340_Arg1* p1_ = static_cast<Unk_fe3340_Arg1*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8d) = 0;
    field_88 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_80 = p1_;
    field_98 = 0;
    field_a0 = 0;
    field_e8 = nullptr;
    field_f0 = nullptr;
    field_d8 = 0;
    field_e0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    void* r0 = Unk_e81230_get();
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_23a0e68* r2 = p1_->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_23a0e68(static_cast<const u16*>(r0));
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_fe3340_Self_e8_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p0 = field_e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fe3340_Self_e8_48*>(&p0->field_48)->vf3();
        field_e8 = nullptr;
    }
    field_e8 = r2;
    u32 v1 = Unk_2771620;
    Unk_fe3340_Arg1* p1 = field_80;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r3->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v2] = reinterpret_cast<u64>(p1);
    ++r3->field_80;
    Unk_242f860* r4 = reinterpret_cast<Unk_242f860*>(p1->vf2(0x250, 0x10));
    if (r4 == nullptr) {
        p1->vf23();
    }
    new (r4) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(field_80));
    r4->field_8 = p1;
    r4->field_10 = r4;
    r4->field_18 = 0x250;
    r4->field_20 = 0x10;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_fe3340_Self_f0_48*>(&r4->field_48)->vf2();
    }
    Unk_242f860* p2 = field_f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fe3340_Self_f0_48*>(&p2->field_48)->vf3();
        field_f0 = nullptr;
    }
    field_f0 = r4;
}

// 0x7100fe5820
bool Unk_fe5820(void* a0) {
    Unk_fe5820_Self* self = static_cast<Unk_fe5820_Self*>(a0);
    if (self->field_c0 == nullptr) {
        return false;
    }
    Unk_fe5820_Self_80* p0 = self->field_80;
    net_contents::battle::live::protocol_buffers::LiveStartSync* r0 = p0->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) net_contents::battle::live::protocol_buffers::LiveStartSync();
    --r1->field_80;
    bool r2 = Unk_fe7530(self->field_c0, r0);
    Unk_65da00_Scope l0(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r0->vf0();
    p0->vf3(r0, 0x18, 8);
    u32 v1 = r2;
    return v1 != 0;
}

// 0x7100fe6b40
Unk_fe6b40_Return Unk_fe6b40(void* a0) {
    Unk_fe6b40_Self* self = static_cast<Unk_fe6b40_Self*>(a0);
    Unk_fe6b40_Return result;
    Unk_fe6b40_Self_a0* p0 = self->field_a0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_fe6b40_Self_a0_48*>(&p0->field_48)->vf2();
    return result;
}
