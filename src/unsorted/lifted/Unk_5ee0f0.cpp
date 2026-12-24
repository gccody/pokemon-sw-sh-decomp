// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1787360;
struct Unk_1789c10_MemoryPool;
struct Unk_178da60_Info;
struct Unk_1791080_Device;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5ee0f0_Arg1;
struct Unk_5ee0f0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    u64 field_60;
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee0f0_Arg1* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Self, field_168, 0x168);
struct Unk_5ee0f0_Local60 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5ee0f0_Local60, field_8, 0x8);
struct Unk_5ee0f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u64);
    virtual void vf3(u64, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0();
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
    u8 _8[0x40];
};
struct Unk_239ad28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    ~Unk_239ad28();
    Unk_239ad28() {}
};
struct Unk_239ac50_0 {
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
    u8 _8[0x40];
};
struct Unk_239ac50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ac50_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ac50 : Unk_239ac50_0, Unk_239ac50_48, Unk_239ac50_58 {
    void vf0();
    Unk_239ac50() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5f46d0(void*, u64, bool);
void Unk_1789be0(Unk_1789c10_MemoryPool*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1789bc0_get(u64, void*);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void Unk_5f48c0(void*, u64, void*);
extern u32 Unk_2771620;
extern u8 Unk_2773708;

// 0x71005ee0f0
void Unk_5ee0f0(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_5ee0f0_Self* self = static_cast<Unk_5ee0f0_Self*>(a0);
    Unk_5ee0f0_Arg1* p1_ = static_cast<Unk_5ee0f0_Arg1*>(a1);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    memset(self->field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    self->field_50 = 0;
    self->field_8 = v2;
    self->field_60 = 0;
    new (self) Unk_239ad28;
    Unk_5f46d0(self->field_68, reinterpret_cast<u64>(p1_), false);
    new (self) Unk_239ac50;
    memset(&self->field_148, 0, 0x20);
    Unk_1789be0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168));
    Unk_5ee0f0_Local60 l0;
    memset(&l0, 0, 0x20);
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    l0.field_0 = a3;
    u64 r1 = Unk_1789bc0_get(reinterpret_cast<u64>(&Unk_2773708), &l0);
    u64 v3 = -r1 & a2;
    u64 r2 = p1_->vf2(v3, r1);
    u64 v4 = self->field_148;
    self->field_148 = r2;
    if (v4 != 0) {
        self->field_150->vf3(v4, self->field_158, self->field_160);
    }
    u64 v5 = self->field_148;
    self->field_150 = p1_;
    self->field_158 = v3;
    self->field_160 = r1;
    l0.field_8 = v5;
    l0.field_4 = static_cast<u32>(v3);
    Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                reinterpret_cast<const Unk_178da60_Info*>(&l0));
    Unk_5f48c0(self->field_68, v3, nullptr);
}
