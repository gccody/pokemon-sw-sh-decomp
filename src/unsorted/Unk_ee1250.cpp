// Scope: common
#include <types.h>
#include <memory>

#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_ee1250_Part {
    Unk_ee1250_Part() {}

    Unk_239a418_Ref<Unk_239a418> field_0;
    void* field_8 = nullptr;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    bool field_20 = true;
    bool field_21 = true;
    bool field_22 = true;
};
PKMN_SIZE_ASSERT(Unk_ee1250_Part, 0x28);

// vtable 0x71023f7e30.
class Unk_23f7e30 : public Unk_2399bf0 {
public:
    Unk_23f7e30(void* allocator);
    ~Unk_23f7e30() override;

    std::unique_ptr<Unk_ee1250_Part, Unk_23f4660_Deleter> field_78;
    std::unique_ptr<Unk_ee1250_Part, Unk_23f4660_Deleter> field_98[16];
};
PKMN_SIZE_ASSERT(Unk_23f7e30, 0x298);

// 0x7100ee1250
Unk_23f7e30::Unk_23f7e30(void* a1) : Unk_2399bf0(0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_78 = Unk_2771620_MakeUnique<Unk_ee1250_Part>(allocator);
    for (auto& part : field_98)
        part = Unk_2771620_MakeUnique<Unk_ee1250_Part>(allocator);
}
