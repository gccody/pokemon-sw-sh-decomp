// Scope: common
//
// A view's place among the views (Unk_23f47c0, src/unsorted/Unk_23f4660.h): the first view under
// another, finding one by its name, and taking one out of the views it is under. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cstring>
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

using Unk_e80860_Ref = Unk_239a418_Ref2<Unk_239a418_Handle>;

// The view type, through the getter this TU calls.
class Unk_e80860_View : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_e81640(); }
};

// Unk_23f47c0, as this file reads it: the view's own handle, the handle of the view it is under,
// and those of the views under it.
class Unk_e80860_Node {
public:
    virtual void vf0();
    virtual void vf1();
    virtual const std::vector<Unk_e80860_Ref, Unk_2771620_Allocator<Unk_e80860_Ref>>& vf2();
    virtual const std::vector<Unk_e80860_Ref, Unk_2771620_Allocator<Unk_e80860_Ref>>& vf3();
    // The view of a name: this one, one under it, or, when `deep`, one further down.
    virtual Unk_239a418_Ref<Unk_e80860_View> Unk_e81830(const char* name, bool deep);
    virtual Unk_239a418_Ref<Unk_e80860_View> Unk_e818f0(const Unk_5cfaf0_Name& name, bool deep);

    void Unk_ClearAbove() { field_10 = Unk_e80860_Ref(); }

    static Unk_e80860_Node* Of(Unk_23f4660* view) {
        return reinterpret_cast<Unk_e80860_Node*>(view->field_5a0.get());
    }

    Unk_e80860_Ref field_8;
    Unk_e80860_Ref field_10;
    std::vector<Unk_e80860_Ref, Unk_2771620_Allocator<Unk_e80860_Ref>> field_18;
};
PKMN_OFFSET_ASSERT(Unk_e80860_Node, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e80860_Node, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e80860_Node, field_18, 0x18);

struct Unk_e80860_Self {
    u8 _0[0x68];
    Unk_23f4660* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e80860_Self, field_68, 0x68);

// A reference to the view of a handle, or none when it's gone.
static inline Unk_239a418_Ref<Unk_e80860_View> Unk_e80860_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_e80860_View>();
    return Unk_Lock<Unk_e80860_View>(handle);
}

static inline bool Unk_e80860_IsNamed(const Unk_e80860_View& view, const Unk_5cfaf0_Name& name) {
    return view.field_5c0.Unk_5cfaf0().field_0 == name.field_0;
}

// The view a handle is of.
static inline Unk_e80860_View* Unk_e80860_Get(const Unk_e80860_Ref& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_e80860_View>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

static inline Unk_e80860_View* Unk_e80860_Cast(Unk_e80860_View& view) {
    Unk_239a498& interface = view;
    return Unk_61a530<Unk_e80860_View>(&interface) ? &static_cast<Unk_e80860_View&>(interface)
                                                   : nullptr;
}

// 0x7100e80860
Unk_23f4660* Unk_e80860(void* a0) {
    const auto& views = Unk_e80860_Node::Of(static_cast<Unk_e80860_Self*>(a0)->field_68)->vf2();
    if (views.size() != 0) {
        Unk_e80860_Ref first(views.front());
        if (first.m_ptr != nullptr && first.m_ptr->field_54 != 0)
            return Unk_e80860_Cast(*Unk_Lock<Unk_e80860_View>(first.m_ptr).m_ptr);
    }
    return nullptr;
}

// 0x7100e80ba0
bool Unk_e80ba0(Unk_e80860_Node* self, Unk_23f4660* view) {
    auto it = std::find_if(
        self->field_18.begin(), self->field_18.end(),
        [view](const Unk_e80860_Ref& handle) { return Unk_e80860_Get(handle) == view; });
    if (it == self->field_18.end())
        return false;
    self->field_18.erase(it);
    Unk_e80860_Node::Of(view)->field_10 = Unk_e80860_Ref();
    return true;
}

// NON_MATCHING: a path of its own where there is no view above (the original reads field_10
// again), two instructions more.
// 0x7100e80d20
void Unk_e80d20(void* a0) {
    Unk_e80860_Node* self = static_cast<Unk_e80860_Node*>(a0);
    Unk_e80860_Ref above(self->field_10);
    if (above.m_ptr != nullptr && above.m_ptr->field_54 != 0) {
        Unk_23f4660* view = Unk_e80860_Get(above);
        Unk_e80860_Ref own(self->field_8);
        Unk_23f4660* child = Unk_e80860_Get(own);
        Unk_e80ba0(Unk_e80860_Node::Of(view), child);
    }
    self->Unk_ClearAbove();
}

// 0x7100e81830
Unk_239a418_Ref<Unk_e80860_View> Unk_e80860_Node::Unk_e81830(const char* name, bool deep) {
    return Unk_e80860_Node::Unk_e818f0(Unk_5cfaf0_Name(name, std::strlen(name)), deep);
}

static inline Unk_e80860_View* Unk_e80860_FindUnder(Unk_e80860_View* view,
                                                    const Unk_5cfaf0_Name& name) {
    return Unk_e80860_Node::Of(view)->Unk_e818f0(name, true).m_ptr;
}

// 0x7100e818f0
Unk_239a418_Ref<Unk_e80860_View> Unk_e80860_Node::Unk_e818f0(const Unk_5cfaf0_Name& name,
                                                             bool deep) {
    Unk_239a418_Ref<Unk_e80860_View> view = Unk_e80860_Lock(Unk_e80860_Ref(field_8).m_ptr);
    if (view.m_ptr != nullptr && Unk_e80860_IsNamed(*view.m_ptr, name))
        return view;
    for (const Unk_e80860_Ref& handle : field_18) {
        view = Unk_e80860_Lock(handle.m_ptr);
        if (view.m_ptr != nullptr && Unk_e80860_IsNamed(*view.m_ptr, name))
            return view;
        if (deep) {
            Unk_239a418_Ref<Unk_e80860_View> found = Unk_e80860_FindUnder(view.m_ptr, name);
            if (found.m_ptr != nullptr)
                return found;
        }
    }
    return Unk_239a418_Ref<Unk_e80860_View>();
}
