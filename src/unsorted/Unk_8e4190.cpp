// Scope: common
// Fills the list of an app and what its option bar offers. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// A text of at most a number of characters.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_8e4190_App {
    u8 _0[0xb8];
    u64 field_b8;  // the messages
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b8];
    u32 field_708;
    u32 field_70c;
};
PKMN_OFFSET_ASSERT(Unk_8e4190_App, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_8e4190_App, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_8e4190_App, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_8e4190_App, field_70c, 0x70c);

// What stands in an empty row of a list.
struct Unk_ebc990_Message {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8;  // its name
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_ebc990_Message, 0x18);
void Unk_ebc300(void* list, void* fill, void* text, u32 count, u32 arg);
void Unk_ebc990(void* list, void* message);

// The list's callback: what it holds, and its functions.
class Unk_8e4190_Callable {
public:
    template <class A, class B, class C, class D>
    Unk_8e4190_Callable(Unk_239a418_Ref<Unk_239a418> scene, A call, B destroy, C copy, D move) {
        new (field_20) Unk_239a418_Ref<Unk_239a418>(std::move(scene));
        const Calls calls = {
            reinterpret_cast<void (*)(void*)>(call), reinterpret_cast<void (*)(void*)>(destroy),
            reinterpret_cast<void (*)(const void*, void*)>(copy), reinterpret_cast<u64>(move)};
        field_0 = calls;
    }
    ~Unk_8e4190_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }
    struct Calls {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        u64 field_18;
    };

    Calls field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_8e4190_Callable, 0x80);
struct Unk_8e6820;
struct Unk_8e6860;
struct Unk_8e6860_arg1;
struct Unk_8e6880;
struct Unk_8e6880_arg1;
u32 Unk_8e67e0(void* self, u64 arg1, void* arg2, void* arg3) __attribute__((visibility("hidden")));
void Unk_8e6820_call(Unk_8e6820* self) __attribute__((visibility("hidden")));
void Unk_8e6860_call(const Unk_8e6860* self, Unk_8e6860_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_8e6880_set(Unk_8e6880* self, Unk_8e6880_arg1* value) __attribute__((visibility("hidden")));

extern const u64 Unk_1f19d98 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23bc830;
extern const Unk_5cfad0_Literal Unk_23bc848;
void* Unk_e7c160(void* app);
void Unk_eb75e0(u64 bar);

using Unk_8e4190_Ref = Unk_239a418_Ref<Unk_239a418>;
using Unk_8e4190_Ref2 = Unk_239a418_Ref2<Unk_239a418>;

static inline Unk_8e4190_Ref Unk_8e4190_Text(Unk_8e4190_App* self, u32 length) {
    return Unk_8e4190_Ref(Unk_New().Create<Unk_23a0e68>(
        static_cast<Unk_239a418_Allocator*>(Unk_e7c160(self)), length));
}
static inline void Unk_8e4190_Set(Unk_23f6118* bar, u32 index, u32 state, Unk_8e4190_Ref text) {
    bar->Unk_eb7570(index, state, text);
}
// Sets one of the bar's entries to a message.
static inline void Unk_8e4190_Say(Unk_23f6118* bar,
                                  u32 index,
                                  u32 state,
                                  Unk_8e4190_Ref2 scene,
                                  u64 key,
                                  const Unk_8e4190_Ref2& text) {
    Unk_67d450(scene.m_ptr, &key, text.m_ptr);
    Unk_8e4190_Set(bar, index, state, Unk_8e4190_Ref(text.m_ptr));
}

static inline void Unk_8e4190_Fill(Unk_23f65d0* list,
                                   Unk_8e4190_Callable& fill,
                                   Unk_8e4190_Ref text) {
    Unk_ebc300(list, &fill, &text, 1, 0);
}

static inline void Unk_8e4190_SetEmpty(Unk_23f65d0* list, const Unk_ebc990_Message& message) {
    Unk_ebc990(list, const_cast<Unk_ebc990_Message*>(&message));
}

// 0x71008e4190
void Unk_8e4190(Unk_8e4190_App* self) {
    u64 messages = self->field_b8;
    Unk_23f65d0* list = self->field_548->Unk_a7bb80<Unk_23f65d0>(Unk_23bc830.Unk_5cfad0());
    Unk_8e4190_Ref2 scene(Unk_e7eb10(messages, self->field_708).m_ptr->field_60);
    Unk_8e4190_Ref text = Unk_8e4190_Text(self, 0x80);
    Unk_67d450(scene.m_ptr, const_cast<u64*>(&Unk_1f19d98), text.m_ptr);
    Unk_8e4190_Callable fill(Unk_8e4190_Ref(scene.m_ptr), &Unk_8e67e0, &Unk_8e6820_call,
                             &Unk_8e6860_call, &Unk_8e6880_set);
    Unk_8e4190_Fill(list, fill, Unk_8e4190_Ref(text.m_ptr));
    Unk_8e4190_SetEmpty(
        list, {Unk_e7eb10(messages, self->field_70c).m_ptr->field_60, 0x7eb69bb1cbd2dcba, 0});
}

// 0x71008e4460
void Unk_8e4460(Unk_8e4190_App* self) {
    u64 messages = self->field_b8;
    Unk_23f6118* bar = self->field_548->Unk_a7bb80<Unk_23f6118>(Unk_23bc848.Unk_5cfad0());
    Unk_8e4190_Ref2 scene(Unk_e7eb10(messages, self->field_708).m_ptr->field_60);
    Unk_8e4190_Ref made = Unk_8e4190_Text(self, 0x20);
    Unk_8e4190_Ref2 text(made.m_ptr);
    Unk_eb75e0(reinterpret_cast<u64>(bar));
    struct Entry {
        u64 key;
        u32 state;
    };
    static const Entry entries[] = {
        {0x11c8d4e4d9a64640, 1},
        {0x11c8d7e4d9a64b59, 0},
        {0x11c8d6e4d9a649a6, 3},
    };
    for (u32 i = 0; i < 3; ++i)
        Unk_8e4190_Say(bar, i, entries[i].state, scene, entries[i].key, text);
    Unk_eb7730(bar);
}
