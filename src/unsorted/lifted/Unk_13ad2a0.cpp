// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b740;
struct Unk_136b780;
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xb6];
    u8 field_106;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_106, 0x106);
struct Unk_13ad7d0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad7d0_Arg1, field_8, 0x8);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
bool Unk_b70820(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_136b740_set(Unk_136b740*, bool);

// 0x71013ad2a0
u64 Unk_13ad2a0() {
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    void* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
    bool v0;
    if (!(p0->field_106 & 2)) {
        v0 = Unk_b70820(r0);
    } else {
        v0 = true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x71013ad7d0
bool Unk_13ad7d0(void*, void* a1) {
    Unk_13ad7d0_Arg1* p1_ = static_cast<Unk_13ad7d0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    bool v1 = v0 != 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    Unk_136b740_set(reinterpret_cast<Unk_136b740*>(p0), v1);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    return true;
}
