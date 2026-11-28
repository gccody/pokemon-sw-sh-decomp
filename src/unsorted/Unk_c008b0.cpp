// Scope: common
// Hands a weak handle's object, locked as Unk_23cf990, a callback that
// calls Unk_619060 on what it's given with `true` and a mask of 0x10 (in
// state 3) or 0: a third copy of Unk_c0bb20 (src/unsorted/Unk_c0bb10.cpp)
// and Unk_c00dd0 (src/unsorted/Unk_c00d20.cpp), with Unk_23cf990's type
// getter inline. The callbacks are captureless lambdas in libc++
// std::functions (vtables 0x71023d7c18 and 0x71023d7c60: no target slots
// without RTTI). Placeholder names: rename once the classes are known.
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

void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);

class Unk_c00980_0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf9();

    u8 _8[0x7c - 0x8];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_c00980_0, field_7c, 0x7c);

struct Unk_c00980_arg0 {
    Unk_c00980_0* field_0;
};

// 0x7100c00980
void Unk_c00980(const Unk_c00980_arg0* self) {
    Unk_c00980_0* obj = self->field_0;
    if (obj->field_7c == 3) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = obj->vf9();
        Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23cf990>();
        std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
            Unk_619060(target, true, 0x10);
        };
        Unk_b46790(object.m_ptr, callback);
    } else {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = obj->vf9();
        Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23cf990>();
        std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
            Unk_619060(target, true, 0);
        };
        Unk_b46790(object.m_ptr, callback);
    }
}

// The lambdas' std::function slots come out here, after Unk_c00980:
// 0x7100c00c70 (deleting destructor), 0x7100c00c80, 0x7100c00cb0 (clones),
// 0x7100c00ce0 (call) of the first; 0x7100c00d10, 0x7100c00d20,
// 0x7100c00d50 and 0x7100c00d80 of the second.
