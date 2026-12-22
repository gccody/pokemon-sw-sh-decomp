// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1655330;
struct Unk_168ab60;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
struct nn::pia::local::LocalProtocol {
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
    virtual void* vf42();
    void Unk_1692780();
    u8 _8[0x3f8];
    nn::pia::common::Unk_1655760* field_400;
    u8 _408[0x75];
    bool field_47d;
    u8 _47e[0xeb];
    u8 field_569;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_400, 0x400);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_569, 0x569);
struct Unk_1684ce0_Local40 {
    Unk_1684ce0_Local40() {}
    Unk_1684ce0_Local40(const Unk_1684ce0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1684ce0_Local40, field_0, 0x0);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_1684ce0_Self_58;
struct Unk_1684ce0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1684ce0_Self_58* field_58;
    u32* field_60;
    u8 _68[0x10];
    nn::pia::local::LocalProtocol* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self, field_78, 0x78);
struct Unk_1684ce0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1684ce0_Self_58, field_28, 0x28);
struct Unk_1684fe0_Local40 {
    Unk_1684fe0_Local40() {}
    Unk_1684fe0_Local40(const Unk_1684fe0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1684fe0_Local40, field_0, 0x0);
struct Unk_1684fe0_Self_58;
struct Unk_1684fe0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1684fe0_Self_58* field_58;
    u32* field_60;
    u8 _68[0x10];
    nn::pia::local::LocalProtocol* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self, field_78, 0x78);
struct Unk_1684fe0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1684fe0_Self_58, field_28, 0x28);
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
Unk_1684ce0_Local40 Unk_1683e00(void*, void*, void*, bool);
Unk_1684fe0_Local40 Unk_1684750(void*, void*);

// 0x7101684ce0
u64 Unk_1684ce0(void* a0) {
    Unk_1684ce0_Self* self = static_cast<Unk_1684ce0_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LdnHostMigrationJob::WaitForCancel";
        return 0;
    }
    nn::pia::local::LocalProtocol* p1 = self->field_78;
    nn::pia::common::Unk_1655760* p2 = p1->field_400;
    u32* p3 = self->field_60;
    Unk_1684ce0_Local40 l0 = Unk_1683e00(p2, p3, p1->vf42(), false);
    if (l0.field_0 == 0) {
        self->field_78->Unk_1692780();
        nn::pia::local::LocalProtocol* p4 = self->field_78;
        p4->field_47d = false;
        p4->field_569 = 1;
        p2->Unk_1655850(true);
        self->field_30 = 0x40;
        self->field_38 = 1;
        self->field_40 = "LdnHostMigrationJob::WaitCreateNetwork";
    }
    return 5;
}

// 0x7101684fe0
u64 Unk_1684fe0(void* a0) {
    Unk_1684fe0_Self* self = static_cast<Unk_1684fe0_Self*>(a0);
    if (self->field_58->field_28 != 0) {
        u32* p0 = self->field_60;
        if (*p0 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p0));
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call));
        self->field_38 = 0;
        self->field_40 = "LdnHostMigrationJob::WaitForCancel";
        return 0;
    }
    nn::pia::common::Unk_1655760* p1 = self->field_78->field_400;
    Unk_1684fe0_Local40 l0 = Unk_1684750(p1, self->field_60);
    if (l0.field_0 == 0) {
        self->field_78->Unk_1692780();
        nn::pia::local::LocalProtocol* p2 = self->field_78;
        p2->field_47d = false;
        p2->field_569 = 1;
        p1->Unk_1655850(true);
        self->field_30 = 0x58;
        self->field_38 = 1;
        self->field_40 = "LdnHostMigrationJob::WaitConnectNetwork";
    }
    return 5;
}
