// Scope: common
#include <types.h>
#include <memory>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

struct Unk_ec8200_Entry {
    u64 field_0[6];
    Unk_239a418_Ref<Unk_239a418> field_30;
};
PKMN_SIZE_ASSERT(Unk_ec8200_Entry, 0x38);

using Unk_ec8200_List = std::vector<Unk_ec8200_Entry, Unk_2771620_Allocator<Unk_ec8200_Entry>>;

// vtable 0x71023f70b8.
class Unk_23f70b8 : public Unk_239a418 {
public:
    Unk_23f70b8();
    ~Unk_23f70b8() override;
    virtual void vf7();

    std::unique_ptr<Unk_ec8200_List, Unk_23f4660_Deleter> field_60;
    std::unique_ptr<Unk_ec8200_List, Unk_23f4660_Deleter> field_80;
    void* field_a0 = nullptr;
    void* field_a8 = nullptr;
    Unk_236d618 field_b0;
    s32 field_1c0 = -1;
};

void Unk_ec84a0(void*);

// 0x7100ec8200
Unk_23f70b8::Unk_23f70b8() {
    field_60 = Unk_2771620_MakeUnique<Unk_ec8200_List>(
        field_8, Unk_2771620_Allocator<Unk_ec8200_Entry>(field_8));
    field_80 = Unk_2771620_MakeUnique<Unk_ec8200_List>(
        field_8, Unk_2771620_Allocator<Unk_ec8200_Entry>(field_8));
    Unk_ec84a0(this);
}
