// Scope: common
// The view of a popup: its two texts filled in, its panel sized to a text, and what makes four of
// them. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/app_start.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_c6e010_Callable.h"

#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_1311c60;
struct Unk_23f4760;
struct Unk_27789b0;
struct Unk_23a0e68;
struct Unk_685dd0;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_e83b20;

class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 capacity);

    u8 _60[0x20];
};
class Unk_23f3030 : public Unk_23f4660 {};

// A view's texts.
class Unk_e68000_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e68000_Parts, field_2e0, 0x2e0);

struct Unk_e68000_View {
    Unk_23f4760* Panes() { return reinterpret_cast<Unk_23f4760*>(_100); }

    u8 _0[0x100];
    u8 _100[0x1b0];
    Unk_239a418_Ref<Unk_e68000_Parts> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e68000_View, field_2b0, 0x2b0);

UNK_LOCAL extern const u64 Unk_1f25fe0;
UNK_LOCAL extern const u64 Unk_1f25fe8;
UNK_LOCAL extern const u64 Unk_1f25ff0;
UNK_LOCAL extern const u64 Unk_1f25ff8;
UNK_LOCAL extern const u64 Unk_1f26000;
UNK_LOCAL extern const u64 Unk_1f26020;
UNK_LOCAL extern const u64 Unk_1f26030;
UNK_LOCAL extern const u64 Unk_1f26038;
UNK_LOCAL extern const u64 Unk_1f26040;
UNK_LOCAL extern const u64 Unk_1f26048;

void Unk_1311c60_call(Unk_1311c60* message, void* buffer, Unk_239a418& text);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* text);
u32 Unk_67bfc0(void* text);
void Unk_685dd0_call(const Unk_685dd0* self, void*);
void Unk_e83430_call(const Unk_e83430* view, void* name);
void Unk_e83540(Unk_23f4760* view, const u64& name, const Unk_23d4470_Callable& then);
void Unk_e83850_call(const Unk_e83850* view, void* name);
void Unk_e83930(Unk_23f4760* view, const u64& name, f32 frame);
void Unk_e83a40(Unk_23f4760* view);
void Unk_e83b20_call(const Unk_e83b20* view, void* name, void* text, u32 language);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32) noexcept;
}
}  // namespace diag
}  // namespace nn

struct Unk_17b5e50_Rect {
    Unk_17b5e50_Rect(const Unk_17b5e50_Rect& other);

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
Unk_17b5e50_Rect Unk_17b5e50(const Unk_27789b0* text);

namespace {

inline void* Unk_Chars(const Unk_239a418* text) {
    return reinterpret_cast<void*>(
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text)));
}
inline void Unk_SetText(Unk_23f4760* view, const u64& name, const Unk_239a418* text) {
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(view), const_cast<u64*>(&name),
                    Unk_Chars(text), 10);
}
inline void Unk_Stop(Unk_23f4760* view, const u64& name) {
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(view), const_cast<u64*>(&name));
}
inline void Unk_Play(Unk_23f4760* view, const u64& name) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(view), const_cast<u64*>(&name));
}
inline void Unk_PlayThen(Unk_23f4760* view, const u64& name, Unk_c6e010_Callable then) {
    Unk_e83540(view, name, reinterpret_cast<const Unk_23d4470_Callable&>(then));
}

}  // namespace

struct Unk_e68370_arg1 {
    u64 field_0;
};
struct Unk_e68370 {
    u64 field_0;
};
struct Unk_e68380_arg1 {
    u64 field_0;
};
struct Unk_e68380 {
    u64 field_0;
};
UNK_LOCAL bool Unk_e68330(void* a0);
UNK_LOCAL void Unk_e68360_update();
UNK_LOCAL void Unk_e68370_set(const Unk_e68370* self, Unk_e68370_arg1* value);
UNK_LOCAL void Unk_e68380_set(const Unk_e68380* self, Unk_e68380_arg1* value);

// 0x7100e68000
void Unk_e68000(u64 a0, void* a1, void* a2) {
    Unk_e68000_View* self = reinterpret_cast<Unk_e68000_View*>(a0);
    const Unk_239a418_Ref<Unk_239a418>& title = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1);
    const Unk_239a418_Ref<Unk_239a418>& text = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2);
    Unk_23f4760* view = self->Panes();
    Unk_SetText(view, Unk_1f25fe0, title.m_ptr);
    Unk_SetText(view, Unk_1f25fe8, text.m_ptr);
    Unk_e83a40(view);
    Unk_Stop(view, Unk_1f25ff0);
    Unk_Stop(view, Unk_1f25ff8);
    {
        const Unk_c6e010_Callable then = Unk_c6e010_Callable(
            Unk_c6e010_Words(Unk_e68330, Unk_e68360_update, Unk_e68370_set, Unk_e68380_set), self);
        Unk_PlayThen(view, Unk_1f25ff0, then);
    }
    const bool has = Unk_Chars(text.m_ptr) != nullptr && Unk_67bfc0(Unk_Chars(text.m_ptr)) != 0;
    Unk_e83930(view, Unk_1f26000, has ? 1.0f : 0.0f);
}

// 0x7100e68330
UNK_LOCAL bool Unk_e68330(void* a0) {
    Unk_e68000_View* self = *static_cast<Unk_e68000_View**>(a0);
    Unk_Play(self->Panes(), Unk_1f25ff8);
    return true;
}

// 0x7100e68360
UNK_LOCAL void Unk_e68360_update() {}

// 0x7100e68370
UNK_LOCAL void Unk_e68370_set(const Unk_e68370* self, Unk_e68370_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100e68380
UNK_LOCAL void Unk_e68380_set(const Unk_e68380* self, Unk_e68380_arg1* value) {
    value->field_0 = self->field_0;
}

// What makes the four popups.
struct Unk_e68480_Popup {
    u8 _0[0x8];
    Unk_239a418_Ref<Unk_23f3030> field_8;
};
struct Unk_e68480_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    Unk_790260_Owner* field_10;
    u8 _18[0x8];
    Unk_239a418_Ref<Unk_23a0e68> field_20;
    u8 _28[0x8];
    Unk_e68480_Popup field_30[4];
};
PKMN_OFFSET_ASSERT(Unk_e68480_Self, field_30, 0x30);

static inline Unk_239a418_Ref<Unk_23f3030> Unk_AddPopup(Unk_790260_Owner* owner, const char* name) {
    return owner->Unk_790140<Unk_23f3030>(owner->field_58, nullptr, name);
}

// 0x7100e68480
void Unk_e68480(void* a0) {
    Unk_e68480_Self* self = static_cast<Unk_e68480_Self*>(a0);
    if (self->field_10 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_20 = Unk_NewRef<Unk_23a0e68>(self->field_8, 0x200);
    self->field_30[0].field_8 = Unk_AddPopup(self->field_10, "PopupView_00");
    self->field_30[1].field_8 = Unk_AddPopup(self->field_10, "PopupView_01");
    self->field_30[2].field_8 = Unk_AddPopup(self->field_10, "PopupView_02");
    self->field_30[3].field_8 = Unk_AddPopup(self->field_10, "PopupView_03");
}

// A pane that's as wide as its text.
struct Unk_e69bb0_Size {
    f32 field_0;
    f32 field_4;
};
struct Unk_e69bb0_Pane {
    void SetSize(const Unk_e69bb0_Size& size) {
        field_50 = size;
        field_58_4 = true;
    }

    u8 _0[0x50];
    Unk_e69bb0_Size field_50;
    u8 field_58_0 : 4, field_58_4 : 1, : 3;
    u8 _59[0x81];
    u16 field_da;
    u16 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_e69bb0_Pane, field_da, 0xda);
struct Unk_e69bb0_Panel {
    Unk_e69bb0_Pane* field_0;
    u8* field_8;
};
struct Unk_e69bb0_Self : Unk_e68000_View {
    u8 _2b8[0x318];
    Unk_685dd0* field_5d0;
    u8 _5d8[0x8];
    Unk_e69bb0_Panel field_5e0;
    Unk_e69bb0_Panel field_5f0;
    bool field_600;
    bool field_601;
};
PKMN_OFFSET_ASSERT(Unk_e69bb0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e69bb0_Self, field_600, 0x600);

static inline bool Unk_HasLines(const u16* text) {
    for (; *text != 0; ++text) {
        if (*text == '\n')
            return true;
    }
    return false;
}

// 0x7100e69bb0
void Unk_e69bb0(Unk_e69bb0_Self* self, void* message) {
    if (message == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (!self->field_600) {
        Unk_239a418_Ref<Unk_239a418> text =
            Unk_239a418_Ref2<Unk_e68000_Parts>(self->field_2b0).m_ptr->field_2e8;
        Unk_23f4760* view = self->Panes();
        Unk_239a418_Ref<Unk_239a418> values =
            Unk_239a418_Ref2<Unk_e68000_Parts>(self->field_2b0).m_ptr->field_2e0;
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(values.m_ptr), text.m_ptr,
                         *static_cast<Unk_239a418*>(message));
        const Unk_e69bb0_Panel* panel;
        const u64* name;
        f32 frame;
        if (Unk_HasLines(static_cast<const u16*>(Unk_Chars(text.m_ptr)))) {
            panel = &self->field_5f0;
            name = &Unk_1f26030;
            frame = 1.0f;
        } else {
            panel = &self->field_5e0;
            name = &Unk_1f26020;
            frame = 0.0f;
        }
        Unk_e69bb0_Pane* pane = panel->field_0;
        u8* label = panel->field_8;
        const f32 left = pane->field_da;
        const f32 right = pane->field_dc;
        const f32 height = pane->field_50.field_4;
        Unk_SetText(view, *name, text.m_ptr);
        const Unk_17b5e50_Rect rect = Unk_17b5e50(reinterpret_cast<const Unk_27789b0*>(label));
        pane->SetSize({rect.field_8 - rect.field_0 + left + right, height});
        Unk_e83930(view, Unk_1f26038, frame);
        Unk_685dd0_call(self->field_5d0, label + 0xb0);
        Unk_Stop(view, Unk_1f26040);
        Unk_Play(view, Unk_1f26048);
    }
    self->field_600 = true;
    self->field_601 = true;
}
