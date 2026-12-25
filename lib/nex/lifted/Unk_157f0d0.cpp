// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include <nn/nex/MemAllocator.h>
#include <new>

namespace nn { namespace nex { struct String; } }
struct Unk_244b758_0 {
    virtual ~Unk_244b758_0() {}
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
    virtual bool vf16(void*, u64);
    u8 _8[0x98];
};
struct Unk_244b758_a0 {
    virtual ~Unk_244b758_a0() {}
    virtual void vf14();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual bool vf16(void*, u64);
};
struct Unk_244b758 : Unk_244b758_0, Unk_244b758_a0 {
    virtual bool vf16(void*, u64);
    ~Unk_244b758();
    u32 field_a8;
    u8 _ac[0x4c];
    u8 field_f8[0x188];
    u64 field_280;
    void* field_288;
    u8 _290[0xc];
    u8 field_29c;
};
PKMN_OFFSET_ASSERT(Unk_244b758, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_244b758, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_244b758, field_29c, 0x29c);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    void* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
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
struct Unk_157f0d0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157f0d0_S0, field_20, 0x20);
struct Unk_15802b0_Self_210;
struct Unk_244b830_0 {
    virtual ~Unk_244b830_0() {}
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
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_244b830_a0 {
    virtual ~Unk_244b830_a0() {}
    virtual void vf14(void*);
    virtual void vfa0_3();
    virtual void vf15();
    virtual void vf16();
};
struct Unk_244b830 : Unk_244b830_0, Unk_244b830_a0 {
    virtual void vf14(void*);
    ~Unk_244b830();
    u32 field_a8;
    u8 _ac[0x1c];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x12c];
    Unk_15802b0_Self_210* field_210;
    Unk_15802b0_Self_210* field_218;
    u8 _220[0x10];
    void* field_230;
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_244b830, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_244b830, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_244b830, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_244b830, field_238, 0x238);
struct Unk_15802b0_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15802b0_Local50, field_0, 0x0);
struct Unk_15802b0_Local68;
struct Unk_15802b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_15802b0_Local68 vf3(void*, void*);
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
    virtual void vf22(void*, u64);
    virtual void vf23(u64);
    u8 _8[0x4];
    u32 field_c;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15802b0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15802b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15802b0_Arg1, field_18, 0x18);
struct Unk_15802b0_Local68 {
    u64 _0[0x3];
};
struct Unk_15802b0_Self_210 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38[0x28];
};
PKMN_OFFSET_ASSERT(Unk_15802b0_Self_210, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15802b0_Self_210, field_38, 0x38);
struct Unk_15802b0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15802b0_S0, field_20, 0x20);
struct Unk_1581930_Self_258;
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
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_244b908_a0 {
    virtual ~Unk_244b908_a0() {}
    virtual void vf14(void*);
    virtual void vfa0_3();
    virtual void vf15();
    virtual void vf16();
};
struct Unk_244b908 : Unk_244b908_0, Unk_244b908_a0 {
    virtual void vf14(void*);
    ~Unk_244b908();
    u32 field_a8;
    u8 _ac[0x1c];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x174];
    Unk_1581930_Self_258* field_258;
    Unk_1581930_Self_258* field_260;
    u8 _268[0x10];
    void* field_278;
    void* field_280;
};
PKMN_OFFSET_ASSERT(Unk_244b908, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_244b908, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_244b908, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_244b908, field_280, 0x280);
struct Unk_1581930_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1581930_Local50, field_0, 0x0);
struct Unk_1581930_Local68;
struct Unk_1581930_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1581930_Local68 vf3(void*, void*);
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
    virtual void vf22(void*, u64);
    virtual void vf23(u64);
    u8 _8[0x4];
    u32 field_c;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1581930_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1581930_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1581930_Arg1, field_18, 0x18);
struct Unk_1581930_Local68 {
    u64 _0[0x3];
};
struct Unk_1581930_Self_258 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38[0x28];
};
PKMN_OFFSET_ASSERT(Unk_1581930_Self_258, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1581930_Self_258, field_38, 0x38);
struct Unk_1581930_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1581930_S0, field_20, 0x20);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_15c90e0(void*);
void Unk_157e5f0(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_15ba6a0(const nn::nex::String&, char**);
void Unk_15ba780(char*);
void Unk_157fb60(void*, void*);
void Unk_15811d0(void*, void*);

// 0x710157f0d0
bool Unk_244b758::vf16(void* a0, u64 a1) {
    u8 v0 = Unk_27f3838;
    Unk_27f3770_Data_28_0** p4;
    if (v0 != 0) {
        void* p0 = Unk_27f3830;
        u32 v1 = *Unk_6a5230(p0);
        if (v1 != 0) {
            Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
            void* p2 = p1->field_0;
            u64 v2 = p1->field_8;
            if (static_cast<u64>(static_cast<s64>(v2 - reinterpret_cast<u64>(p2)) >> 3) <= static_cast<u64>(v1)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            Unk_157f0d0_S0* p3 = reinterpret_cast<Unk_157f0d0_S0*>(static_cast<u64*>(p2)[v1]);
            p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(p3->field_20);
        } else {
            p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_27f3770_Data_28_0* p5 = *p4;
    Unk_27f3770_Data_28_0_10* p6 = p5->field_10;
    void* p7 = p6->field_18;
    u32 v3 = field_a8;
    if (Unk_15c5e40(p7, v3) != 0) {
        void* p8 = field_288;
        u64 v4 = field_280;
        if (reinterpret_cast<u64>(static_cast<u8*>(p8) + a1) - v4 >= 0x81) {
            Unk_15c90e0(field_f8);
            field_29c = 1;
            return false;
        }
        reinterpret_cast<std::vector<u8, nn::nex::MemAllocator<u8>>*>(&field_280)->insert(reinterpret_cast<std::vector<u8, nn::nex::MemAllocator<u8>>*>(&field_280)->end(), static_cast<const u8*>(a0), static_cast<const u8*>(a0) + a1);
        return true;
    }
    Unk_15bbc10 l0(0x80010004);
    Unk_157e5f0(this, &l0);
    return false;
}

// 0x71015802b0
void Unk_244b830::vf14(void* a0) {
    Unk_15802b0_Arg1* p1_ = static_cast<Unk_15802b0_Arg1*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15802b0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l1;
    Unk_15802b0_Local50 l0;
    if (Unk_15c5e40((*p2)->field_10->field_18, field_a8) != 0) {
        p1_->field_c = field_e0;
        p1_->vf23(field_c8);
        p1_->field_10 = field_d0;
        p1_->field_18 = field_d8;
        Unk_15802b0_Self_210* p3 = field_210;
        Unk_15802b0_Self_210* p4 = p3;
        for (;;) {
            if (p4 == field_218) {
                break;
            }
            void* p5 = p4->field_10;
            *reinterpret_cast<void**>(&l0) = nullptr;
            l1.field_0 = nullptr;
            Unk_15ba6a0(*static_cast<nn::nex::String*>(p5), reinterpret_cast<char**>(&l1));
            Unk_15ba6a0(*reinterpret_cast<nn::nex::String*>(p4->field_38), reinterpret_cast<char**>(&l0));
            Unk_15802b0_Local68 l2 = p1_->vf3(l1.field_0, *reinterpret_cast<void**>(&l0));
            Unk_15ba780(static_cast<char*>(l1.field_0));
            Unk_15ba780(static_cast<char*>(*reinterpret_cast<void**>(&l0)));
            p4 = p4 + 1;
        }
        void* p6 = field_230;
        void* p7 = field_238;
        if (p6 == p7) {
            return;
        }
        p1_->vf22(p6, reinterpret_cast<u64>(p7) - reinterpret_cast<u64>(p6));
        return;
    }
    l0.field_0 = 0x80010004;
    new (&l1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    Unk_157fb60(this, &l1);
}

// 0x7101581930
void Unk_244b908::vf14(void* a0) {
    Unk_1581930_Arg1* p1_ = static_cast<Unk_1581930_Arg1*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1581930_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l1;
    Unk_1581930_Local50 l0;
    if (Unk_15c5e40((*p2)->field_10->field_18, field_a8) != 0) {
        p1_->field_c = field_e0;
        p1_->vf23(field_c8);
        p1_->field_10 = field_d0;
        p1_->field_18 = field_d8;
        Unk_1581930_Self_258* p3 = field_258;
        Unk_1581930_Self_258* p4 = p3;
        for (;;) {
            if (p4 == field_260) {
                break;
            }
            void* p5 = p4->field_10;
            *reinterpret_cast<void**>(&l0) = nullptr;
            l1.field_0 = nullptr;
            Unk_15ba6a0(*static_cast<nn::nex::String*>(p5), reinterpret_cast<char**>(&l1));
            Unk_15ba6a0(*reinterpret_cast<nn::nex::String*>(p4->field_38), reinterpret_cast<char**>(&l0));
            Unk_1581930_Local68 l2 = p1_->vf3(l1.field_0, *reinterpret_cast<void**>(&l0));
            Unk_15ba780(static_cast<char*>(l1.field_0));
            Unk_15ba780(static_cast<char*>(*reinterpret_cast<void**>(&l0)));
            p4 = p4 + 1;
        }
        void* p6 = field_278;
        void* p7 = field_280;
        if (p6 == p7) {
            return;
        }
        p1_->vf22(p6, reinterpret_cast<u64>(p7) - reinterpret_cast<u64>(p6));
        return;
    }
    l0.field_0 = 0x80010004;
    new (&l1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    Unk_15811d0(this, &l1);
}
