// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655330;
struct Unk_165c600;
struct Unk_168ab60;
struct Unk_168b670_Self_78_400;
struct Unk_168b670_Self_78 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual u64 vf43();
    u8 _8[0x3f8];
    Unk_168b670_Self_78_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_168b670_Self_78, field_400, 0x400);
struct Unk_168b670_Local50_ {
    Unk_168b670_Local50_() {}
    Unk_168b670_Local50_(const Unk_168b670_Local50_&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_168b670_Local50_, field_0, 0x0);
struct Unk_1655080;
struct Unk_168b670_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32* field_60;
    u8 _68[0x10];
    Unk_168b670_Self_78* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_168b670_Self, field_80, 0x80);
struct Unk_168b670_Self_78_400 {
    u64 _0[0x9];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_168b670_Self_78_400, field_48, 0x48);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();
void Unk_168ad20(void*);
Unk_168b670_Local50_ Unk_1696dc0(void*, u64, u64);
void Unk_168b7e0(void*);

// 0x710168b670
u64 Unk_168b670(void* a0) {
    Unk_168b670_Self* self = static_cast<Unk_168b670_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LocalHostMigrationJob::WaitForCancel";
        return 0;
    }
    u64 v0;
    {
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        v0 = l0 - self->field_80;
    }
    if (static_cast<s64>(v0) / *Unk_165c6b0() >= 0x2711) {
        u32* p1 = self->field_60;
        if (*p1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
            self->field_78->field_400->field_48 = 1;
        }
        Unk_168ad20(self);
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x2c0a>());
        self->field_58 = nullptr;
        return 1;
    }
    Unk_168b670_Self_78* p2 = self->field_78;
    u32* p3 = self->field_60;
    {
        Unk_168b670_Local50_ l1 = Unk_1696dc0(p2, reinterpret_cast<u64>(p3), p2->vf43());
        if (l1.field_0 == 0) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b7e0));
            self->field_38 = 0;
            self->field_40 = "LocalHostMigrationJob::WaitScanNetwork";
        }
    }
    return 5;
}
