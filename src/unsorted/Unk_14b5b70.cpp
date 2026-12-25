// Scope: common
//
// Requests one of eight files by its kind (0x71014b5b70). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}  // namespace detail
}  // namespace diag
}  // namespace nn

class Unk_23a1510;
Unk_23f4660_Name Unk_c46830(const char* const& path);
extern const char* const Unk_24425b8;
extern const char* const Unk_24425c0;
extern const char* const Unk_24425c8;
extern const char* const Unk_24425d0;
extern const char* const Unk_24425d8;
extern const char* const Unk_24425e0;
extern const char* const Unk_24425e8;
extern const char* const Unk_24425f0;

struct Unk_14b5b70_Self {
    // As Unk_5dd790_Request (src/unsorted/Unk_5dd790.h), with the holder looked up each time.
    void Unk_Request(s64 index, const Unk_23f4660_Name& name, void* heap) {
        field_50[index].field_8 =
            Unk_239a528_LoadNamed<Unk_23a1510>(Unk_24ba738, 1, name, 0, heap, nullptr);
        Unk_239a418_Ref<Unk_5dd790_File> file(
            static_cast<Unk_5dd790_File*>(field_50[index].field_8.m_ptr));
        if (file.m_ptr) {
            if (field_50[index].field_10.field_0 || field_50[index].field_90.field_0)
                Unk_5e2930(file.m_ptr, field_50 + index, true);
        }
    }

    u8 _0[0x50];
    Unk_5dd790_Holder field_50[8];
};

// 0x71014b5b70
void Unk_14b5b70(Unk_14b5b70_Self* self, s32 kind, void* heap) {
    const s64 index = kind;
    const char* path = nullptr;
    switch (kind) {
        case 0:
            path = Unk_24425b8;
            break;
        case 1:
            path = Unk_24425c0;
            break;
        case 2:
            path = Unk_24425d0;
            break;
        case 3:
            path = Unk_24425d8;
            break;
        case 4:
            path = Unk_24425e0;
            break;
        case 5:
            path = Unk_24425e8;
            break;
        case 6:
            path = Unk_24425f0;
            break;
        case 7:
            path = Unk_24425c8;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->Unk_Request(index, Unk_c46830(path), heap);
}
