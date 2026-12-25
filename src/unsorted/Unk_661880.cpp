// Scope: common
// Makes the extractor of a movie once its container is known. Placeholder
// names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

namespace movie {
enum ContainerType : u32 {};
class Extractor {
public:
    explicit Extractor(ContainerType type);
    virtual ~Extractor();

    u64 field_8;
};
}  // namespace movie

struct Unk_661880_Self {
    Unk_239a418_Allocator* field_0;
    u8 _8[0x88];
    std::unique_ptr<movie::Extractor, Unk_23f4660_Deleter> field_90;
};
PKMN_OFFSET_ASSERT(Unk_661880_Self, field_90, 0x90);

u32 Unk_663630(Unk_661880_Self* self, void* arg, movie::ContainerType* type);

// 0x7100661880
u32 Unk_661880(void* a0, void* a1) {
    Unk_661880_Self* self = static_cast<Unk_661880_Self*>(a0);
    movie::ContainerType type = {};
    if (u32 error = Unk_663630(self, a1, &type))
        return error;
    if (type == 0)
        return 0x4000;
    self->field_90 = Unk_2771620_MakeUnique<movie::Extractor>(self->field_0, type);
    return self->field_90 ? 0 : 0x1002;
}
