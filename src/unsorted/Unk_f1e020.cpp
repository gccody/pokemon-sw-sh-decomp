// Scope: common
// A state's steps (0x7100f1e020) and what they start: the load of a window
// (0x7100f1eb80).
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_10783c0.h"

// The type 0x71027d9350: its getter is out of line.
struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d9380.
struct Unk_23f41d0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
class Unk_23fb9c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    u8 _60[0x708 - 0x60];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_708, 0x708);
class Unk_23c6478 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};

struct Unk_24ba560_Data {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_268, 0x268);
extern Unk_24ba560_Data* Unk_24ba560;

struct Unk_a777c0;
void Unk_a777c0_setField7c0(Unk_a777c0* self, void* value);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_a75c00(void* a0, void* a1, void* a2);

struct Unk_24ba708_Data {
    u8 _0[0x11ae8];
    u32 field_11ae8;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data, field_11ae8, 0x11ae8);
extern Unk_24ba708_Data* Unk_24ba708;

class Unk_f1e020_Bag : public Unk_239a418_Base, public Unk_239a418_Interfaces {
public:
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_f1e020_Bag, field_58, 0x58);

struct Unk_f1e020_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x90 - 0x68];
    Unk_239a418_Ref<Unk_f1e020_Bag> field_90;
};
PKMN_OFFSET_ASSERT(Unk_f1e020_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f1e020_Context, field_90, 0x90);

// What 0x71012c9b90 is asked for.
struct Unk_12c9b90_Request {
    struct Part {
        Part() : field_0(0), field_4(0), field_8(0) {}

        u32 field_0;
        u32 field_4;
        u8 field_8;
    };

    // An object it doesn't hold.
    struct Object {
        Object() : field_0(nullptr) {}
        Object(Unk_239a418* object) : field_0(object) {}
        Object& operator=(const Object& other) {
            field_0 = other.field_0;
            return *this;
        }

        Unk_239a418* field_0;
    };

    Unk_12c9b90_Request() {}

    u32 field_0 = 8;
    s32 field_4 = -1;
    s32 field_8 = -1;
    u32 field_c = 6;
    s32 field_10 = -1;
    bool field_14 = false;
    bool field_15 = false;
    Object field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Part field_30;
    u32 field_3c = 3;
    u32 field_40 = 1;
    Unk_239a418_Ref<Unk_239a418> field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c9b90_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12c9b90_Request, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12c9b90_Request, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_12c9b90_Request, 0x50);

// What the window is told, and what it gives back.
struct Unk_f1e020_Window {
    struct Item {
        u16 field_0;
        u16 field_2;
    };

    u64 field_0;
    u32 field_8;
    u32 field_c;
    u8 _10;
    bool field_11;
    u8 _12[0x48 - 0x12];
    bool field_48;
    u32 field_4c;
    Item field_50;
    u32 field_54;
    u16 field_58;
    u16 field_5a;
    u8 _5c[0x1a4 - 0x5c];
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_f1e020_Window, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f1e020_Window, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_f1e020_Window, field_1a4, 0x1a4);

// What the live communication's app leaves behind.
struct Unk_f1e020_Result {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    Unk_239a418_Ref<Unk_239a418> field_10;
    s32 field_18;
    s32 field_1c;
    alignas(16) Unk_10783c0_Optional<Unk_10783c0_Record> field_20;
};
PKMN_OFFSET_ASSERT(Unk_f1e020_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1e020_Result, field_20, 0x20);

struct Unk_f1e020_State {
    bool IsPicked() const { return field_90.field_18 != -1 && field_90.field_1c != -1; }

    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x90 - 0x6c];
    Unk_f1e020_Result field_90;
    Unk_12c9b90_Request field_300;
    Unk_239a418_Ref<Unk_239a418_Handle> field_350;
    u32 field_358;
    Unk_239a418_Ref<Unk_239a418_Handle> field_360;
    Unk_f1e020_Window field_368;
    bool field_510;
};
PKMN_OFFSET_ASSERT(Unk_f1e020_State, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f1e020_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f1e020_State, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_f1e020_State, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_f1e020_State, field_510, 0x510);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_f1ea70(void* a0, void* a1, void* a2);
void Unk_f1e980(void* result, void* allocator);
Unk_239a418_Ref<Unk_239a418> Unk_f1f030(void* result);
void Unk_12c9b90(void* context, u64 request);
void Unk_f975a0(void* context, void* record);
void Unk_a6e240(void* context);

// The object a handle still refers to, if it's a T.
template <class T>
inline Unk_239a418_Ref<T> Unk_f1e020_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// 0x7100f1eb80
void Unk_f1eb80(Unk_f1e020_State* self, Unk_f1e020_Context* context) {
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
    self->field_360 =
        Unk_a75c00(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr, allocator, &allocator);
    Unk_a777c0_setField7c0(
        reinterpret_cast<Unk_a777c0*>(Unk_f1e020_Lock<Unk_23c6478>(self->field_360).m_ptr),
        &self->field_368);
    self->field_68 = 4;
}

// Whether what the handle refers to is still there.
inline bool Unk_f1e020_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

inline void Unk_f1e020_Open(Unk_f1e020_State* self, Unk_f1e020_Context* context) {
    if (!self->IsPicked()) {
        self->field_368.field_54 = 2;
        self->field_368.field_58 = 0;
        self->field_368.field_5a = 0;
    }
    Unk_f1eb80(self, context);
}

inline void Unk_f1e020_Prepare(Unk_f1e020_Window* window) {
    window->field_0 = 1;
    window->field_48 = true;
    window->field_8 = 0;
    window->field_c = 1;
    window->field_11 = true;
    window->field_4c = 0;
}

inline void Unk_f1e020_SetItem(Unk_f1e020_Window* window, u16 value) {
    if (value == 0xffff)
        window->field_50 = Unk_f1e020_Window::Item();
    else
        window->field_50.field_0 = value;
}
// What a bag holds.
inline Unk_239a418_Ref<Unk_239a418> Unk_f1e020_GetItems(Unk_239a418_Ref<Unk_f1e020_Bag> bag) {
    return bag.m_ptr->field_58;
}

inline void Unk_f1e020_PrepareWith(Unk_f1e020_Window* window, u16 value) {
    Unk_f1e020_Prepare(window);
    Unk_f1e020_SetItem(window, value);
}

// What was picked, null for nothing. The reference to it isn't kept.
inline Unk_239a418* Unk_f1e020_GetPicked(Unk_f1e020_Result* result) {
    const bool has = Unk_f1f030(result).m_ptr != nullptr;
    return has ? Unk_f1f030(result).m_ptr : nullptr;
}

// 0x7100f1e020
u32 Unk_f1e020(Unk_f1e020_State* self, Unk_f1e020_Context* context) {
    switch (self->field_68) {
        case 0: {
            if (self->field_358 != 0) {
                self->field_358--;
                return 0;
            }
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            Unk_f1e980(&self->field_90, allocator);
            self->field_350 = Unk_f1ea70(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr,
                                         allocator, &allocator);
            Unk_f1e020_Lock<Unk_23fb9c8>(self->field_350).m_ptr->field_708 = &self->field_90;
            self->field_68 = 1;
            return 0;
        }
        case 1:
            if (Unk_f1e020_IsAlive(self->field_350))
                return 0;
            switch (self->field_90.field_0) {
                case 1:
                    self->field_300.field_0 = 7;
                    self->field_300.field_18 = Unk_f1e020_GetPicked(&self->field_90);
                    self->field_300.field_c = 6;
                    self->field_300.field_10 = -1;
                    Unk_12c9b90(context, reinterpret_cast<u64>(&self->field_300));
                    self->field_68 = 2;
                    return 0;
                case 2:
                    self->field_68 = 3;
                    return 0;
                case 3: {
                    Unk_10783c0_Optional<Unk_10783c0_Record> record = self->field_90.field_20;
                    Unk_f975a0(context, &record);
                    self->field_510 = false;
                    self->field_68 = 7;
                    return 0;
                }
                case 8:
                    Unk_a6e240(context);
                    self->field_68 = 6;
                    return 0;
                case 4:
                case 5:
                case 6:
                case 7:
                default:
                    Unk_24ba708->field_11ae8 = 0;
                    return 1;
            }
        case 2: {
            const u32 answer = self->field_300.field_c;
            self->field_68 = 0;
            if (answer == 3)
                self->field_90.field_4 = 2;
            else if (answer == 4)
                self->field_68 = 3;
            self->field_90.field_0 = 0;
            return 0;
        }
        case 3:
            Unk_f1e020_Prepare(&self->field_368);
            self->field_368.field_50 = Unk_f1e020_Window::Item();
            Unk_f1e020_Open(self, context);
            return 0;
        case 4:
            if (Unk_f1e020_IsAlive(self->field_360))
                return 0;
            if (self->field_368.field_1a4 == 2) {
                self->field_68 = 5;
                self->field_300 = Unk_12c9b90_Request();
                self->field_300.field_4 = self->field_368.field_50.field_0;
                self->field_300.field_14 = true;
                if (self->field_368.field_4c == 0) {
                    self->field_300.field_0 = 2;
                } else if (self->field_368.field_50.field_2 == 0) {
                    self->field_300.field_0 = 0;
                    self->field_300.field_20 = Unk_f1e020_GetItems(context->field_90);
                } else {
                    self->field_300.field_0 = 6;
                    self->field_300.field_8 = self->field_368.field_50.field_2 - 1;
                }
                Unk_12c9b90(context, reinterpret_cast<u64>(&self->field_300));
                return 0;
            }
            self->field_68 = 0;
            self->field_90.field_0 = 0;
            self->field_90.field_4 = 3;
            if (self->field_368.field_54 == 0) {
                self->field_90.field_1c = self->field_368.field_58;
                self->field_90.field_18 = self->field_368.field_5a;
            } else {
                self->field_90.field_1c = -1;
                self->field_90.field_18 = -1;
            }
            return 0;
        case 5:
            Unk_f1e020_PrepareWith(&self->field_368, self->field_300.field_4);
            Unk_f1e020_Open(self, context);
            return 0;
        case 6:
            self->field_68 = 0;
            self->field_90.field_0 = 0;
            self->field_90.field_4 = 1;
            return 0;
        case 7:
            return 1;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
}
