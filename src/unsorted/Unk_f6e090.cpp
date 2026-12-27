// Scope: common
// The mystery gift app's state that lists the cards received ("history"): what it finds and
// loads when it starts, and a cell of the list filled with its entry.
// Placeholder names: rename once the classes are known.
#include <memory>

#include "contents/common/views.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_f6e090.h"

struct Unk_23ff9f0_78 {
    virtual u32 vf11();
    virtual void vf12(const Unk_f6e090_Cell* cell, u32 index);
};

using Unk_f6d890_List = std::vector<Unk_f6eea0, Unk_2771620_Allocator<Unk_f6eea0>>;

// The app's data; its type getter is out of line (0x7100f60140).
class Unk_23ff000 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_23ff000, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ff000, field_68, 0x68);

// The view named "history": the list's cells come from its owner.
class Unk_23ffb78 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    void Unk_SetOwner(Unk_23ff9f0_78* owner) { field_648 = owner; }

    u8 _5d0[0x78];
    Unk_23ff9f0_78* field_648;
};
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_648, 0x648);
// Out of line: the test for that view, and the option bar's lookup (0x7100795bc0).
template <>
bool Unk_61a530<Unk_23ffb78>(Unk_239a498* object);
template <>
Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);

class Unk_f6d890_Message : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_f6d890_Message, field_60, 0x60);
class Unk_23ff1c0 : public Unk_239a418 {};

Unk_239a418_Ref<Unk_f6d890_Message> Unk_e7eb10(u64 owner, u32 id);
void Unk_eb75e0(u64 bar);
void Unk_eb7730(u64 bar);
void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* text);
u64 Unk_138bad0(u64 list, u32 index);
void Unk_f70e90(void* view);
void Unk_f657c0(void* app, u32 kind);

inline void Unk_f6d890_SetText(Unk_23f6118* bar, u32 a1, u32 a2, Unk_239a418_Ref<Unk_239a418> a3) {
    bar->Unk_eb7570(a1, a2, a3);
}

// What the frame's views have after their list: the messages' owner.
struct Unk_f6d890_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f6d890_Views, field_b0, 0xb0);

// A view by name: null when there's none, or when it isn't a T.
template <class T, size_t N>
inline T* Unk_f6d890_View(Unk_a7bb80_Views* views, const char (&name)[N]) {
    return views->Unk_a7bb80<T>(name);
}

class Unk_23ff9f0 : public Unk_23f43c8, public Unk_23ff9f0_78 {
public:
    ~Unk_23ff9f0() override;
    void vf7() override;
    u32 vf11() override;
    void vf12(const Unk_f6e090_Cell* cell, u32 index) override;

    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_23ffb78* field_98;
    Unk_23f6118* field_a0;
    std::unique_ptr<Unk_f6d890_List, Unk_23f4660_Deleter> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23ff9f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ff9f0, field_a8, 0xa8);

// 0x7100f6d890
void Unk_23ff9f0::vf7() {
    Unk_23ff000* app = Unk_DynamicCast<Unk_23ff000>(Unk_HandleObject(field_68));
    field_88 = Unk_239a418_Ref<Unk_239a418_Handle>(app->field_60);
    field_90 = Unk_239a418_Ref<Unk_239a418_Handle>(app->field_68);
    Unk_a7bb80_Views* views = Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_548;
    field_98 = Unk_f6d890_View<Unk_23ffb78>(views, "history");
    field_a0 = Unk_f6d890_View<Unk_23f6118>(views, "optionbar");
    {
        Unk_239a418_Ref<Unk_239a418> message(
            Unk_e7eb10(reinterpret_cast<const Unk_f6d890_Views*>(views)->field_b0, 0)
                .m_ptr->field_60);
        Unk_239a418_Ref<Unk_239a418> text(
            Unk_239a418_Ref<Unk_f6e090_Parts>(
                reinterpret_cast<const Unk_f6e090_View*>(field_a0)->field_2b0)
                .m_ptr->field_2e8);
        Unk_eb75e0(reinterpret_cast<u64>(field_a0));
        u64 label = 0x6a1723c0e3636df8;
        Unk_67d450(message.m_ptr, &label, text.m_ptr);
        Unk_f6d890_SetText(field_a0, 1, 1, text);
    }
    field_98->Unk_SetOwner(this);
    {
        Unk_239a418_Ref<Unk_239a418> entries(Unk_24ba4e0->field_210);
        field_a8 = Unk_2771620_MakeUnique<Unk_f6d890_List>(
            field_8, Unk_2771620_Allocator<Unk_f6eea0>(field_8));
        for (u32 i = 0; i < 50; ++i) {
            const Unk_f6eea0* entry = reinterpret_cast<const Unk_f6eea0*>(
                Unk_138bad0(reinterpret_cast<u64>(entries.m_ptr), i));
            if (entry != nullptr) {
                field_a8->push_back(*entry);
            }
        }
    }
    Unk_f70e90(field_98);
    Unk_f657c0(Unk_LockHandle<Unk_23ff1c0>(field_90.m_ptr).m_ptr, 7);
    Unk_eb7730(reinterpret_cast<u64>(field_a0));
    field_80 = 0;
}

// 0x7100f6e090
void Unk_23ff9f0::vf12(const Unk_f6e090_Cell* cell, u32 index) {
    const Unk_f6d890_List* items = field_a8.get();
    if (items == nullptr || items->size() == 0) {
        return;
    }
    Unk_e7ea90_Self* files = Unk_f6e090_GetFiles(this);
    {
        Unk_f71c60_Params params;
        params.field_0 = 0;
        params.field_8 = reinterpret_cast<const Unk_f6e090_View*>(field_98)->Unk_Get2e8();
        params.field_10 = reinterpret_cast<const Unk_f6e090_View*>(field_98)->Unk_Get2e0();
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
        const Unk_f6eea0& item = (*items)[index];
        Unk_f72560_Args args;
        args.field_0 = cell->field_10;
        args.field_8 = item.field_0;
        args.field_10 = reinterpret_cast<const Unk_f6e090_View*>(field_98)->Unk_Get2e8();
        args.field_18 = reinterpret_cast<Unk_1311c60*>(
            reinterpret_cast<const Unk_f6e090_View*>(field_98)->Unk_Get2e0());
        args.field_20 = Unk_f6e090_Find(files, Unk_23ffb00.Unk_5cfad0());
        args.field_28 = item.field_8.field_6 != 0;
        Unk_f72560(&args);
    }
}
