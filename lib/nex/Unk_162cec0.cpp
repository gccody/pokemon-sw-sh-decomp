// Scope: common
#include <types.h>
struct Unk_15bd7f0;
struct Unk_15bd800;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_162cec0_Local30 {
    u16 field_0;
    u8 _2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_162cec0_Local30, field_0, 0x0);
struct Unk_162cec0_Self {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cec0_Self, field_8, 0x8);
struct Unk_162cec0_Arg1 {
    u64 _0[0x3];
    Unk_162cec0_Local30* field_18;
};
PKMN_OFFSET_ASSERT(Unk_162cec0_Arg1, field_18, 0x18);
struct Unk_27f3748_Data {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f3748_Data, field_20, 0x20);
void Unk_15bd660(void*, u64);
void Unk_15bd6f0(void*, void*, bool);
u64 Unk_15bd800_get(const Unk_15bd800*);
void Unk_15c8ad0(void*, u64, u64);
u64 Unk_15bd7f0_get(const Unk_15bd7f0*);
void Unk_15bd6d0(void*);
u64 Unk_15bca70(const nn::nex::String*);
extern Unk_27f3748_Data Unk_27f3748;
extern u32 Unk_27f3550;

// 0x710162cec0
void Unk_162cec0_write(nn::nex::ByteStream* a0, const nn::nex::String& a1) {
    Unk_162cec0_Self* self = reinterpret_cast<Unk_162cec0_Self*>(a0);
    Unk_162cec0_Local30* p0 = reinterpret_cast<Unk_162cec0_Arg1*>(const_cast<nn::nex::String*>(&a1))->field_18;
    Unk_162cec0_Local30 l0;
    if (p0 != nullptr) {
        if (Unk_27f3748.field_20 == 0 && Unk_27f3550 != 0) {
            Unk_15bd660(&l0, 0);
            Unk_15bd6f0(&l0, p0, false);
            u64 r0 = Unk_15bd800_get(reinterpret_cast<const Unk_15bd800*>(&l0));
            if (r0 >= 0x10000) {
                self->field_8 = 1;
            } else {
                u16 l1;
                l1 = static_cast<u32>(r0);
                Unk_15c8ad0(self, reinterpret_cast<u64>(&l1), 2);
                Unk_15c8ad0(self, Unk_15bd7f0_get(reinterpret_cast<const Unk_15bd7f0*>(&l0)), r0);
            }
            Unk_15bd6d0(&l0);
            return;
        }
        u64 r1 = Unk_15bca70(&a1);
        if (r1 + 1 >= 0x10000) {
            self->field_8 = 1;
            return;
        }
        l0.field_0 = static_cast<u32>(r1) + 1;
        Unk_15c8ad0(self, reinterpret_cast<u64>(&l0), 2);
        u16 v0 = l0.field_0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(p0), static_cast<u64>(v0));
    } else {
        l0.field_0 = 0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(&l0), static_cast<u64>(2));
    }
}
