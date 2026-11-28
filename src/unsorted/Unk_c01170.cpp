// Scope: common
// Hands the object of the weak handle at +0x370, locked as Unk_23cf990, a
// callback that passes Unk_6194a0 what it's given and a value of 1. The
// callback is a lambda in a libc++ std::function (vtable 0x71023d7d38: no
// target slots without RTTI) that holds the value by reference. Placeholder
// names: rename once the classes are known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_Lock.h"

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_619060_0;

void Unk_6194a0(Unk_619060_0* target, u32 value);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);

struct Unk_c01220_0 {
    u8 _0[0x370];
    Unk_239a418_Handle* field_370;
};
PKMN_OFFSET_ASSERT(Unk_c01220_0, field_370, 0x370);

struct Unk_c01220_arg0 {
    Unk_c01220_0* field_0;
};

// 0x7100c01220
u32 Unk_c01220(const Unk_c01220_arg0* self) {
    Unk_c01220_0* obj = self->field_0;
    u32 value = 1;
    Unk_239a418_Handle* handle = obj->field_370;
    Unk_239a418_Ref<Unk_23cf990> object =
        handle != nullptr ? Unk_Lock<Unk_23cf990>(handle) : Unk_239a418_Ref<Unk_23cf990>();
    std::function<void(Unk_619060_0*)> callback = [&value](Unk_619060_0* target) {
        Unk_6194a0(target, value);
    };
    Unk_b46790(object.m_ptr, callback);
    return 1;
}

// The lambda's std::function slots come out here, after Unk_c01220:
// 0x7100c013d0 (deleting destructor) and 0x7100c01460 (call). Its clones,
// 0x7100c013e0 and 0x7100c01420, and slots 4 and 5 keep the generators'
// placeholder names.
