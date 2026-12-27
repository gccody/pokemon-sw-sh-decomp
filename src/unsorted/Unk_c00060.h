#pragma once
// Unk_23d7ad8, a demo command on Unk_23d7e00, and the object its handle
// (+0x90) locks to (src/unsorted/Unk_c00060.cpp, src/unsorted/Unk_bfedc0.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x71023d7e10, 0x380 bytes, with the fields its constructor sets
// (src/demo/Unk_bc27d0.cpp). Its slots 9, 12 and 13 (0x7100c02310,
// 0x7100c02330, 0x7100c02340) are also Unk_23d7ad8's; its vtable and
// destructor come out with its vf_type (src/unsorted/virtual/Unk_bbbff0.cpp).
class Unk_23d7e00 : public Unk_23d4470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual bool vf13();

    u64 field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    s32 field_368;
    u32 field_36c;
    Unk_239a418_Ref<Unk_239a418> field_370;
    bool field_378;
    bool field_379;
    u8 field_37a;
    u8 field_37b;
    u8 field_37c;
};
static_assert(sizeof(Unk_23d7e00) == 0x380, "Unk_23d7e00");
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_379, 0x379);

// claims Unk_23d7ad8
class Unk_23d7ad8 : public Unk_23d7e00 {
public:
    ~Unk_23d7ad8() override;
    // In src/unsorted/Unk_c00180.cpp.
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;
    void vf10() override;
    void vf11() override;
    // Unk_23d7e00's slots in the executable (shared by both vtables): written
    // here under the names they were matched with.
    bool vf12() override;
    bool vf13() override;

    u32 field_380;
    Unk_239a418_Ref<Unk_239a418> field_388;
};
static_assert(sizeof(Unk_23d7ad8) == 0x390, "Unk_23d7ad8");
PKMN_OFFSET_ASSERT(Unk_23d7ad8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7ad8, field_388, 0x388);

// What a demo command's state is: Unk_23d4470's constructor sets 2.
inline s32& Unk_23d4470_State(Unk_23d4470* command) {
    return command->field_7c;
}

// The mapped type of the map at Unk_23d9690's +0xa0 (its __rehash is
// 0x7100bc6eb0): a reference-counted object.
class Unk_bc6eb0 : public Unk_239a418 {};
// The one at +0xf8: each file that uses it defines the fields it needs.
class Unk_bc7280;

// Locked out of line (src/unsorted/locks/Unk_bca8b0.cpp). Its map's key is
// signed: its operator[] (0x7100bc2290) sign-extends it to hash it.
class Unk_23d9690 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    u8 _60[0x90 - sizeof(Unk_239a418)];
    Unk_239a418_Allocator* field_90;
    u64 field_98;
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc6eb0>> field_a0;
    // Locked and looked up by the commands' functions (0x7100c02350): its
    // operator[] is 0x7100bc2530.
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>> field_f8;
    u8 _150[0x598 - 0x150];
    // How many there are isn't known.
    Unk_239a418_Ref<Unk_239a418> field_598[1];
    u8 _5a0[0x7a0 - 0x5a0];
    s32 field_7a0;
    u8 _7a4[0x7d0 - 0x7a4];
    // Which kinds of command may set the number at +0x7a0, and that one did.
    bool field_7d0;
    bool field_7d1;
    bool field_7d2;
    bool field_7d3;
    bool field_7d4;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d0, 0x7d0);

extern template Unk_239a418_Ref<Unk_23d9690> Unk_Lock<Unk_23d9690>(Unk_239a418_Handle*);
