// Scope: common
// The constructor of what listens to the console's messages: five listener
// lists (0x71005ecfa0). Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5ecfa0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace oe {
void Initialize();
void SetPerformanceModeChangedNotificationEnabled(bool enabled);
}  // namespace oe
}  // namespace nn

// Set once the object is being made.
extern bool Unk_2773690;

// The families' base (src/gflib3/families/Unk_7c20.cpp) with the root's fields.
class Unk_7c20_Base : public Unk_236d378 {
public:
    Unk_7c20_Base() { Unk_2773690 = true; }
    virtual ~Unk_7c20_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// vtable 0x71023999e8.
class Unk_23999e8 : public Unk_7c20_Base, public Unk_7c20_Interface {
public:
    Unk_23999e8();
    ~Unk_23999e8() override;
    void vf2() override;
    void vf3() override;

    Unk_239a418_Ref<Unk_239aab0> field_50;
    Unk_239a418_Ref<Unk_239aab0> field_58;
    Unk_239a418_Ref<Unk_239aab0> field_60;
    Unk_239a418_Ref<Unk_239aab0> field_68;
    Unk_239a418_Ref<Unk_239aab0> field_70;
};
PKMN_OFFSET_ASSERT(Unk_23999e8, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_23999e8, 0x78);

extern template Unk_239aab0* Unk_New::Create<Unk_239aab0>(Unk_239a418_Allocator* allocator);

// 0x71005d7ec0
Unk_23999e8::Unk_23999e8() {
    Unk_New maker;
    nn::oe::Initialize();
    nn::oe::SetPerformanceModeChangedNotificationEnabled(true);
    field_50 = Unk_239a418_Ref<Unk_239aab0>(maker.Create<Unk_239aab0>(field_8));
    field_58 = Unk_239a418_Ref<Unk_239aab0>(maker.Create<Unk_239aab0>(field_8));
    field_60 = Unk_239a418_Ref<Unk_239aab0>(maker.Create<Unk_239aab0>(field_8));
    field_68 = Unk_239a418_Ref<Unk_239aab0>(maker.Create<Unk_239aab0>(field_8));
    field_70 = Unk_239a418_Ref<Unk_239aab0>(maker.Create<Unk_239aab0>(field_8));
}
