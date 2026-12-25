// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1687cf0_Local40 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1687cf0_Local40, field_0, 0x0);
struct Unk_1687cf0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1687cf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1687cf0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1687cf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1687cf0_Self, field_68, 0x68);
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
nn::pia::Unk_165e060 Unk_1687700(void*, void*, u32);

// 0x7101687cf0
nn::pia::Unk_165e060 Unk_1687cf0(void* a0, void* a1, u64) {
    Unk_1687cf0_Self* self = static_cast<Unk_1687cf0_Self*>(a0);
    u64 v0;
    void* p0;
    {
        Unk_1687cf0_Local40 l0;
        l0.field_0 = nullptr;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        v0 = *Unk_165c6b0() * 4500;
        p0 = l0.field_0;
    }
    self->field_68 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + v0);
    nn::pia::Unk_165e060 l1 = Unk_1687700(self, a1, 3);
    u32 v1 = l1.m_Value;
    if (v1 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_30 = 0x60;
    self->field_38 = 1;
    self->field_40 = "LocalBackgroundProcessJob::ConnectNetwork";
    return nn::pia::Unk_165e060Value<0>();
}
