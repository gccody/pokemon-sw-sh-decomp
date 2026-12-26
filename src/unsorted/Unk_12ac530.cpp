// Scope: common
// Asks a question with two answers: the texts go into the window's panes
// (src/unsorted/Unk_12ad690.cpp has the same for four answers), and the callable is kept for the
// answer. Placeholder names: rename once the classes are known.
#include <types.h>
#include <algorithm>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_bbd240.h"

struct Unk_e807f0;

// The window (type 0x71027ee7e8).
class Unk_242b6f0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool Unk_On(u32 kind) const { return kind == 2 ? false : kind == 1 ? true : !field_b1; }

    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
    u8 _80[0xb1 - 0x80];
    bool field_b1;
};
PKMN_OFFSET_ASSERT(Unk_242b6f0, field_b1, 0xb1);

class Unk_12ac530_View {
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
    virtual void vf16();
    virtual void vf17(const Unk_bbd240_State* state, const Unk_bbd240_Panes* panes);
};

struct Unk_12ac530_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x7c - 0x70];
    u32 field_7c;
    Unk_12ac530_View* field_80;
    u8 _88[0x110 - 0x88];
    Unk_add740_Callable field_110;
};
PKMN_OFFSET_ASSERT(Unk_12ac530_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ac530_Self, field_110, 0x110);

// 0x71012a43e0: sets a pane's text by its key.
void Unk_12a43e0(void* self, void* pane, void* key);
void Unk_e807f0_call(Unk_e807f0*, bool);

inline Unk_239a498* Unk_HandleObject(const Unk_239a418_Ref<Unk_239a418>& handle) {
    Unk_239a418* p = handle.m_ptr;
    if (p == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_239a498*>(reinterpret_cast<Unk_239a418_Handle*>(p)->field_60);
}

struct Unk_12ac530_Panes {
    Unk_12ac530_Panes() {
        for (void*& pane : field_0)
            pane = nullptr;
    }
    void Unk_Set(std::initializer_list<void*> list) {
        u32 count = 0;
        for (void* pane : list)
            field_0[count++] = pane;
    }
    void* field_0[7];
};

inline void Unk_SetPanes(Unk_bbd240_Panes* to, std::initializer_list<void*> given) {
    Unk_12ac530_Panes list;
    list.Unk_Set(given);
    reinterpret_cast<Unk_12ac530_Panes&>(*to) = list;
    to->field_38 = true;
    to->field_3a = 0xffff;
    to->field_3c = 0;
}

// NON_MATCHING: the original copies the two answers' panes one by one from the local list and
// clears the others apart; its stores into the state come later.
// 0x71012ac530
void Unk_12ac530(void* a0, u64 key, void* keys, u32 kind, void* callable, bool now) {
    Unk_12ac530_Self* self = static_cast<Unk_12ac530_Self*>(a0);
    Unk_bbd240_State state;
    state.field_0 = nullptr;
    state.field_8 = nullptr;
    state.field_10 = true;
    state.field_11 = true;
    state.field_12 = false;
    Unk_bbd240_Panes panes;
    {
        Unk_242b6f0* window = Unk_DynamicCast<Unk_242b6f0>(Unk_HandleObject(self->field_68));
        u64* const answers = static_cast<u64*>(keys);
        Unk_12a43e0(window, window->field_60, &key);
        Unk_12a43e0(window, window->field_70, &answers[0]);
        Unk_12a43e0(window, window->field_78, &answers[1]);
        const bool on = window->Unk_On(kind);
        state.field_0 = window->field_60;
        state.field_8 = nullptr;
        state.field_10 = false;
        state.field_11 = on;
        state.field_12 = false;
        Unk_SetPanes(&panes, {window->field_70, window->field_78});
    }
    reinterpret_cast<u8*>(Unk_DynamicCast<Unk_242b6f0>(Unk_HandleObject(self->field_68)))[0xb1] = 1;
    self->field_80->vf17(&state, &panes);
    self->field_7c = 2;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    self->field_110.Assign(self->field_110.field_0.field_8,
                           *static_cast<const Unk_add740_Callable*>(callable));
    if (now)
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
}
