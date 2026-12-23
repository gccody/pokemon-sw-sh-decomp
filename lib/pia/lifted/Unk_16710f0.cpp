// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1667430;
struct Unk_16785c0;
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct Unk_1652940 {
    Unk_1652940();
    u32 field_0;
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1652940, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1652940, field_4, 0x4);
struct Unk_16710f0_Local68 {
    Unk_16710f0_Local68() {}
    Unk_16710f0_Local68(const Unk_16710f0_Local68&);
    u64 _0[0x2];
};
struct nn::pia::session::MeshLayerController {
    void Unk_1727940(const Unk_1652940&);
};
struct Unk_16710f0_Self {
    u32 _0[0x4d3];
    u32 field_134c;
    u8 _1350[0x10];
    u8 field_1360;
};
PKMN_OFFSET_ASSERT(Unk_16710f0_Self, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_16710f0_Self, field_1360, 0x1360);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    nn::pia::session::MeshLayerController* field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1674f90_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674f90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1674f90_Self, field_c, 0xc);
struct Unk_1674f90_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674f90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674f90_Arg1, field_1, 0x1);
bool Unk_16675c0(void*);
Unk_16710f0_Local68 Unk_16711f0(void*, void*, u32, void*, u32);
void* Unk_16785c0_get(const Unk_16785c0*);
void* Unk_1667430_get(const Unk_1667430*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016710f0
nn::pia::Unk_165e060 Unk_16710f0(void* a0) {
    Unk_16710f0_Self* self = static_cast<Unk_16710f0_Self*>(a0);
    if (self->field_134c != 0) {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        if (Unk_16675c0(p1)) {
            {
                Unk_1652940 l0;
                u32 v0 = self->field_134c;
                l0.field_0 = v0;
                if (v0 != 0) {
                    Unk_16710f0_Local68 l1 = Unk_16711f0(self, Unk_16785c0_get(static_cast<const Unk_16785c0*>(Unk_1667430_get(static_cast<const Unk_1667430*>(p1)))), 0x20, l0.field_4, 0x10);
                }
                Unk_27fc0a8->field_8->Unk_1727940(l0);
            }
            self->field_1360 = 1;
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101674f90
nn::pia::Unk_165e060 Unk_1674f90(void* a0, void* a1, u32 a2) {
    Unk_1674f90_Self* self = static_cast<Unk_1674f90_Self*>(a0);
    Unk_1674f90_Arg1* p1_ = static_cast<Unk_1674f90_Arg1*>(a1);
    if (p1_ != nullptr) {
        void* p0 = p1_->field_1;
        self->field_8 = p1_->field_0;
        memcpy(self->field_c, static_cast<const void*>(p0), 0xb);
        if (a2 <= 0xb) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
