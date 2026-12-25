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
class Unk_243bcf0 : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};

struct Unk_143fce0;
void Unk_143fce0_setField700(Unk_143fce0* self, u64 value);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_143f3a0(void* app, void* allocator, void* arg);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Start(Unk_239a418_Ref<Unk_239a418> app,
                                                            void* const& manager) {
    return Unk_143f3a0(app.m_ptr, manager, const_cast<void**>(&manager));
}

class Unk_243bb70 : public Unk_23f4e40 {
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
PKMN_OFFSET_ASSERT(Unk_243bb70, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243bb70, field_90, 0x90);

// 0x710143f120
u32 Unk_243bb70::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x710143f130
void Unk_243bb70::vf8(Unk_23f4e40_Context*) {}

// 0x710143f140
void Unk_243bb70::vf10(Unk_23f4e40_Context*) {}

// 0x710143f150
u32 Unk_243bb70::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0: {
            void* manager = Unk_24ba560->field_268;
            field_88 = Unk_Start(context->field_60, manager);
            Unk_239a418_Handle* handle = field_88.m_ptr;
            Unk_243bcf0* locked =
                handle != nullptr ? Unk_Lock<Unk_243bcf0>(handle).Release() : nullptr;
            if (locked == nullptr) {
                Unk_143fce0_setField700(nullptr, reinterpret_cast<u64>(field_90));
            } else {
                Unk_239a418_Ref<Unk_243bcf0> app;
                app.m_ptr = locked;
                Unk_143fce0_setField700(reinterpret_cast<Unk_143fce0*>(app.m_ptr),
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

// 0x710143f530; its type 0x710143f560
const Unk_239a418_Type* Unk_243bb70::vf_type() {
    return Unk_GetType();
}
