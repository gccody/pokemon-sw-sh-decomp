#pragma once
// What the bag's two apps (src/unsorted/unk_761f70/Unk_794690.cpp and
// src/unsorted/Unk_12459c0.cpp) do with their views once their files are read.
// Placeholder names: rename once the classes are known.
#include "contents/common/app_start.h"
#include "contents/common/views.h"
#include "gflib3/Unk_New.h"

class Unk_23a8bd8;
class Unk_23a9048;
extern template Unk_23a8bd8* Unk_a7bb80_Views::Unk_a7bb80<Unk_23a8bd8>(const Unk_5cfaf0_Name&);
extern template Unk_23a9048* Unk_a7bb80_Views::Unk_a7bb80<Unk_23a9048>(const Unk_5cfaf0_Name&);
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name&);
extern template bool Unk_61a530<Unk_23f6218>(Unk_239a498*);

// The option bar's name.
extern Unk_5cfad0_Literal Unk_23f6100;

// Draws a view's parts in a pane (its class: src/unsorted/unk_14b14a0/Unk_14b2b20.cpp).
struct Unk_24422d8 {
    explicit Unk_24422d8(void* parts);  // a reference by value

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 _28[7];
};
namespace {
struct Unk_BagApp_Object : Unk_24422d8 {
    explicit Unk_BagApp_Object(Unk_239a418_Ref<Unk_239a418> parts) : Unk_24422d8(&parts) {}
};
PKMN_SIZE_ASSERT(Unk_BagApp_Object, 0x60);
}  // namespace

// What a view draws: two of its resources.
class Unk_BagApp_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
    Unk_239a418_Ref<Unk_239a418> field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_BagApp_Parts, field_2e8, 0x2e8);
// A view, as these functions use it.
struct Unk_BagApp_View {
    Unk_239a418_Ref2<Unk_BagApp_Parts> Unk_GetParts() const { return field_2b0; }

    u8 _0[0x2b0];
    Unk_239a418_Ref2<Unk_BagApp_Parts> field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_BagApp_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_BagApp_View, field_4c0, 0x4c0);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

bool Unk_e7ea20(void* messages);
void Unk_1500ea0(void* view, void* bar);
void Unk_795ac0(void* view, void* object);  // a reference by value

template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}
inline Unk_a7bb80_Views* Unk_ViewsOf(const Unk_AppStart_App* app) {
    return reinterpret_cast<Unk_a7bb80_Views*>(app->field_548);
}
template <class T>
inline Unk_BagApp_View* Unk_BagView(Unk_a7bb80_Views* views, const Unk_5cfaf0_Name& name) {
    return reinterpret_cast<Unk_BagApp_View*>(views->Unk_a7bb80<T>(name));
}
inline void Unk_ShowBar(Unk_BagApp_View* view, Unk_BagApp_View* bar) {
    if (view->field_4c0 != nullptr && bar->field_4c0 != nullptr)
        Unk_1500ea0(view->field_4c0, bar->field_4c0);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_NewDrawer(const Unk_AppStart_App* app,
                                                  const Unk_BagApp_View* view) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<Unk_BagApp_Object>(static_cast<Unk_239a418_Allocator*>(app->field_8),
                                            Unk_239a418_Ref<Unk_239a418>(view->field_2b0.m_ptr))));
}
inline Unk_23f6218* Unk_MessageView(const Unk_AppStart_App* app) {
    return Unk_ViewsOf(app)->Unk_a7bb80<Unk_23f6218>("MsgWindowView");
}
