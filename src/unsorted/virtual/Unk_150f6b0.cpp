// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_23f4e40.h"

// What the step is given.
struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_1253b10_Manager> field_60;
    u8 _68[0x28];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_90, 0x90);

struct Unk_150f920_Player : Unk_239a418 {
    u8 _60[0xc75 - 0x60];
    bool field_c75;
};
PKMN_OFFSET_ASSERT(Unk_150f920_Player, field_c75, 0xc75);

struct Unk_24ba560_Object {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Object, field_268, 0x268);
extern Unk_24ba560_Object* Unk_24ba560;
extern u64 Unk_24ba598;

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
class Unk_2447268 : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};
extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_2447268, Unk_239a418_Allocator*&>(Unk_1253b10_Manager* self,
                                                       Unk_239a418_Allocator* allocator,
                                                       Unk_239a418_Allocator*& arg);

struct Unk_104dbb0;
struct Unk_1510ec0;
Unk_239a418_Ref<Unk_239a418> Unk_ab49e0(void* context);
void Unk_f3b120(void* context);
bool Unk_104dbb0_check(const Unk_104dbb0*);
void Unk_1510ec0_setField700(Unk_1510ec0* self, u64 value);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Start(
    Unk_239a418_Ref<Unk_1253b10_Manager> manager,
    Unk_239a418_Allocator* const& allocator) {
    return Unk_1253b10_Make<Unk_2447268>(manager.m_ptr, allocator,
                                         const_cast<Unk_239a418_Allocator*&>(allocator));
}

// Tail-called by lifted functions. Placeholders, like the forwarders' callees.
struct Unk_1063fe0_Self;
void Unk_1063fe0(Unk_1063fe0_Self*);

// Globals other TUs define, named after their addresses.
extern u64 Unk_24ba5b8;

class Unk_2447078 : public Unk_23f4e40 {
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
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2447078, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2447078, field_90, 0x90);

// 0x710150f8f0
u32 Unk_2447078::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x710150f900
void Unk_2447078::vf8(Unk_23f4e40_Context*) {
    Unk_1063fe0(reinterpret_cast<Unk_1063fe0_Self*>(Unk_24ba5b8));
}

// 0x710150f910
void Unk_2447078::vf10(Unk_23f4e40_Context*) {}

// 0x710150f920
// NON_MATCHING: the returned 0 is loaded before the next step's number, not after it
u32 Unk_2447078::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0: {
            field_90 = 0;
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            field_88 = Unk_Start(context->field_60, allocator);
            Unk_239a418_Handle* handle = field_88.m_ptr;
            Unk_2447268* locked =
                handle != nullptr ? Unk_Lock<Unk_2447268>(handle).Release() : nullptr;
            if (locked == nullptr) {
                Unk_1510ec0_setField700(nullptr, reinterpret_cast<u64>(&field_90));
            } else {
                Unk_239a418_Ref<Unk_2447268> app;
                app.m_ptr = locked;
                Unk_1510ec0_setField700(reinterpret_cast<Unk_1510ec0*>(app.m_ptr),
                                        reinterpret_cast<u64>(&field_90));
            }
            field_68 = 1;
            break;
        }
        case 4:
            if (Unk_104dbb0_check(reinterpret_cast<const Unk_104dbb0*>(Unk_24ba598)))
                return 1;
            field_68 = 0;
            break;
        case 2:
            Unk_239a418_Ref2<Unk_150f920_Player>(
                static_cast<Unk_150f920_Player*>(context->field_90.m_ptr))
                .Get()
                ->field_c75 = false;
            Unk_ab49e0(context);
            field_68 = 4;
            break;
        case 3:
            Unk_f3b120(context);
            field_68 = 4;
            break;
        case 1:
            if (field_88.m_ptr != nullptr && field_88.m_ptr->field_54.load() != 0)
                return 0;
            switch (field_90) {
                case 1:
                    field_68 = 2;
                    break;
                case 2:
                    field_68 = 3;
                    break;
                default:
                    return 1;
            }
            break;
        default:
            return 1;
    }
    return 0;
}

// 0x710150fd50; its type 0x710150fd80
const Unk_239a418_Type* Unk_2447078::vf_type() {
    return Unk_GetType();
}
