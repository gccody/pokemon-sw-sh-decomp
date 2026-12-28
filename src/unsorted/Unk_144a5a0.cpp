// Scope: common
//
// The step of a sequence (vtable 0x710243c278, slot 9). Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"
#include "unsorted/Unk_d0c0.h"

extern u64 Unk_24ba638;
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
void Unk_144a930(void*, bool);
Unk_239a418_Ref<Unk_239a418> Unk_d7eea0(void* request);
struct Unk_243c268_Source;
class Unk_243c458;
extern template bool Unk_61a530<Unk_243c458>(Unk_239a498* object);

struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_1253b10_Manager> field_60;
};

struct Unk_c60e50 {
    Unk_c60e50();
    u64 _0[0x90 / 8];
};

struct Unk_243c268_Source {
    u32 field_0;
    u8 _4[0xc];
    Unk_c60e50 field_10;
};
PKMN_OFFSET_ASSERT(Unk_243c268_Source, field_10, 0x10);

class Unk_243c458 : public Unk_672c10_Step {
public:
    u8 _80[0x700 - 0x80];
    Unk_243c268_Source* field_700;
};

struct Unk_243c268_Color {
    f32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_243c268_Color, 0x10);

struct alignas(16) Unk_243c268_Request {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u64 field_8;
    Unk_c60e50 field_10;
    u32 field_a0 = 0x10100;
    u8 field_a4 = 0;
    bool field_a5 = false;
    u32 field_a8 = static_cast<u32>(-1);
    u64 field_b0 = 0xcbf29ce484222645;
    u64 field_b8;
    u64 field_c0 = 0;
    u64 field_c8 = 0;
    u64 field_d0 = 0xcbf29ce484222645;
    const char* field_d8 = "";
    u64 field_e0 = 0;
    Unk_239a418_Ref<Unk_239a418> field_e8;
    bool field_f0 = false;
};

struct Unk_24ba560_Steps_268 {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};

class Unk_243c268 : public Unk_23f4e40 {
public:
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_243c268_Source* field_90;
};
PKMN_SIZE_ASSERT(Unk_243c268_Request, 0x100);
PKMN_OFFSET_ASSERT(Unk_243c268_Request, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243c268_Request, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_243c268_Request, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_243c458, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_24ba560_Steps_268, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243c268, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243c268, field_90, 0x90);

template <>
Unk_243c458* Unk_New::Create<Unk_243c458, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* allocator,
                                                                   Unk_239a418_Allocator*& arg);
extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_243c458, Unk_239a418_Allocator*&>(Unk_1253b10_Manager*,
                                                       Unk_239a418_Allocator*,
                                                       Unk_239a418_Allocator*&);

struct Unk_27d93e8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_27d93d8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d93e8::Unk_GetType());
        return &type;
    }
};

// What 0x7100c443f0 gives: its type's interface is at +0x58 (its getter is 0x7100c49d00).
class Unk_c443f0_Interface {
public:
    virtual const Unk_239a418_Type* vf0();
};
struct Unk_c443f0_Object {
    u8 _0[0x58];
    Unk_c443f0_Interface field_58;
    u8 _60[0x458];
    u32 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_c443f0_Object, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c443f0_Object, field_4b8, 0x4b8);
Unk_239a418_Ref<Unk_239a418> Unk_c443f0(u64, u32);

// What 0x7100c443f0 gives, as the object it is.
static Unk_c443f0_Object* Unk_144a930_Get(u32 index) {
    Unk_239a418_Ref<Unk_239a418> object = Unk_c443f0(Unk_24ba638, index);
    Unk_c443f0_Interface* interface = &reinterpret_cast<Unk_c443f0_Object*>(object.m_ptr)->field_58;
    const Unk_239a418_Type* type = interface->vf0();
    const Unk_239a418_Type* kind = Unk_27d93d8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return reinterpret_cast<Unk_c443f0_Object*>(reinterpret_cast<u8*>(interface) - 0x58);
    return nullptr;
}

// 0x710144a930
void Unk_144a930(void*, bool flag) {
    if (Unk_c443f0_Object* object = Unk_144a930_Get(3))
        object->field_4b8 = flag;
}

// 0x710144a5a0
u32 Unk_243c268::vf9(Unk_23f4e40_Context* context) {
    if (field_68 == 0) {
        Unk_243c268_Color from{};
        const float32x4_t to = {0.0f, 0.0f, 0.0f, 255.0f};
        Unk_c44410(Unk_24ba638, 1, 1, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to), 0,
                   false, true);
        Unk_1502120(Unk_5cfaf0_Name("Play_UI_map_open"));
        Unk_239a418_Allocator* allocator =
            reinterpret_cast<Unk_24ba560_Steps_268*>(Unk_24ba560)->field_268;
        field_88 = Unk_1253b10_Make<Unk_243c458>(
            Unk_239a418_Ref<Unk_1253b10_Manager>(context->field_60).m_ptr, allocator, allocator);
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(field_88.m_ptr->field_60);
        Unk_243c458* step =
            Unk_61a530<Unk_243c458>(object) ? &static_cast<Unk_243c458&>(*object) : nullptr;
        step->field_700 = field_90;
        field_68 = 1;
        return 0;
    }
    if (field_68 == 1) {
        if (field_88.m_ptr != nullptr && field_88.m_ptr->field_54.load() != 0)
            return 0;
        if (field_90->field_0 == 2) {
            Unk_243c268_Request request;
            request.field_10 = field_90->field_10;
            request.field_a5 = true;
            Unk_144a930(&request.field_10, true);
            Unk_d7eea0(&request);
        }
        field_68 = 2;
        return 0;
    }
    if (field_68 == 2)
        Unk_144a930(this, false);
    return 1;
}
