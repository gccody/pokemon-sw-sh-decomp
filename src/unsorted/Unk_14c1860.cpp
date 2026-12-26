// Scope: common
//
// The step of a UI scene (src/unsorted/unk_14b14a0/Unk_14bf050.cpp) that loads its big font.
// Placeholder names: rename once the class is known.
#include "contents/common/app_start.h"
#include "unsorted/Unk_23f44d8.h"
#include "unsorted/Unk_2771620.h"

Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
bool Unk_e7e550(void* fonts);

// "bin/font/bmp/font_fs_150_bold_00.bffnt"
extern const Unk_5cfad0_Literal Unk_2443270 __attribute__((visibility("hidden")));
// The name it gets.
extern const char* Unk_24431e8;

// Unk_2771620_MakeUnique with its result made while the allocator is current.
template <class T, class... Args>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_MakeUnique(Unk_239a418_Allocator* allocator,
                                                              Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

struct Unk_14c1860_Texts {
    u8 _0[0xa8];
    Unk_23f44d8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14c1860_Texts, field_a8, 0xa8);

struct Unk_14c1860_Self {
    u8 _0[0x30];
    Unk_239a418_Allocator* field_30;
    u8 _38[0x1b0 - 0x38];
    Unk_14c1860_Texts* field_1b0;
    std::unique_ptr<Unk_23f44d8, Unk_23f4660_Deleter> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_14c1860_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c1860_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14c1860_Self, field_1b8, 0x1b8);

inline void Unk_Load(Unk_23f44d8* fonts, const Unk_23f4660_Name& path, const char* name) {
    Unk_e7e400(fonts, const_cast<Unk_23f4660_Name*>(&path), const_cast<char*>(name));
}
struct Unk_14c1860_Step {
    u8 field_0;
    u8 field_1;
};

// 0x71014c1860
// NON_MATCHING: 12 instructions. The original keeps `self` in its register past the font's load and
// adds the member's offset to it after the name is gone; here the sum is made before the load.
u32 Unk_14c1860(Unk_14c1860_Self* self, Unk_14c1860_Step* step) {
    switch (step->field_1) {
        case 0:
            self->field_1b8 = Unk_MakeUnique<Unk_23f44d8>(self->field_30, self->field_30);
            self->field_1b0->field_a8 = self->field_1b8.get();
            ++step->field_1;
        // Fall through.
        case 1:
            Unk_Load(self->field_1b8.get(), Unk_1306f20(Unk_2443270), Unk_24431e8);
            ++step->field_1;
        // Fall through.
        case 2:
            if (Unk_e7e550(self->field_1b8.get())) {
                ++step->field_1;
                return 1;
            }
            break;
        case 3:
            return 1;
    }
    return 0;
}
