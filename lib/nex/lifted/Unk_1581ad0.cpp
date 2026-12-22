// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
struct Unk_244b908_0 {
    virtual ~Unk_244b908_0() {}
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
    virtual u64 vf15(void*);
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_244b908_a0 {
    virtual ~Unk_244b908_a0() {}
    virtual void vf14();
    virtual void vfa0_3();
    virtual u64 vf15(void*);
    virtual void vf16();
};
struct Unk_244b908 : Unk_244b908_0, Unk_244b908_a0 {
    virtual u64 vf15(void*);
    ~Unk_244b908();
    u32 field_a8;
    u8 _ac[0x54];
    u8 field_100[0x170];
    u32 field_270;
    u8 _274[0xa5];
    u8 field_319;
};
PKMN_OFFSET_ASSERT(Unk_244b908, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b908, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244b908, field_319, 0x319);
struct nn::nex::String {
    u64 Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_1581ad0_Arg1 {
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
    virtual bool vf20(const char*, void*);
};
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_1581ad0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1581ad0_S0, field_20, 0x20);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_158e700_Local58_0;
struct Unk_158e700_Local58 {
    Unk_158e700_Local58_0* field_0;
    Unk_158e700_Local58_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_158e700_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_158e700_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158e700_Local58, field_10, 0x10);
struct Unk_158e700_Local58_0 {
    virtual void vf0();
};
struct Unk_158e700_Self {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_158e700_Self, field_8, 0x8);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_15ba6a0(const nn::nex::String&, char**);
extern "C" unsigned long strtoul(const char*, char**, int);
void Unk_15ba780(char*);
void Unk_15c90e0(void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
f64 Unk_1595840(void*, void*);
f64 Unk_15b9390(u64);
f64 Unk_15b0a30(void*, void*);

// 0x7101581ad0
u64 Unk_244b908::vf15(void* a0) {
    Unk_1581ad0_Arg1* p1_ = static_cast<Unk_1581ad0_Arg1*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1581ad0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, field_a8) == 0) {
        return 0;
    }
    nn::nex::String l0;
    new (&l0) Unk_23a2630;
    l0.field_8 = false;
    l0.field_18 = &l0.field_8;
    l0.field_20 = 0x10;
    if (p1_->vf20("Content-Length", &l0)) {
        u64 l2;
        void* l1;
        l1 = nullptr;
        l2 = 0;
        Unk_15ba6a0(*&l0, reinterpret_cast<char**>(&l1));
        u64 r0 = strtoul(static_cast<const char*>(l1), reinterpret_cast<char**>(&l2), 0xa);
        Unk_15ba780(static_cast<char*>(l1));
        if (static_cast<u32>(r0) != 0 && field_270 != static_cast<u32>(r0)) {
            field_319 = 1;
            Unk_15c90e0(field_100);
        }
    }
    new (&l0) Unk_23a2630;
    return (&l0)->Unk_15bc310();
}

// 0x710158e700
f64 Unk_158e700(void* a0, void* a1) {
    Unk_158e700_Self* self = static_cast<Unk_158e700_Self*>(a0);
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    Unk_158e700_Local58 l0;
    if (r0 != nullptr) {
        f64 r1 = Unk_1595840(self, r0);
        if (self->field_8 != 0) {
            return r1;
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_10 = 0;
        l0.field_8 = nullptr;
        f64 r2 = Unk_1595840(self, &l0);
        u8 v0 = self->field_8;
        Unk_158e700_Local58_0* p0 = l0.field_0;
        f64 v1;
        if (p0 != nullptr) {
            Unk_158e700_Local58_0* p1 = l0.field_8;
            if (p1 != p0) {
                Unk_158e700_Local58_0* p2 = p1;
                do {
                    Unk_158e700_Local58_0* p3 = reinterpret_cast<Unk_158e700_Local58_0*>(reinterpret_cast<u8*>(p2) - 0x28);
                    p3->vf0();
                    p2 = p3;
                } while (p0 != p2);
            }
            l0.field_8 = p0;
            f64 r3 = Unk_15b9390(reinterpret_cast<u64>(l0.field_0));
            v1 = r3;
        } else {
            v1 = r2;
        }
        if (v0 != 0) {
            return v1;
        }
    }
    void* r4 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 1);
    if (r4 != nullptr) {
        return Unk_15b0a30(self, r4);
    }
    l0.field_0 = nullptr;
    l0.field_10 = 0;
    l0.field_8 = nullptr;
    f64 r5 = Unk_15b0a30(self, &l0);
    Unk_158e700_Local58_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        l0.field_8 = p4;
        return Unk_15b9390(reinterpret_cast<u64>(p4));
    }
    return r5;
}
