// Scope: common
// A cell of the mystery gift app's list, filled with its entry: the card itself, and when it was
// received. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_f6e090.h"

struct Unk_23ff9f0_78 {
    virtual u32 vf11();
    virtual void vf12(const Unk_f6e090_Cell* cell, u32 index);
};

class Unk_23ff9f0 : public Unk_23f43c8, public Unk_23ff9f0_78 {
public:
    ~Unk_23ff9f0() override;
    u32 vf11() override;
    void vf12(const Unk_f6e090_Cell* cell, u32 index) override;

    u32 field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_f6e090_View* field_98;
    u64 field_a0;
    std::vector<Unk_f6e090_Item>* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23ff9f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ff9f0, field_a8, 0xa8);

// 0x7100f6e090
void Unk_23ff9f0::vf12(const Unk_f6e090_Cell* cell, u32 index) {
    const std::vector<Unk_f6e090_Item>* items = field_a8;
    if (items == nullptr || items->size() == 0) {
        return;
    }
    Unk_e7ea90_Self* files = Unk_f6e090_GetFiles(this);
    {
        Unk_f71c60_Params params;
        params.field_0 = 0;
        params.field_8 = field_98->Unk_Get2e8();
        params.field_10 = field_98->Unk_Get2e0();
        params.field_18 = &(*items)[index];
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
        const Unk_f6e090_Item& item = (*items)[index];
        Unk_f72560_Args args;
        args.field_0 = cell->field_10;
        args.field_8 = item.field_0;
        args.field_10 = field_98->Unk_Get2e8();
        args.field_18 = reinterpret_cast<Unk_1311c60*>(field_98->Unk_Get2e0());
        args.field_20 = Unk_f6e090_Find(files, Unk_23ffb00.Unk_5cfad0());
        args.field_28 = item.field_e != 0;
        Unk_f72560(&args);
    }
}
