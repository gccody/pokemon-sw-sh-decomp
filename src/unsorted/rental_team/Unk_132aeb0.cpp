// Scope: common
//
// The rental teams' view "ViewSelectMode": what fills its panes in and sets what its buttons
// call. Placeholder names: rename once the class is known.
#include <utility>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

struct Unk_e7f7c0;
struct Unk_132b470;

struct Unk_e7eb10_Object : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;

    Unk_239a418_Ref<Unk_239a418> Unk_Get60() const { return field_60; }
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

// What the buttons call (src/unsorted/leaf/Unk_132b470.cpp).
struct Unk_132b9f0;
struct Unk_132ba20;
struct Unk_132ba30;
void Unk_132b9f0_set(const Unk_132b9f0* self) __attribute__((visibility("hidden")));
void Unk_132ba10_update() __attribute__((visibility("hidden")));
void Unk_132ba20_set(const Unk_132ba20* self, Unk_132ba20* value)
    __attribute__((visibility("hidden")));
void Unk_132ba30_set(const Unk_132ba30* self, Unk_132ba30* value)
    __attribute__((visibility("hidden")));

class Unk_24306f8;

// A type-erased callable (as Unk_c6e010_Callable, src/unsorted/Unk_c6e010_Callable.h) that
// captures the view and a button's index.
class Unk_24306f8_Callable {
public:
    struct Ops {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };
    struct Closure {
        Unk_24306f8* field_0;
        u32 field_8;
    };

    Unk_24306f8_Callable(Unk_24306f8* view, u32 index) {
        Closure* closure = reinterpret_cast<Closure*>(&field_20);
        closure->field_0 = view;
        closure->field_8 = index;
        field_0.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_132b9f0_set);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_132ba10_update);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_132ba20_set);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(&Unk_132ba30_set);
    }
    ~Unk_24306f8_Callable() { Unk_Reset(); }

    Unk_24306f8_Callable& operator=(const Unk_24306f8_Callable& other) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    void Unk_Reset() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }
};
PKMN_SIZE_ASSERT(Unk_24306f8_Callable, 0x80);
PKMN_SIZE_ASSERT(Unk_24306f8_Callable::Closure, 0x10);

// A button of a view's panes, by its name's hash.
struct Unk_e83f20_Button : Unk_239a418 {
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    u8 _100[0x150 - 0x100];
    Unk_24306f8_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_e83f20_Button, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e83f20_Button, field_150, 0x150);

struct Unk_e843d0_Object : Unk_239a418 {
    u8 _60[0x148 - 0x60];
    bool field_148;
};
PKMN_OFFSET_ASSERT(Unk_e843d0_Object, field_148, 0x148);

u64 Unk_e7f7c0_get(const Unk_e7f7c0* view);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void* Unk_e7fdc0(void* view, void* name);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 arg4);
void* Unk_e843d0(void* panes, void* key);
void* Unk_e83f20(void* panes, void* key);
void* Unk_e840a0(Unk_23f4760* panes, const char* name);
void Unk_14e6550(u64 list, void* position, bool, bool);
void Unk_14e1a30(u64 list, bool active);

// The names of its panes.
extern u64 Unk_1f339a0 __attribute__((visibility("hidden")));
extern u64 Unk_1f339a8 __attribute__((visibility("hidden")));
extern u64 Unk_1f339b0 __attribute__((visibility("hidden")));

// What it shows: the messages, and the names of two of them.
struct Unk_24306f8_Texts {
    u32 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_24306f8_Texts, 0x18);

class Unk_24306f8 : public Unk_23f4660 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;

    // The button of that name, which calls this with `index`.
    Unk_239a418_Ref<Unk_e83f20_Button> Unk_SetButton(u64 name, u32 index) {
        Unk_239a418_Ref<Unk_e83f20_Button> button(
            static_cast<Unk_e83f20_Button*>(Unk_e83f20(&field_100, &name)));
        UNK_CHECK(button.m_ptr != nullptr);
        const Unk_24306f8_Callable callable(this, index);
        button.m_ptr->field_150 = callable;
        return button;
    }

    Unk_24306f8_Texts field_5d0;
    bool field_5e8;
    u32 field_5ec;
    u32 field_5f0;  // the position in the grid
    Unk_239a418_Ref<Unk_e843d0_Object> field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_24306f8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24306f8, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_24306f8, field_5f8, 0x5f8);

// 0x710132aeb0
void Unk_24306f8::vf8() {
    Unk_e7fdc0(this, const_cast<char*>("ViewSelectMode"));
    Unk_239a418_Ref<Unk_e7eb10_Object> messages =
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), field_5d0.field_0);
    UNK_CHECK(messages.m_ptr != nullptr);
    Unk_23f4760& panes = field_100;
    Unk_239a418* text = messages.m_ptr->Unk_Get60().m_ptr;
    UNK_CHECK(text != nullptr);
    Unk_8f19b0(&panes, Unk_1f339a0, Unk_239a418_Ref<Unk_239a418>(text), field_5d0.field_8, 10);
    Unk_8f19b0(&panes, Unk_1f339a8, Unk_239a418_Ref<Unk_239a418>(text), field_5d0.field_10, 10);
    {
        Unk_239a418_Ref<Unk_e843d0_Object> list(
            static_cast<Unk_e843d0_Object*>(Unk_e843d0(&panes, &Unk_1f339b0)));
        std::swap(field_5f8.m_ptr, list.m_ptr);
    }
    field_5f8.m_ptr->field_148 = true;
    Unk_SetButton(0xcb90e8fee502ddd8, 0);
    Unk_SetButton(0xcb90e9fee502df8b, 1);
    Unk_SetButton(0xfc65d3908de40e72, 2).m_ptr->field_f8 = 0x2000000000000;
    Unk_SetButton(0xcb90a1fee5026533, 3).m_ptr->field_f8 = 0x800000000;
    if (void* grid = Unk_e840a0(&panes, "grid"))
        Unk_14e6550(reinterpret_cast<u64>(grid), &field_5f0, true, false);
    if (field_5f8.m_ptr != nullptr)
        Unk_14e1a30(reinterpret_cast<u64>(field_5f8.m_ptr), false);
}
