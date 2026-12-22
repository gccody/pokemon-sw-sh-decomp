// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_1630a10;
struct Unk_1647560_t;
namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_1650a70_Self {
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
    virtual void* vf22();
    u8 _8[0x40];
    u16 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1650a70_Self, field_48, 0x48);
struct Unk_27f3770_Data_70_0_10 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0_10, field_10, 0x10);
struct Unk_27f3770_Data_70_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_70_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0xe];
    u8 field_70[0x30];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_1650a70_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650a70_S0, field_68, 0x68);
struct Unk_24568c8 {
    virtual ~Unk_24568c8();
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
    Unk_24568c8() {}
};
void Unk_162eed0(nn::nex::ClientProtocol*, u32);
void Unk_1630a10_set(Unk_1630a10*, u16);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_1647560(Unk_1647560_t*, u16, nn::nex::ClientProtocol*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x7101650a70
void Unk_1650a70(void* a0, u16 a1) {
    Unk_1650a70_Self* self = static_cast<Unk_1650a70_Self*>(a0);
    u32 v0 = a1;
    Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(self), 1);
    new (self) Unk_24568c8;
    if (v0 == 0) {
        return;
    }
    Unk_1630a10_set(reinterpret_cast<Unk_1630a10*>(self), a1);
    Unk_27f3770_Data_70_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v1 = *Unk_6a5230(Unk_27f3830);
        if (v1 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v1)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_70_0**>(reinterpret_cast<Unk_1650a70_S0*>(static_cast<u64*>(p1)[v1])->field_68);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    void* p3 = (*p2)->field_10->field_10;
    u16 v2 = self->field_48;
    Unk_1647560(static_cast<Unk_1647560_t*>(p3), v2, static_cast<nn::nex::ClientProtocol*>(self->vf22()));
}
