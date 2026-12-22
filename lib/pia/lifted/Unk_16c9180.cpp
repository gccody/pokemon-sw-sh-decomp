// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_24592d8;
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
struct Unk_245cbb0;
struct Unk_173d6d0 {
    Unk_245cbb0* Unk_173d700(u32);
    u32 Unk_173d790(Unk_24592d8*, u64);
    void Unk_173d6d0_free(Unk_24592d8*);
};
struct Unk_245cbb0 {
    virtual void vf0();
    Unk_245cbb0();
};
struct Unk_16c9180_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16c9180_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c9180_Self, field_18, 0x18);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_38, 0x38);
struct Unk_173db30_arg1;
struct nn::pia::transport::ProtocolManager {
    u64 Unk_173db30(Unk_173db30_arg1, u8);
};
struct Unk_173db30_arg1 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_173db30_arg1, field_0, 0x0);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern u32 Unk_1f452f4;

// 0x71016c9180
nn::pia::Unk_165e060 Unk_16c9180(void* a0) {
    Unk_16c9180_Self* self = static_cast<Unk_16c9180_Self*>(a0);
    Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        Unk_173d6d0* p1 = reinterpret_cast<Unk_173d6d0*>(p0->field_10);
        u32 v0;
        if (p0->field_38 != 0) {
            v0 = 0;
        } else {
            Unk_245cbb0* r0 = p1->Unk_173d700(0x1868);
            new (r0) Unk_245cbb0();
            u32 r1 = p1->Unk_173d790(reinterpret_cast<Unk_24592d8*>(r0), 0x34000000);
            if (r1 == Unk_1f452f4) {
                r0->vf0();
                p1->Unk_173d6d0_free(reinterpret_cast<Unk_24592d8*>(r0));
                v0 = r1;
            } else {
                v0 = r1;
            }
        }
        self->field_10 = v0;
        self->field_18 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p1)->Unk_173db30(Unk_173db30_arg1{v0}, 0x34);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
