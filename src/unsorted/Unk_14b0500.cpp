// Scope: common
//
// Makes the fonts of two files (Unk_14af810.h) and keeps each. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_14af810.h"

class Unk_23a14a8 : public Unk_239a418 {};
// 0x7100c47a90 (src/gflib3/new/Unk_c448b0.cpp)
extern template Unk_23a14a8* Unk_New::Create<Unk_23a14a8>(Unk_239a418_Allocator*);

void Unk_687680(void* self, void* holder);
void Unk_687770(void* self);

struct Unk_14b0500_Self {
    u8 _0[0x18];
    Unk_14af810_Loaded* field_18;
    u8 _20[0x128 - 0x20];
    Unk_14af810_Loaded* field_128;
    u8 _130[0x230 - 0x130];
    Unk_239a418_Ref<Unk_23a14a8> field_230;
    Unk_239a418_Ref<Unk_23a14a8> field_238;
};
PKMN_OFFSET_ASSERT(Unk_14b0500_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b0500_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14b0500_Self, field_230, 0x230);

// 0x71014b0500
void Unk_14b0500(void* a0, void* a1) {
    Unk_14b0500_Self* self = static_cast<Unk_14b0500_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    self->field_230 = Unk_239a418_Ref<Unk_23a14a8>(Unk_New().Create<Unk_23a14a8>(allocator));
    {
        Unk_14af810_Contents contents = self->field_18->Unk_Contents();
        const auto* fonts = contents.field_0->Unk_4();
        for (auto it = fonts->begin(); it != fonts->end(); ++it) {
            Unk_d0c0_String name(it->Unk_4()->c_str());
            auto found =
                std::find_if(contents.field_8.begin(), contents.field_8.end(),
                             [name](const Unk_62d4f0_Item& item) {
                                 return (name.m_ptr ? name.m_ptr->field_58 : Unk_1b14200) ==
                                        item.field_0.field_0.field_0;
                             });
            size_t index = found - contents.field_8.begin();
            Unk_687680(self->field_230.m_ptr, &contents.field_38[index]);
        }
        Unk_687770(self->field_230.m_ptr);
    }
    self->field_238 = Unk_239a418_Ref<Unk_23a14a8>(Unk_New().Create<Unk_23a14a8>(allocator));
    {
        Unk_14af810_Contents contents = self->field_128->Unk_Contents();
        const auto* fonts = contents.field_0->Unk_4();
        for (auto it = fonts->begin(); it != fonts->end(); ++it) {
            Unk_d0c0_String name(it->Unk_4()->c_str());
            auto found =
                std::find_if(contents.field_8.begin(), contents.field_8.end(),
                             [name](const Unk_62d4f0_Item& item) {
                                 return (name.m_ptr ? name.m_ptr->field_58 : Unk_1b14200) ==
                                        item.field_0.field_0.field_0;
                             });
            size_t index = found - contents.field_8.begin();
            Unk_687680(self->field_238.m_ptr, &contents.field_38[index]);
        }
        Unk_687770(self->field_238.m_ptr);
    }
}
