// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
struct Unk_16a83a0;
struct Unk_16a83b0;
struct Unk_16a9320_arg1;
struct Unk_17399e0;
struct Unk_174de50;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace transport { struct PacketHandler; } } }
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_172cc60_Self {
    u64 _0[0x7];
    nn::pia::common::Unk_1655760* field_38;
};
PKMN_OFFSET_ASSERT(Unk_172cc60_Self, field_38, 0x38);
struct nn::pia::common::Unk_1655760 {
    nn::pia::common::Unk_1655760* Unk_16559c0();
    u8 _0[0x7f];
    u8 field_7f;
    u8 _80[0x9c];
    u8 field_11c;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_11c, 0x11c);
struct Unk_172cc70_Self {
    u64 _0[0x4];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    nn::pia::common::Unk_1655760* field_30;
};
PKMN_OFFSET_ASSERT(Unk_172cc70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_172cc70_Self, field_30, 0x30);
struct Unk_172dec0_Self_8 {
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
    virtual bool vf16();
};
struct Unk_172dec0_Self {
    u64 _0[0x1];
    Unk_172dec0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_172dec0_Self, field_8, 0x8);
struct Unk_172e0d0_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e0d0_Self, field_162, 0x162);
struct Unk_172e0e0_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e0e0_Self, field_162, 0x162);
struct Unk_27fac38_Data {
    u64 _0[0x60];
    u32 field_300;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_300, 0x300);
struct Unk_172e120_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e120_Self, field_162, 0x162);
struct Unk_172e150_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e150_Self, field_162, 0x162);
struct Unk_172e180_Self {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172e180_Self, field_162, 0x162);
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0xe4];
};
struct Unk_245f840 : nn::pia::common::StepSequenceJob {
    ~Unk_245f840();
    Unk_245f840();
    bool field_ec;
};
PKMN_OFFSET_ASSERT(Unk_245f840, field_ec, 0xec);
struct Unk_1731550_Self {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0x4];
    u32* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1731550_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1731550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1731550_Self, field_68, 0x68);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u8 _8[0x28];
};
struct Unk_245fe08 : Unk_2460778 {
    ~Unk_245fe08();
    Unk_245fe08();
    u64 field_30;
    u8 _38[0x10];
    u16 field_48;
    u8 _4a[0x6];
    u64 field_50;
    u16 field_58;
};
PKMN_OFFSET_ASSERT(Unk_245fe08, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245fe08, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245fe08, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245fe08, field_58, 0x58);
struct Unk_245fef0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_245fef0();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245fef0, field_8, 0x8);
struct Unk_245ff28 : nn::pia::common::StepSequenceJob {
    ~Unk_245ff28();
    Unk_245ff28();
};
struct Unk_245ff88 {
    virtual ~Unk_245ff88();
    Unk_245ff88();
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u64 field_28;
    u8 _30[0x4];
    u32 field_34;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_245ff88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_48, 0x48);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
};
struct Unk_17367f0_Self {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x7];
    bool field_50;
    u8 _51[0x7];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_17367f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17367f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17367f0_Self, field_58, 0x58);
struct Unk_1736d70_Self {
    u32 _0[0x19];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_1736d70_Self, field_64, 0x64);
struct Unk_1737710_Self {
    u64 _0[0xe];
    s32 field_70;
    u8 _74[0x4];
    u32 field_78;
    u8 _7c[0xc];
    u8 field_88;
    u8 _89[0x7];
    u64 field_90;
    u32 field_98;
    u8 field_9c;
    u8 _9d[0xb];
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1737710_Self, field_a8, 0xa8);
struct Unk_1737f70_Self_68;
struct Unk_1737f70_Self {
    u64 _0[0xa];
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
    u8 _60[0x8];
    Unk_1737f70_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1737f70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1737f70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1737f70_Self, field_68, 0x68);
struct Unk_1737f70_Self_68 {
    virtual void vf0();
};
struct Unk_1738a90_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738a90_Self, field_68, 0x68);
struct Unk_1738d10_Self {
    u32 _0[0x17];
    u32 field_5c;
    u8 _60[0x8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738d10_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1738d10_Self, field_68, 0x68);
struct Unk_1738d10_S0 {
    Unk_1738d10_S0() {}
    Unk_1738d10_S0(const Unk_1738d10_S0&);
    u64 _0[0x2];
};
struct Unk_2460a58 {
    virtual ~Unk_2460a58();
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
    Unk_2460a58();
    u8 _8[0x4d0];
};
struct Unk_2460278 : Unk_2460a58 {
    ~Unk_2460278();
    Unk_2460278();
    u64 field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_2460278, field_4d8, 0x4d8);
struct Unk_1739450_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 _14[0x31c];
    u8 field_330[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1739450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1739450_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1739450_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1739450_Self, field_330, 0x330);
struct Unk_1739a00_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_1739a00_Result1* vf9(u32);
};
struct Unk_1739a00_Result1 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1739a00_Result1, field_88, 0x88);
struct Unk_173a180_Self {
    u64 _0[0x60];
    s32 field_300;
};
PKMN_OFFSET_ASSERT(Unk_173a180_Self, field_300, 0x300);
struct nn::pia::transport::PacketHandler {
    virtual ~PacketHandler();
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
    PacketHandler();
    u8 _8[0x28];
};
struct Unk_2460508 : nn::pia::transport::PacketHandler {
    ~Unk_2460508();
    Unk_2460508();
    u64 field_30;
    u64 field_38;
    u8 field_40[0x88];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    Unk_2460508* field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_2460508, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2460508, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460508, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2460508, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2460508, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2460508, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2460508, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2460508, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2460508, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2460508, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2460508, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2460508, field_108, 0x108);
struct Unk_173e5e0 {
    Unk_173e5e0();
    void Unk_173e5b0();
};
struct Unk_173aba0_Self {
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
    u8 _8[0x38];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_173aba0_Self, field_40, 0x40);
struct Unk_173abe0_Self_38;
struct Unk_173abe0_Self {
    u64 _0[0x7];
    Unk_173abe0_Self_38* field_38;
    u8 _40[0x9c];
    s32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_173abe0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_173abe0_Self, field_dc, 0xdc);
struct Unk_173abe0_Self_38 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_173abe0_Self_38, field_10, 0x10);
struct Unk_173af00_Self {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x8];
    u64 field_100;
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_173af00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_173af00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_173af00_Self, field_108, 0x108);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fac38_Data Unk_27fac38;
void* Unk_16a83a0_set(Unk_16a83a0*, u16);
extern void* Unk_27fb2d8;
void* Unk_16a83b0_set(Unk_16a83b0*, u16);
void Unk_1655290(void*);
void Unk_17163e0(void*);
void Unk_1716390(void*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();
void* Unk_1746c70(void*, u64);
Unk_1738d10_S0 Unk_1745350(void*, void*, u64);
extern u64 Unk_27fc088;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
extern void* Unk_27fc2d8;
nn::pia::Unk_165e060 Unk_16615f0(void*, u64, u32);
nn::pia::Unk_165e060 Unk_1661700(void*, u64, void*);
void Unk_16616d0(void*);

// 0x710172cc30
u32 Unk_172cc30() {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162];
}

// 0x710172cc60
nn::pia::common::Unk_1655760* Unk_172cc60(void* a0) {
    Unk_172cc60_Self* self = static_cast<Unk_172cc60_Self*>(a0);
    nn::pia::common::Unk_1655760* p0 = self->field_38;
    if (p0 != nullptr) {
        return p0->Unk_16559c0();
    }
    return p0;
}

// 0x710172cc70
nn::pia::common::Unk_1655760* Unk_172cc70(void* a0) {
    Unk_172cc70_Self* self = static_cast<Unk_172cc70_Self*>(a0);
    nn::pia::common::Unk_1655760* p0 = self->field_20;
    if (p0 != nullptr && static_cast<u32>(reinterpret_cast<u64>(p0->Unk_16559c0())) & 1) {
        self->field_20->field_7f = 1;
    }
    nn::pia::common::Unk_1655760* p1 = self->field_30;
    nn::pia::common::Unk_1655760* p2;
    if (p1 != nullptr) {
        nn::pia::common::Unk_1655760* r0 = p1->Unk_16559c0();
        if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
            self->field_30->field_11c = 1;
            p2 = r0;
        } else {
            p2 = r0;
        }
    } else {
        p2 = p1;
    }
    return p2;
}

// 0x710172dec0
bool Unk_172dec0(void* a0) {
    Unk_172dec0_Self* self = static_cast<Unk_172dec0_Self*>(a0);
    Unk_172dec0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return true;
    }
    return p0->vf16();
}

// 0x710172e0d0
void Unk_172e0d0(Unk_27fc0a8_type* a0, u32 a1) {
    Unk_172e0d0_Self* self = reinterpret_cast<Unk_172e0d0_Self*>(a0);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x190)[self->field_162] = a1;
}

// 0x710172e0e0
void Unk_172e0e0(Unk_27fc0a8_type* a0, u32 a1) {
    Unk_172e0e0_Self* self = reinterpret_cast<Unk_172e0e0_Self*>(a0);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x190)[self->field_162 == 0] = a1;
}

// 0x710172e120
void Unk_172e120(Unk_27fc0a8_type* a0, u32 a1) {
    Unk_172e120_Self* self = reinterpret_cast<Unk_172e120_Self*>(a0);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x180)[self->field_162 == 0] = a1;
    if (a1 == 0) {
        return;
    }
    Unk_27fac38.field_300 = a1;
}

// 0x710172e150
void* Unk_172e150(Unk_27fc0a8_type* a0, u16 a1) {
    Unk_172e150_Self* self = reinterpret_cast<Unk_172e150_Self*>(a0);
    reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x15e)[self->field_162] = a1;
    void* p0 = Unk_27fb2d8;
    if (p0 != nullptr) {
        return Unk_16a83a0_set(static_cast<Unk_16a83a0*>(p0), a1);
    }
    return p0;
}

// 0x710172e180
void* Unk_172e180(void* a0, u16 a1) {
    Unk_172e180_Self* self = static_cast<Unk_172e180_Self*>(a0);
    reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x15e)[self->field_162 == 0] = a1;
    void* p0 = Unk_27fb2d8;
    if (p0 != nullptr) {
        return Unk_16a83b0_set(static_cast<Unk_16a83b0*>(p0), a1);
    }
    return p0;
}

// 0x710172e3d0
Unk_245f840::Unk_245f840() : nn::pia::common::StepSequenceJob() {
    field_ec = false;
}

// 0x7101731550
void Unk_1731550(void* a0) {
    Unk_1731550_Self* self = static_cast<Unk_1731550_Self*>(a0);
    u32* p0 = self->field_60;
    if (p0 != nullptr) {
        if (*p0 == 1) {
            Unk_1655290(p0);
        }
        self->field_60 = nullptr;
    }
    if (self->field_68 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(&self->field_68));
    }
    reinterpret_cast<Unk_1655080*>(&self->field_68)->Unk_1655110();
    self->field_58 = 0;
}

// 0x71017316e0
Unk_245fe08::Unk_245fe08() : Unk_2460778() {
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_30 = 0;
}

// 0x7101733e20
Unk_245fef0::Unk_245fef0() {
    field_8 = 0;
}

// 0x7101733e90
Unk_245ff28::Unk_245ff28() : nn::pia::common::StepSequenceJob() {

}

// 0x7101734b00
Unk_245ff88::Unk_245ff88() {
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_8);
    field_8 = 0;
    field_10 = 0;
    p0->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&field_20);
    field_20 = 0;
    field_28 = 0;
    p1->Unk_16580b0_init();
    field_38 = 0;
    field_40 = 0;
    field_34 = 0;
    field_48 = 0;
}

// 0x71017367f0
void Unk_17367f0(void* a0) {
    Unk_17367f0_Self* self = static_cast<Unk_17367f0_Self*>(a0);
    if (self->field_48 == 0) {
        return;
    }
    void* p0 = self->field_58;
    self->field_48 = 0;
    self->field_50 = false;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
    }
    self->field_58 = nullptr;
}

// 0x7101736d70
void Unk_1736d70(void* a0, u32 a1) {
    Unk_1736d70_Self* self = static_cast<Unk_1736d70_Self*>(a0);
    self->field_64 |= 1 << a1;
}

// 0x7101737710
void Unk_1737710(void* a0) {
    Unk_1737710_Self* self = static_cast<Unk_1737710_Self*>(a0);
    u32 v0 = self->field_78;
    u64 l0;
    u32 v1;
    switch (v0) {
    case 0: {
        if (self->field_9c == 0xfd) {
            return;
        }
        v1 = 1;
        break;
    }
    case 1:
        if (self->field_a8 == 0) {
            if (self->field_88 == 0) {
                return;
            }
            l0 = 0;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
            self->field_90 = l0;
            v1 = 2;
            break;
        }
        self->field_78 = 5;
        self->field_a8 = 0;
        return;
    case 2:
        if (self->field_a8 == 0) {
            if (self->field_98 == static_cast<u32>(-1)) {
                l0 = 0;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
                u64 v2 = l0 - self->field_90;
                if (static_cast<s64>(v2) / *Unk_165c6b0() <= self->field_70) {
                    return;
                }
                v1 = 3;
                break;
            }
            v1 = 4;
            break;
        }
        self->field_78 = 5;
        self->field_a8 = 0;
        return;
    case 3: {
        if (self->field_a8 != 0) {
            self->field_78 = 5;
            self->field_a8 = 0;
            return;
        }
        if (self->field_98 != static_cast<u32>(-1)) {
            v1 = 4;
            break;
        }
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        u64 v3 = l0 - self->field_90;
        if (static_cast<s64>(v3) / *Unk_165c6b0() <= static_cast<s64>(static_cast<u64>(self->field_70) + 0x7d0)) {
            return;
        }
        v1 = 5;
        break;
    }
    default:
        return;
    }
    self->field_78 = v1;
}

// 0x7101737f70
void Unk_1737f70(void* a0) {
    Unk_1737f70_Self* self = static_cast<Unk_1737f70_Self*>(a0);
    Unk_1737f70_Self_68* p0 = self->field_68;
    self->field_50 = 0;
    self->field_58 = 0;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
    self->field_68 = nullptr;
}

// 0x7101738a90
void* Unk_1738a90(void* a0, u64 a1) {
    Unk_1738a90_Self* self = static_cast<Unk_1738a90_Self*>(a0);
    void* p0 = self->field_68;
    if (p0 != nullptr) {
        return Unk_1746c70(p0, a1);
    }
    return p0;
}

// 0x7101738d10
void Unk_1738d10(void* a0) {
    Unk_1738d10_Self* self = static_cast<Unk_1738d10_Self*>(a0);
    u32 l0;
    l0 = 0;
    void* p0 = self->field_68;
    u32 v0 = self->field_5c;
    Unk_1738d10_S0 l1 = Unk_1745350(p0, &l0, static_cast<u64>(v0));
    u32 v1 = l0;
    u32 v2 = self->field_5c;
    self->field_5c = v2 - v1;
}

// 0x7101738de0
Unk_2460278::Unk_2460278() : Unk_2460a58() {
    field_4d8 = Unk_27fc088;
}

// 0x7101739430
u64 Unk_1739430(u64 a0, u8 a1) {
    if (a1 > 0x1f) {
        return 0;
    }
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x330)[a1];
}

// 0x7101739450
u32 Unk_1739450(void* a0, u64 a1) {
    Unk_1739450_Self* self = static_cast<Unk_1739450_Self*>(a0);
    u64 v0 = self->field_8;
    if (v0 == a1) {
        return self->field_10;
    }
    u16 v1 = self->field_12;
    if (v1 == 0) {
        return static_cast<u32>(-1);
    }
    u64 v2 = 0;
    for (;;) {
        u64 v3 = reinterpret_cast<u64*>(self->field_330)[v2];
        if (v3 == a1) {
            break;
        }
        if (static_cast<u32>(v2 + 1) >= v1) {
            return static_cast<u32>(-1);
        }
        v2 = v2 + 1;
    }
    return static_cast<u32>(v2);
}

// 0x7101739a00
void Unk_1739a00(Unk_17399e0* a0, u32 a1, Unk_16a9320_arg1* a2) {
    u8* self = reinterpret_cast<u8*>(a0);
    u64* p2_ = reinterpret_cast<u64*>(a2);
    if (a1 == 0) {
        return;
    }
    if (*self == 0) {
        return;
    }
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    u32 v0 = 0;
    do {
        if ((1 << v0 & a1) != 0) {
            Unk_1739a00_Result1* r1 = r0->vf9(v0);
            if (r1 != nullptr) {
                r1->field_88 = *p2_;
            }
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 != 0x20);
}

// 0x710173a180
s32 Unk_173a180(void* a0, u32 a1) {
    Unk_173a180_Self* self = static_cast<Unk_173a180_Self*>(a0);
    s32 v0 = self->field_300;
    if (v0 <= 0x1f) {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v0) * 0x18) = a1;
        s32 v1 = self->field_300;
        self->field_300 = v1 + 1;
        return v1;
    }
    return -1;
}

// 0x710173a270
Unk_2460508::Unk_2460508() : nn::pia::transport::PacketHandler() {
    Unk_173e5e0* p0 = reinterpret_cast<Unk_173e5e0*>(field_40);
    field_30 = 0;
    field_38 = 0;
    new (p0) Unk_173e5e0();
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_108 = 0;
    field_e8 = this;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
}

// 0x710173aba0
void Unk_173aba0(void* a0) {
    Unk_173aba0_Self* self = static_cast<Unk_173aba0_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xdc) = 0xffffffff;
    reinterpret_cast<Unk_173e5e0*>(self->field_40)->Unk_173e5b0();
    self->vf21();
}

// 0x710173abe0
bool Unk_173abe0(void* a0) {
    Unk_173abe0_Self* self = static_cast<Unk_173abe0_Self*>(a0);
    return self->field_dc >= self->field_38->field_10;
}

// 0x710173af00
nn::pia::Unk_165e060 Unk_173af00(void* a0, u64 a1, u32 a2) {
    Unk_173af00_Self* self = static_cast<Unk_173af00_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16615f0(self->field_f0, a1, a2);
    void* p0 = &self->field_108;
    self->field_108 = 0x588;
    (&l0)->operator=(Unk_1661700(self->field_f0, self->field_100, p0));
    u32 v0 = l0.m_Value;
    Unk_16616d0(self->field_f0);
    if (v0 != 0) {
        return l0;
    }
    return nn::pia::Unk_165e060Value<0>();
}
