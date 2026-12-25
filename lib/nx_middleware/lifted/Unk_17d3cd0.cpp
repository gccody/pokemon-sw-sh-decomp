// Scope: common
#include <types.h>
struct Unk_1791080_Device;
struct Unk_5faec0_Container;
namespace nn { namespace util { struct BinaryFileHeader; } }
struct Unk_17d3cd0_Self {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    void* field_10;
    void* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x10];
    u64 field_40;
    u8 _48[0x88];
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x370];
    u8 field_450[0x60];
    nn::util::BinaryFileHeader* field_4b0;
    u8 _4b8[0x8];
    u8 field_4c0[0x38];
    nn::util::BinaryFileHeader* field_4f8;
    u8 _500[0x8];
    u8 field_508[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Self, field_508, 0x508);
struct nn::util::BinaryFileHeader {
    void* GetFirstBlock();
};
struct Unk_17d3cd0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u8 _c[0x8];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_Arg1, field_14, 0x14);
struct Unk_17d3cd0_S0 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x4];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d3cd0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17d3cd0_S0, field_14, 0x14);
nn::util::BinaryFileHeader* Unk_1787370(void*);
void Unk_178e290(Unk_5faec0_Container*, Unk_1791080_Device*, void*, s64, u64);
void Unk_17d57c0(void*, void*, void*, void*, bool);
void Unk_17d5c20(void*, void*, void*, void*);

// 0x71017d3cd0
void Unk_17d3cd0(void* a0, void* a1) {
    Unk_17d3cd0_Self* self = static_cast<Unk_17d3cd0_Self*>(a0);
    Unk_17d3cd0_Arg1* p1_ = static_cast<Unk_17d3cd0_Arg1*>(a1);
    self->field_d0 = static_cast<u64>(p1_->field_4);
    u32 v0 = p1_->field_14;
    u8* data = reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0);
    u64 v1 = self->field_40;
    nn::util::BinaryFileHeader* r0 = Unk_1787370(data);
    self->field_4b0 = r0;
    void* r1 = r0->GetFirstBlock();
    void* p0 = self->field_10;
    void* p1 = self->field_18;
    if (p1 != nullptr) {
        Unk_178e290(static_cast<Unk_5faec0_Container*>(r1), static_cast<Unk_1791080_Device*>(p0), p1, self->field_28 + (reinterpret_cast<u64>(r1) - v1), self->field_20);
    } else {
        Unk_178e290(static_cast<Unk_5faec0_Container*>(r1), static_cast<Unk_1791080_Device*>(p0), p1, 0, 0);
    }
    Unk_17d57c0(self->field_4c0, self->field_10, self->field_450, r1, self->field_8);
    u32 v5 = p1_->field_8;
    Unk_17d3cd0_S0* p2 = reinterpret_cast<Unk_17d3cd0_S0*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v5));
    if (v5 != static_cast<u32>(-1) && p2 != nullptr) {
        Unk_17d3cd0_S0* p3 = p2;
        for (;;) {
            if (p3->field_0 == static_cast<u32>(0x43535247)) {
                break;
            }
            u32 v6 = p3->field_c;
            Unk_17d3cd0_S0* p4 = v6 == static_cast<u32>(-1) ? nullptr : reinterpret_cast<Unk_17d3cd0_S0*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(v6));
            if (p4 == nullptr) {
                self->field_d8 = 0;
                return;
            }
            p3 = p4;
        }
        self->field_d8 = 0;
        if (p3 == nullptr) {
            return;
        }
        self->field_d8 = static_cast<u64>(p3->field_4);
        nn::util::BinaryFileHeader* r2 = Unk_1787370(reinterpret_cast<u8*>(p3) + static_cast<u64>(p3->field_14));
        self->field_4f8 = r2;
        void* r3 = r2->GetFirstBlock();
        void* p5 = self->field_10;
        void* p6 = self->field_18;
        if (p6 != nullptr) {
            u64 v7 = self->field_20;
            Unk_178e290(static_cast<Unk_5faec0_Container*>(r3), static_cast<Unk_1791080_Device*>(p5), p6, (reinterpret_cast<u64>(r3) - v1 + self->field_28), v7);
            Unk_17d5c20(self->field_508, self->field_10, self->field_450, r3);
            return;
        } else {
            Unk_178e290(static_cast<Unk_5faec0_Container*>(r3), static_cast<Unk_1791080_Device*>(p5), p6, 0, 0);
            Unk_17d5c20(self->field_508, self->field_10, self->field_450, r3);
            return;
        }
    }
    self->field_d8 = 0;
}
