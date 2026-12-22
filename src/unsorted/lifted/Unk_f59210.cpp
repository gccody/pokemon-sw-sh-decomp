// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_6608d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239f910;
struct Unk_f59210_Self_28;
struct Unk_27e1500_Data_0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_f59210_Self_28* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_20, 0x20);
struct Unk_f59210_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
struct Unk_f59210_Self_70;
struct Unk_239f910 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f59210_Self_70* vf2(u64, u64);
    Unk_239f910(void*, u64, void*);
    u8 _8[0xb0];
    bool field_b8;
    u8 _b9[0x7];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239f910, field_c0, 0xc0);
struct Unk_f59210_Self_78;
struct Unk_f59210_Self_90;
struct Unk_f59210_Self {
    u64 _0[0x5];
    Unk_f59210_Self_28* field_28;
    u8 field_30[0x30];
    u32 field_60;
    u32 field_64;
    Unk_239f910* field_68;
    Unk_f59210_Self_70* field_70;
    Unk_f59210_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    Unk_f59210_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f59210_Self, field_90, 0x90);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f59210_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f59210_Self_70_58 {
    u64 _0[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_f59210_Self_70_58, field_140, 0x140);
struct Unk_f59210_Local38 {
    Unk_f59210_Local38() {}
    Unk_f59210_Local38(const Unk_f59210_Local38&);
    Unk_f59210_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f59210_Local38, field_0, 0x0);
struct Unk_f59210_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f59210_Self_70 {
    u64 _0[0xb];
    Unk_f59210_Self_70_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f59210_Self_70, field_58, 0x58);
struct Unk_f59210_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f59210_Self_90, field_48, 0x48);
struct Unk_236d0b8_0 {
    virtual ~Unk_236d0b8_0();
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Unk_236d0b8_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
};
struct Unk_236d0b8 : Unk_236d0b8_0, Unk_236d0b8_8 {
    ~Unk_236d0b8();
    Unk_236d0b8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_66a050(void*);
void Unk_f598f0(void*);
Unk_f59210_Local38 Unk_66a400(void*, void*);
void Unk_6608d0_call(Unk_6608d0*);
void Unk_660900(void*);
extern Unk_27e1500_Data_0* Unk_27e1500;
extern u32 Unk_2771620;

// 0x7100f59210
bool Unk_f59210(void* a0) {
    Unk_f59210_Self* self = static_cast<Unk_f59210_Self*>(a0);
    Unk_27e1500_Data_0* p0 = Unk_27e1500;
    u32 v0 = self->field_60;
    Unk_f59210_Self_28* p1 = self->field_28;
    p0->field_10 = p1;
    p0->field_20 = static_cast<u64>(v0);
    Unk_239f910* r0 = p1->vf2(static_cast<u64>(v0), 8);
    p0->field_18 = r0;
    if (r0 == nullptr) {
        Unk_f59210_Self_28* p2 = p0->field_10;
        p2->vf23();
    }
    Unk_239f910* p3 = p0->field_18;
    new (p3) Unk_239f910(p3->field_c0, static_cast<u64>(v0) - 0xc0, nullptr);
    new (p3) Unk_236d0b8;
    p3->field_b8 = false;
    p0->field_8 = p3;
    self->field_68 = p3;
    Unk_f59210_Self_70* r1 = p3->vf2(0x68, 8);
    u32 v1 = Unk_2771620;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p3);
    u64 v3 = r2->field_80;
    r2->field_80 = v3 + 1;
    Unk_66a050(r1);
    --r2->field_80;
    Unk_f59210_Self_70* p4 = self->field_70;
    u64 v4 = r2->field_80;
    self->field_70 = r1;
    Unk_239f910** p6;
    if (p4 != nullptr) {
        Unk_f598f0(p4);
        u64 v5 = self->field_80;
        u64 v6 = self->field_88;
        self->field_78->vf3(p4, v5, v6);
        Unk_f59210_Self_78* p5 = self->field_78;
        p6 = reinterpret_cast<Unk_239f910**>(&self->field_78);
    } else {
        p6 = reinterpret_cast<Unk_239f910**>(&self->field_78);
    }
    Unk_f59210_Self_70* p7 = self->field_70;
    *p6 = p3;
    self->field_80 = 0x68;
    self->field_88 = 8;
    Unk_f59210_Self_70_58* p8 = p7->field_58;
    u32 v7 = self->field_64;
    p8->field_140 = v7;
    Unk_f59210_Self_70* p9 = self->field_70;
    Unk_f59210_Local38 l0 = Unk_66a400(p9, self->field_30);
    Unk_f59210_Self_90* p10 = self->field_90;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f59210_Self_90_48*>(&p10->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_f59210_Self_90* p11 = l0.field_0;
    self->field_90 = p11;
    Unk_6608d0_call(reinterpret_cast<Unk_6608d0*>(p11));
    Unk_f59210_Self_90* p12 = self->field_90;
    Unk_660900(p12);
    return false;
}
