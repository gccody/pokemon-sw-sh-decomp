// Scope: common
// What a demo command shows of the demo it belongs to, and the one shown now. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"

class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0x788 - 0x60];
    u32 field_788;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_788, 0x788);
extern template Unk_239a418_Ref<Unk_23d9690> Unk_Lock<Unk_23d9690>(Unk_239a418_Handle*);

struct Unk_c18050;
void Unk_c18050_call(const Unk_c18050* self, u32 value);
void Unk_c178b0(void* demo, u32 index);

struct Unk_becd20_Command {
    u8 _0[0x90];
    Unk_239a418_Handle* field_90;
    u8 _98[0x348 - 0x98];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_becd20_Command, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_becd20_Command, field_348, 0x348);

// NON_MATCHING: the arm of the second lock without a handle, which ends where the null reference is
// read, still clears the reference first; the original's arm is empty.
// 0x7100becd20
void Unk_becd20(void* a0) {
    Unk_becd20_Command* command = *static_cast<Unk_becd20_Command**>(a0);
    Unk_c18050_call(
        reinterpret_cast<const Unk_c18050*>(Unk_LockIf<Unk_23d9690>(command->field_90).m_ptr),
        command->field_348);
    Unk_c178b0(Unk_LockIf<Unk_23d9690>(command->field_90).m_ptr,
               Unk_LockIf<Unk_23d9690>(command->field_90).m_ptr->field_788);
}
