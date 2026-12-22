// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_2410fa8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2410fa8();
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u8 field_38[0x38];
    void* field_70;
    void* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_80, 0x80);
struct Unk_2410f88 : Unk_2410fa8 {
    void vf0();
    Unk_2410f88();
};
void Unk_15b7a70_set(Unk_15b7a70*);
void Unk_15cf190(nn::nex::qBuffer*, u64, u64);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
void Unk_15cf460(nn::nex::qBuffer*);
void Unk_6a8ff0(void*, void*);
extern void* Unk_27f2a18;
inline Unk_2410fa8::Unk_2410fa8() {
    field_8 = 1;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(field_10));
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(field_18));
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(field_20));
    Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(field_38), 0, 0);
    field_80 = 0;
    field_78 = nullptr;
}

// 0x71010a7090
Unk_2410f88::Unk_2410f88() : Unk_2410fa8() {
    field_70 = &field_78;
    void* p0 = Unk_27f2a18;
    void* p1 = &field_70;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(field_10),
                    static_cast<const Unk_15b7b20_arg1*>(p0));
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(field_18),
                    static_cast<const Unk_15b7b20_arg1*>(p0));
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(field_20),
                    static_cast<const Unk_15b7b20_arg1*>(p0));
    field_28 = 0;
    field_30 = 0;
    Unk_15cf460(reinterpret_cast<nn::nex::qBuffer*>(field_38));
    Unk_6a8ff0(p1, field_78);
    field_80 = 0;
    field_70 = &field_78;
    field_78 = nullptr;
}
