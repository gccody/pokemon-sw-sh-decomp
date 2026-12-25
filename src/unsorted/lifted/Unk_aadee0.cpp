// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762d70;
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
void* Unk_aac6c0(void*, u32, u32, u32);
u16 Unk_762d70_call(const Unk_762d70*);
class Unk_2432458;
bool Unk_1367350(Unk_2432458*, u16, u16);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100aadee0
bool Unk_aadee0(void* a0, u32 a1, u32 a2, u32 a3) {
    void* r0 = Unk_aac6c0(a0, a1, a2, a3);
    if (r0 == nullptr) {
        return false;
    }
    u16 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(r0));
    if (!r1) {
        return false;
    }
    Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
        bool r2 = Unk_1367350(reinterpret_cast<Unk_2432458*>(p0), r1, 1);
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_1367350(nullptr, r1, 1);
}
