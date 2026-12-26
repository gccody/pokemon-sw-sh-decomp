// Scope: common
// The constructor of an object (vtable 0x71023c8c88) that makes what it draws with: two targets,
// an object of its own, a text and Unk_242f860. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"

// The description of a target; its constructor is 0x71005fe6a0.
struct Unk_1045d10_Desc {
    u64 field_0 = 0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    bool field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_38, 0x38);

class Unk_239b788 : public Unk_239a418 {
public:
    explicit Unk_239b788(void* desc);

    u8 _60[0x448];
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);

class Unk_23c8d80 : public Unk_239a418 {
public:
    explicit Unk_23c8d80(u64 allocator);

    u8 _60[0x38];
};
PKMN_SIZE_ASSERT(Unk_23c8d80, 0x98);

class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(const u16* text);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

class alignas(16) Unk_242f860 : public Unk_239a418 {
public:
    explicit Unk_242f860(Unk_239a418_Allocator* allocator);

    u8 _60[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_242f860, 0x250);

void* Unk_e76a20();
const u16* Unk_e81230_get();

class Unk_23c8c88 : public Unk_239a418 {
public:
    Unk_23c8c88();
    ~Unk_23c8c88() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60 = 0;
    u32 field_68 = 0;
    void* field_70 = Unk_e76a20();
    Unk_239a418_Ref<Unk_239b788> field_78;
    Unk_239a418_Ref<Unk_239b788> field_80;
    u8 field_88 = 0;
    Unk_239a418_Ref<Unk_23c8d80> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_23a0e68> field_b0;
    Unk_239a418_Ref<Unk_242f860> field_b8;
    bool field_c0 = true;
};
PKMN_OFFSET_ASSERT(Unk_23c8c88, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c8c88, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c8c88, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c8c88, field_c0, 0xc0);
PKMN_SIZE_ASSERT(Unk_23c8c88, 0xc8);

// 0x7100abbf70
Unk_23c8c88::Unk_23c8c88() {
    Unk_239a418_Allocator* allocator = field_8;
    Unk_1045d10_Desc desc;
    desc.field_10 = 0xb01;
    desc.field_14 = 0x438;
    desc.field_20 = 8;
    desc.field_24 = 8;
    desc.field_28 = 0xb01;
    desc.field_2c = 1;
    desc.field_30 = 1;
    desc.field_34 = false;
    desc.field_38 = 0;
    desc.field_8 = 0x438;
    desc.field_c = 0x438;
    desc.field_18 = 0x438;
    desc.field_1c = 0xb01;
    field_78 = Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(allocator, &desc));
    field_80 = Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(allocator, &desc));
    field_90 = Unk_239a418_Ref<Unk_23c8d80>(
        Unk_New().Create<Unk_23c8d80>(allocator, reinterpret_cast<u64>(allocator)));
    field_b0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, Unk_e81230_get()));
    field_b8 = Unk_239a418_Ref<Unk_242f860>(Unk_New().Create<Unk_242f860>(allocator, allocator));
}
