// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6cdc70;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_6cdc10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual std::__1::vector<Unk_239a418_Ref2<Unk_6cdc70>,
                             Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6cdc70>>>* vf2(u64, u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_6cdc70>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6cdc70>>> {
    void reserve(u64);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_6cdc10_Self* field_18;
    u64 field_20;
    u32 field_28;
};
struct Unk_27791f0_Data {
    std::__1::vector<Unk_239a418_Ref2<Unk_6cdc70>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6cdc70>>>* field_0;
    Unk_6cdc10_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27791f0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27791f0_Data, field_8, 0x8);
extern Unk_27791f0_Data Unk_27791f0 __attribute__((visibility("hidden")));

// 0x71006cdc10
void Unk_6cdc10(void* a0) {
    Unk_6cdc10_Self* self = static_cast<Unk_6cdc10_Self*>(a0);
    std::__1::vector<Unk_239a418_Ref2<Unk_6cdc70>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6cdc70>>>* r0 = self->vf2(0x30, 8);
    r0->field_8 = 0;
    r0->field_18 = self;
    r0->field_0 = 0;
    r0->field_20 = 0;
    r0->field_10 = 0;
    r0->field_28 = 0;
    Unk_27791f0.field_0 = r0;
    r0->reserve(8);
    Unk_27791f0.field_8 = self;
}
