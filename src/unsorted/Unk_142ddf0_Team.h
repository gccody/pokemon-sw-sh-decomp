#pragma once
// A team (0x158 bytes) as the apps of 0x710142ddf0 hold it, and what copies one. Placeholder names:
// rename once the class is known. src/unsorted/unk_143a7a0/Unk_142ee20.cpp has it with plain
// pointers.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// A team's number, in two parts.
struct Unk_1430fc0_Pair {
    u32 field_0;
    u32 field_4;
};

class Unk_142ddf0_Icons : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(Unk_142ddf0_Icons* other);
};

void Unk_67bc30(u64, u64);
// Makes what the team's references hold.
void Unk_1435450(void* team, void* allocator);

struct Unk_142ddf0_Team {
    explicit Unk_142ddf0_Team(Unk_239a418_Allocator* allocator) { Unk_1435450(this, allocator); }

    void Copy(const Unk_142ddf0_Team& other) {
        field_0 = other.field_0;
        Unk_67bc30(reinterpret_cast<u64>(field_8.m_ptr),
                   reinterpret_cast<u64>(other.field_8.m_ptr));
        field_10 = other.field_10;
        field_14 = other.field_14;
        field_18.m_ptr->vf13(other.field_18.m_ptr);
        field_20 = other.field_20;
        field_28 = other.field_28;
        field_30 = other.field_30;
        field_38 = other.field_38;
        field_40 = other.field_40;
        field_48 = other.field_48;
        field_50 = other.field_50;
        field_51 = other.field_51;
        field_52 = other.field_52;
        field_53 = other.field_53;
        field_54 = other.field_54;
        field_55 = other.field_55;
        std::memcpy(field_56, other.field_56, sizeof(field_56));
    }

    Unk_1430fc0_Pair field_0 = {};
    Unk_239a418_Ref<Unk_239a418> field_8;  // its name
    u8 field_10;
    u32 field_14;
    Unk_239a418_Ref<Unk_142ddf0_Icons> field_18;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u64 field_48 = 0;
    u8 field_50;
    u8 field_51;
    u8 field_52;
    u8 field_53;
    u8 field_54;
    u8 field_55;
    u16 field_56[0x80] = {};
};
PKMN_SIZE_ASSERT(Unk_142ddf0_Team, 0x158);
PKMN_OFFSET_ASSERT(Unk_142ddf0_Team, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_142ddf0_Team, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_142ddf0_Team, field_56, 0x56);
