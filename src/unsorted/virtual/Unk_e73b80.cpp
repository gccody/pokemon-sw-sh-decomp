// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4e40.h"

// What the step is given: the app its own app starts from.
struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);

struct Unk_24ba560_Object {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Object, field_268, 0x268);
extern Unk_24ba560_Object* Unk_24ba560;

// The app the step starts, and its bases' types.
struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23f41d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
class Unk_23f3cc0 : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};

struct Unk_e748c0;
void Unk_e748c0_setField700(Unk_e748c0* self, u64 value);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_e74040(void* app, void* allocator, void* arg);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Start(Unk_239a418_Ref<Unk_239a418> app,
                                                            void* const& manager) {
    return Unk_e74040(app.m_ptr, manager, const_cast<void**>(&manager));
}

class Unk_23f3b40 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    // What the app leaves its answer in.
    u8 field_90[8];
};
PKMN_OFFSET_ASSERT(Unk_23f3b40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f3b40, field_90, 0x90);

// 0x7100e73dc0
u32 Unk_23f3b40::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100e73dd0
void Unk_23f3b40::vf8(Unk_23f4e40_Context*) {}

// 0x7100e73de0
void Unk_23f3b40::vf10(Unk_23f4e40_Context*) {}

// 0x7100e73df0
u32 Unk_23f3b40::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0: {
            void* manager = Unk_24ba560->field_268;
            field_88 = Unk_Start(context->field_60, manager);
            Unk_239a418_Handle* handle = field_88.m_ptr;
            Unk_23f3cc0* locked =
                handle != nullptr ? Unk_Lock<Unk_23f3cc0>(handle).Release() : nullptr;
            if (locked == nullptr) {
                Unk_e748c0_setField700(nullptr, reinterpret_cast<u64>(field_90));
            } else {
                Unk_239a418_Ref<Unk_23f3cc0> app;
                app.m_ptr = locked;
                Unk_e748c0_setField700(reinterpret_cast<Unk_e748c0*>(app.m_ptr),
                                       reinterpret_cast<u64>(field_90));
            }
            field_68 = 1;
            return 0;
        }
        case 1:
            return field_88.m_ptr == nullptr || field_88.m_ptr->field_54.load() == 0;
    }
    return 1;
}

// 0x7100e741d0; its type 0x7100e74200
const Unk_239a418_Type* Unk_23f3b40::vf_type() {
    return Unk_GetType();
}
