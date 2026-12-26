// Scope: common
// A state's steps: the window it opens, what it's left with, and the box and the place in it
// it hands on. 0 while it waits, 1 at the end.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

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

struct Unk_1354890;
struct Unk_24ba4e0_Data {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_228, 0x228);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_a777c0;
void Unk_a777c0_setField7c0(Unk_a777c0* self, void* value);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_a75c00(void* a0, void* a1, void* a2);
u32 Unk_1354890_getField56e(const Unk_1354890* self);
void Unk_d6fc90(void* self);

struct Unk_d6f910_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x90 - 0x68];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6f910_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6f910_Context, field_90, 0x90);

// What's picked: how it ended, then a box and a place in it.
struct Unk_d6f910_Result {
    u8 _0[0x300];
    s64 field_300;
    u64 field_308;
    u64 field_310;
};
PKMN_OFFSET_ASSERT(Unk_d6f910_Result, field_310, 0x310);

struct Unk_d6f910_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x88 - 0x6c];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 field_90[0xdc - 0x90];
    u32 field_dc;
    u16 field_e0;
    u16 field_e2;
    u8 _e4[0x234 - 0xe4];
    u32 field_234;
    Unk_239a418_Ref<Unk_239a418_Handle> field_238;
    u8 _240[0x4];
    u32 field_244;
    u8 _248[0x2c8 - 0x248];
    Unk_d6f910_Result* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_d6f910_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6f910_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d6f910_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_d6f910_Self, field_2c8, 0x2c8);

// The object a handle still refers to, if it's a T.
template <class T>
inline Unk_239a418_Ref<T> Unk_d6f910_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// Whether what the handle refers to is still there.
inline bool Unk_d6f910_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

inline u32 Unk_d6f910_Box(const Unk_d6f910_Context* context) {
    Unk_239a418_Ref<Unk_239a418> held(context->field_90);
    return Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(
        Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).m_ptr));
}

// 0x7100d6f910
u32 Unk_d6f910(Unk_d6f910_Self* self, Unk_d6f910_Context* context) {
    switch (self->field_68) {
        case 0: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            self->field_88 = Unk_a75c00(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr,
                                        allocator, &allocator);
            Unk_a777c0_setField7c0(
                reinterpret_cast<Unk_a777c0*>(Unk_d6f910_Lock<Unk_23c6478>(self->field_88).m_ptr),
                &self->field_90);
            self->field_68 = 1;
            return 0;
        }
        case 1:
            if (Unk_d6f910_IsAlive(self->field_88))
                return 0;
            if (self->field_234 == 0)
                self->field_68 = 4;
            else if (self->field_234 == 2)
                self->field_68 = 2;
            else
                return 1;
            return 0;
        case 2:
            Unk_d6fc90(self);
            self->field_68 = 3;
            return 0;
        case 3:
            if (Unk_d6f910_IsAlive(self->field_238))
                return 0;
            self->field_68 = 0;
            self->field_e0 = self->field_244;
            return 0;
        case 4:
            if (Unk_d6f910_Result* result = self->field_2c8) {
                switch (self->field_dc) {
                    case 2:
                        result->field_300 = -1;
                        break;
                    case 0:
                        result->field_300 = 0;
                        result->field_308 = Unk_d6f910_Box(context);
                        result->field_310 = self->field_e0;
                        break;
                    case 1:
                        result->field_300 = 1;
                        result->field_308 = self->field_e2;
                        result->field_310 = self->field_e0;
                        break;
                }
            }
            break;
    }
    return 1;
}
