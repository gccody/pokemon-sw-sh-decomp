// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1654e50_arg1;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_1657ba0_type; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace pead { struct Heap; }
struct nn::pia::Unk_1652c70 {
    nn::pia::Unk_165e060 Unk_1653520(const u8*, u32);
    bool Unk_1652f60() const;
    u64 _0[0x1];
    u8 field_8[0x10];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_1653520_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1653520_Local50, field_0, 0x0);
struct Unk_1653520_Arg1 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1653520_Arg1, field_0, 0x0);
struct Unk_1653790_Self {
    u64 _0[0x1];
    u8 field_8[0x10];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1653790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1653790_Self, field_18, 0x18);
struct Unk_1653790_Arg1 {
    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1653790_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1653790_Arg1, field_4, 0x4);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    bool Unk_1655a80();
};
struct Unk_1654720_Local50_ {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1654720_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1654720_Local50_, field_8, 0x8);
struct Unk_1654720_Self {
    u64 field_0;
    u8 _8[0x10];
    u32 field_18;
    u8 _1c[0x94];
    u8 field_b0[0x4c0];
    u8 field_570[0x20];
    u8 field_590;
    u8 _591[0x7];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_1654720_Self, field_598, 0x598);
struct Unk_27fa878_Data_0 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_10, 0x10);
struct Unk_27fa890_Data_0 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    u8 _12[0xc];
    u16 field_1e;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u16 field_34;
    u8 _36[0xc];
    u16 field_42;
    u8 _44[0x8];
    u32 field_4c;
    u16 field_50;
    bool field_52;
    u8 _53[0x14];
    bool field_67;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_52, 0x52);
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_67, 0x67);
struct nn::pia::common::Unk_1657ba0_type {
    void Unk_1657ba0(nn::pia::common::Unk_1655760*);
    u32 _0[0x5];
    s32 field_14;
    u8 field_18[0x14];
    s32 field_2c;
    u8 _30[0x30];
    void* field_60;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1657ba0_type, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1657ba0_type, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1657ba0_type, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1657ba0_type, field_60, 0x60);
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
};
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1653bb0_update(void*, void*);
bool Unk_16524a0_get();
bool Unk_16528c0_get();
void* operator new(u64, pead::Heap*, s32);
void* Unk_1652bd0();
extern Unk_27fa878_Data_0* Unk_27fa878;
extern Unk_27fa878_Data_0* Unk_27fa880;
void Unk_1657830(void*, u32);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fa890_Data_0* Unk_27fa898;
bool Unk_1655a20(void*);
bool Unk_1658150(void*, void*);
void Unk_1657fc0(void*, u64);

// 0x7101653520
nn::pia::Unk_165e060 nn::pia::Unk_1652c70::Unk_1653520(const u8* a0, u32 a1) {
    Unk_1653520_Arg1* p1_ = reinterpret_cast<Unk_1653520_Arg1*>(const_cast<u8*>(a0));
    if (p1_ != nullptr) {
        switch (a1) {
        case 2:
        case 6:
        case 0x12:
            memset(field_8, 0, 0x10);
            Unk_1653520_Arg1* p0;
            if (a1 < 3) {
                p0 = p1_;
            } else {
                if (a1 == 0x12) {
                    memcpy(field_8, reinterpret_cast<const void*>(p1_), 0x10);
                    p0 = p1_ + 4;
                } else {
                    Unk_1653520_Local50 l0;
                    l0.field_0 = __builtin_bswap32(*reinterpret_cast<u32*>(p1_));
                    memcpy(field_8, reinterpret_cast<const void*>(&l0), 4);
                    p0 = p1_ + 1;
                }
            }
            field_18 = __builtin_bswap16(p0->field_0);
            return nn::pia::Unk_165e060Value<0>();
        default:
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101653790
nn::pia::Unk_165e060 Unk_1653790(void* a0, void* a1, void* a2) {
    Unk_1653790_Self* self = static_cast<Unk_1653790_Self*>(a0);
    Unk_1653790_Arg1* p1_ = static_cast<Unk_1653790_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ != nullptr) {
        memset(self->field_8, 0, 0x10);
        u32 l0;
        l0 = __builtin_bswap32(p1_->field_0);
        memcpy(self->field_8, reinterpret_cast<const void*>(&l0), 4);
        self->field_18 = __builtin_bswap16(p1_->field_4);
        if (p2_ != nullptr) {
            *p2_ = 6;
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101654720
nn::pia::Unk_165e060 Unk_1654720(Unk_1654e50_arg1* a0) {
    Unk_1654720_Self* self = reinterpret_cast<Unk_1654720_Self*>(a0);
    nn::pia::Unk_165e060 l0((nn::pia::Unk_165e060Value<0>()));
    if (self->field_598 != 0) {
        if (!reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_b0)->Unk_16559c0()) {
            if (!reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_570)->Unk_1652f60()) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            if (self->field_590 == 0) {
                *(&l0) = reinterpret_cast<nn::pia::Unk_165e060 (*)(void*, u64, u32)>(self->field_598)(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_570), self->field_0, self->field_18);
                if (l0.m_Value == 0) {
                    Unk_1654720_Local50_ l1;
                    l1.field_0 = 0;
                    l1.field_8 = 0x200;
                    Unk_1653bb0_update(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_570), &l1);
                    return l0;
                }
                return l0;
            }
        }
        return nn::pia::Unk_165e060Value<0x4c11>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101657440
nn::pia::Unk_165e060 Unk_1657440() {
    if (Unk_16524a0_get()) {
        if (Unk_16528c0_get()) {
            if (Unk_27fa878 != nullptr) {
                return nn::pia::Unk_165e060Value<0x10c0f>();
            }
            void* r0 = operator new(0x14, static_cast<pead::Heap*>(Unk_1652bd0()), 8);
            if (r0 != nullptr) {
                Unk_27fa880 = static_cast<Unk_27fa878_Data_0*>(r0);
                static_cast<Unk_27fa878_Data_0*>(r0)->field_0 = 0xffffffff000005c0;
                static_cast<Unk_27fa878_Data_0*>(r0)->field_8 = 0;
                static_cast<Unk_27fa878_Data_0*>(r0)->field_10 = 0;
                Unk_27fa878 = static_cast<Unk_27fa878_Data_0*>(r0);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_27fa880 = nullptr;
            return nn::pia::Unk_165e060Value<0x10c01>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}

// 0x7101657640
nn::pia::Unk_165e060 Unk_1657640(u32 a0) {
    if (Unk_16524a0_get()) {
        if (Unk_16528c0_get()) {
            if (Unk_27fa890 != nullptr) {
                return nn::pia::Unk_165e060Value<0x10c0f>();
            }
            if (a0 >= 0x20) {
                return nn::pia::Unk_165e060Value<0x10c07>();
            }
            void* r0 = operator new(0x68, static_cast<pead::Heap*>(Unk_1652bd0()), 8);
            if (r0 != nullptr) {
                static_cast<Unk_27fa890_Data_0*>(r0)->field_0 = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_8 = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_10 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x12) = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x1a) = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_1e = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_20 = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_28 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x2c) = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_34 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x36) = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x3e) = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_42 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x44) = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_4c = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_50 = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_52 = false;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x53) = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x5b) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_27fa890_Data_0*>(r0)) + 0x5f) = 0;
                static_cast<Unk_27fa890_Data_0*>(r0)->field_67 = false;
                Unk_27fa898 = static_cast<Unk_27fa890_Data_0*>(r0);
                Unk_1657830(r0, a0);
                Unk_27fa890 = static_cast<Unk_27fa890_Data_0*>(r0);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_27fa898 = nullptr;
            return nn::pia::Unk_165e060Value<0x10c01>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}

// 0x7101657ba0
void nn::pia::common::Unk_1657ba0_type::Unk_1657ba0(nn::pia::common::Unk_1655760* a0) {
    if (Unk_1655a20(a0)) {
        if (Unk_1658150(this, reinterpret_cast<void*>(field_14 + reinterpret_cast<u64>(a0)))) {
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(this)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_14 + reinterpret_cast<u64>(a0)));
            return;
        }
        if (!Unk_1658150(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_18), reinterpret_cast<void*>(field_2c + reinterpret_cast<u64>(a0)))) {
            return;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_18)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_2c + reinterpret_cast<u64>(a0)));
        return;
    }
    if (!a0->Unk_1655a80()) {
        return;
    }
    Unk_1657fc0(field_60, reinterpret_cast<u64>(a0));
}
