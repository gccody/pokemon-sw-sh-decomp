// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "unsorted/Unk_23f43c8.h"

class Unk_136b780;
struct Unk_f07b60;

// The view the state shows. Placeholder.
class Unk_f06a40 : public Unk_239a418 {
public:
    u8 _60[0x42];
    u8 field_a2;  // whether it's ready
};
PKMN_OFFSET_ASSERT(Unk_f06a40, field_a2, 0xa2);

struct Unk_f05d90_Choice {
    u8 _0[0x5e8];
    u32 field_5e8;  // what was chosen: 0 until something is
};
PKMN_OFFSET_ASSERT(Unk_f05d90_Choice, field_5e8, 0x5e8);

struct Unk_f05d90_Game {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_f05d90_Game, field_1e8, 0x1e8);
extern Unk_f05d90_Game* Unk_24ba4e0;

void* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_f06a40_set(Unk_f06a40* self, u64 value);
void Unk_f06a50(void*);
void Unk_f07ba0(void*);
void Unk_f07d70(void*);
bool Unk_f07b60_call(Unk_f07b60* self);
void Unk_f0b3d0(void*);
bool Unk_ed29f0(void*);

class Unk_23fa340 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;
    Unk_239a418_Ref2<Unk_239a418> field_78;
    Unk_239a418_Ref2<Unk_f06a40> field_80;
    Unk_f05d90_Choice* field_88;
    u32 field_90;  // what was chosen
    u8 field_94;   // the step
};
PKMN_OFFSET_ASSERT(Unk_23fa340, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fa340, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fa340, field_94, 0x94);

// Shows the view, waits for a choice, hides it and lets go of what the state held.
// 0x7100f05d90
u32 Unk_23fa340::vf8() {
    switch (field_94) {
        case 0: {
            Unk_239a418_Ref2<Unk_239a418> player(Unk_24ba4e0->field_1e8);
            void* look = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(player.m_ptr));
            Unk_f06a40_set(field_80.m_ptr, reinterpret_cast<u64>(look));
        }
            ++field_94;
        case 1:
            Unk_f06a50(field_80.m_ptr);
            if (!field_80.m_ptr->field_a2)
                return 0;
            ++field_94;
        case 2:
            Unk_f0b3d0(field_88);
            Unk_f07ba0(field_80.m_ptr);
            ++field_94;
        case 3: {
            const u32 choice = field_88->field_5e8;
            if (choice == 0)
                return 0;
            field_90 = choice == 1 ? 1 : 2;
            ++field_94;
        }
        case 4:
            Unk_f07d70(field_80.m_ptr);
            ++field_94;
        case 5:
            if (field_80.m_ptr != nullptr) {
                if (!Unk_f07b60_call(reinterpret_cast<Unk_f07b60*>(field_80.m_ptr)))
                    return 0;
                Unk_239a418_Ref2<Unk_f06a40>().Swap(field_80);
            }
            ++field_94;
        case 6:
            if (field_78.m_ptr != nullptr) {
                if (Unk_ed29f0(field_78.m_ptr))
                    return 0;
                Unk_239a418_Ref2<Unk_239a418>().Swap(field_78);
            }
            ++field_94;
        case 7:
            return 1;
    }
    return 0;
}

// 0x7100f05f60
void Unk_23fa340::vf9() {}

// 0x7100f06240; its type 0x7100f06430
const Unk_239a418_Type* Unk_23fa340::vf_type() {
    return Unk_GetType();
}
