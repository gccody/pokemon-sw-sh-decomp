// Scope: common
// A script command: makes an object of a name at a position. Placeholder names: rename once the
// classes are known.
#include <string.h>

#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;
struct Unk_c60e50_Vec {
    float32x4_t field_0;
};
struct Unk_c60e50 {
    Unk_c60e50();
    void Unk_c60ed0(const Unk_5cfaf0_Name& name,
                    u64 hash,
                    const Unk_c60e50_Vec& position,
                    const Unk_c60e50_Vec& rotation);
    alignas(16) u8 _0[0x90];
};
struct Unk_13ae910_Literal {
    Unk_13ae910_Literal() : field_8("") { field_0 = 0xcbf29ce484222645; }
    u64 field_0;
    const char* field_8;
};
struct Unk_13ae910_Name : Unk_13ae910_Literal {
    u64 field_10 = 0;
    Unk_239a418_Ref<Unk_239a418> field_18;
    bool field_20 = false;
};
// What an object is made from.
struct Unk_13ae910_Desc {
    explicit Unk_13ae910_Desc() {}
    u64 field_0 = 0;
    Unk_c60e50 field_10;
    bool field_a0 = false;
    bool field_a1 = true;
    bool field_a2 = true;
    bool field_a3 = false;
    bool field_a4 = false;
    bool field_a5 = false;
    s32 field_a8 = -1;
    u64 field_b0 = 0xcbf29ce484222645;
    u64 field_b8;
    u64 field_c0 = 0;
    u64 field_c8 = 0;
    Unk_13ae910_Name field_d0;
};
PKMN_OFFSET_ASSERT(Unk_13ae910_Desc, field_d0, 0xd0);
struct Unk_13ae910_Field : Unk_239a418 {
    u8 _60[0x558 - 0x60];
    const Unk_239a660* field_558;
};
PKMN_OFFSET_ASSERT(Unk_13ae910_Field, field_558, 0x558);
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13ae910_Field> field_90;
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern const Unk_c60e50_Vec Unk_1f07bd0;
struct Unk_13faad0;
void Unk_13faad0_set(const Unk_13faad0*);
Unk_239a418_Ref<Unk_239a418> Unk_d7f3c0(void* desc);
Unk_239a418_Ref<Unk_239a418> Unk_d7eea0(void* desc);
extern "C" void amx_RaiseError(Unk_66efd0* self, u32 size);
struct __attribute__((packed)) Unk_13ae910_Script {
    u8 _0[0x84];
    Unk_13faad0* field_84;
};
struct Unk_13ae910_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
inline Unk_5cfaf0_Name Unk_13ae910_NameOf(const Unk_5e7640_String& string) {
    return reinterpret_cast<const Unk_d0c0_String&>(string).Unk_5cfaf0();
}
inline Unk_5e7640_String Unk_13ae910_Text(const Unk_239a660* names, const Unk_5cfaf0_Name& key) {
    if (names != nullptr)
        return names->Unk_5e7a30(key);
    return Unk_5e7640_String::Empty();
}

// 0x71013ae910
u64 Unk_13ae910(void* a0, void* a1) {
    const Unk_13ae910_Args* args = static_cast<const Unk_13ae910_Args*>(a1);
    u64 key = args->field_8;
    u64 id = args->field_10;
    f32 x = args->field_18;
    f32 y = args->field_20;
    f32 z = args->field_28;
    u64 second = args->field_38;
    bool starts = args->field_30 != 0;
    bool a = args->field_40 != 0;
    bool b = args->field_48 != 0;
    bool c = args->field_50 != 0;
    s32 kind = second == 0 ? 2 : 1;
    Unk_c60e50_Vec position = {float32x4_t{x, y, z, 0.0f}};
    Unk_239a418_Ref<Unk_13ae910_Field> field = Unk_24ba5a8->field_90;
    Unk_5cfaf0_Name name = Unk_13ae910_NameOf(
        Unk_13ae910_Text(field.m_ptr->field_558, reinterpret_cast<const Unk_5cfaf0_Name&>(key)));
    Unk_13ae910_Desc desc;
    *reinterpret_cast<s32*>(&desc.field_0) = kind;
    desc.field_10.Unk_c60ed0(name, id, position, Unk_1f07bd0);
    desc.field_a3 = a;
    desc.field_a2 = b;
    desc.field_d0.field_20 = c;
    if (starts) {
        Unk_d7f3c0(&desc);
        Unk_13faad0_set(static_cast<Unk_13ae910_Script*>(a0)->field_84);
    } else {
        Unk_d7eea0(&desc);
    }
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    return 0;
}
