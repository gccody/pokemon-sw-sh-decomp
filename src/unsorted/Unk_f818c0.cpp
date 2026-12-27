// Scope: common
// The mystery gift app's received card: its cell, filled as the list's are (Unk_f6e090.h).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_f6e090.h"

// What the state shows the card of (type getter 0x7100f5a8d0's class).
class Unk_23ff530 : public Unk_239a418 {
public:
    u8 _60[0x28];
    bool field_88;
    Unk_f6e090_Item field_90;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_90, 0x90);
struct Unk_2400a60_78 {
    virtual void vf11(const Unk_f6e090_Cell* cell);
};

class Unk_2400a60 : public Unk_23f43c8, public Unk_2400a60_78 {
public:
    ~Unk_2400a60() override;
    void vf11(const Unk_f6e090_Cell* cell) override;

    // The object, which its owner keeps.
    Unk_23ff530* Unk_GetCard() const { return Unk_LockHandle<Unk_23ff530>(field_88).m_ptr; }

    u64 field_80;
    Unk_239a418_Handle* field_88;
    u8 _90[0xa0];
    Unk_f6e090_View* field_130;
};
PKMN_OFFSET_ASSERT(Unk_2400a60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_130, 0x130);

// 0x7100f818c0 (0x7100f81f60 is the thunk of the base at 0x78)
void Unk_2400a60::vf11(const Unk_f6e090_Cell* cell) {
    Unk_23ff530* card = Unk_GetCard();
    if (!card->field_88) {
        return;
    }
    Unk_e7ea90_Self* files = Unk_f6e090_GetFiles(this);
    const Unk_f6e090_Item& item = card->field_90;
    {
        Unk_f71c60_Params params;
        params.field_0 = 0;
        params.field_8 = field_130->Unk_Get2e8();
        params.field_10 = field_130->Unk_Get2e0();
        params.field_18 = &item;
        params.field_20 = Unk_f6e090_Find(files, Unk_23ffb00.Unk_5cfad0());
        params.field_28 = Unk_f6e090_Find(files, Unk_23ffb18.Unk_5cfad0());
        params.field_38 = Unk_f6e090_Find(files, Unk_23ffb30.Unk_5cfad0());
        params.field_30 = Unk_f6e090_Find(files, Unk_23ffb48.Unk_5cfad0());
        params.field_40 = Unk_f6e090_Find(files, Unk_23ffb60.Unk_5cfad0());
        Unk_f6e090_SetField48(&params);
        if (cell->field_0 != nullptr) {
            params.field_0 = reinterpret_cast<u64>(cell->field_0);
            Unk_f71c60(&params);
        }
        if (cell->field_8 != nullptr) {
            params.field_0 = reinterpret_cast<u64>(cell->field_8);
            Unk_f71f60(&params);
        }
    }
    if (cell->field_10 != nullptr) {
        Unk_f72560_Args args;
        args.field_0 = cell->field_10;
        args.field_8 = item.field_0;
        args.field_10 = field_130->Unk_Get2e8();
        args.field_18 = reinterpret_cast<Unk_1311c60*>(field_130->Unk_Get2e0());
        args.field_20 = Unk_f6e090_Find(files, Unk_23ffb00.Unk_5cfad0());
        args.field_28 = item.field_e != 0;
        Unk_f72560(&args);
    }
}
