// Scope: common
//
// Hands a view's messages (an Unk_236d3f8, src/unsorted/Unk_23f6328.h) to it
// and to the views under it: once one takes them, the rest get empty ones.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "unsorted/Unk_23f6328.h"

bool Unk_e80e90(void* view);
u64 Unk_e83200(void* a0, void* messages);

// What a view's field_5a0 is to this file: the views under it.
class Unk_e81040_Tree {
public:
    virtual void vf0();
    virtual void vf1();
    virtual const std::vector<Unk_239a418_Ref<Unk_239a418_Handle>>& vf2();
};

// A view, whose slot 16 is given the messages.
class Unk_e81040_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16(const Unk_236d3f8* messages);
};

// The view type, through the getter this TU calls.
class Unk_e81040_Base : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_e81640(); }
};

struct Unk_e7f2e0_Self {
    u8 _0[0x60];
    Unk_23f4660* field_60;
    Unk_23f4660* field_68;
    Unk_23f4660* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e7f2e0_Self, field_60, 0x60);

// 0x7100e81040
bool Unk_e81040(Unk_23f4660* view, const Unk_236d3f8* messages) {
    if (messages == nullptr)
        return false;
    Unk_236d3f8 none;
    for (const auto& handle : reinterpret_cast<Unk_e81040_Tree*>(view->field_5a0.get())->vf2()) {
        Unk_239a498* object = handle.m_ptr == nullptr
                                  ? nullptr
                                  : reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
        if (Unk_e81040(Unk_DynamicCast<Unk_e81040_Base>(object), messages))
            messages = &none;
    }
    view->field_5ca = false;
    Unk_e83200(&view->field_100, const_cast<Unk_236d3f8*>(messages));
    reinterpret_cast<Unk_e81040_View*>(view)->vf16(view->field_5ca ? &none : messages);
    return view->field_5ca;
}

// 0x7100e7f2e0
void Unk_e7f2e0(void* a0, const Unk_236d3f8* messages) {
    Unk_e7f2e0_Self* self = static_cast<Unk_e7f2e0_Self*>(a0);
    Unk_236d3f8 none;
    Unk_e81040(self->field_60, messages);
    Unk_e81040(self->field_68, Unk_e80e90(self->field_60) ? &none : messages);
    Unk_e81040(self->field_70, &none);
}
