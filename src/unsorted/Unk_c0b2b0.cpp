// Scope: common
// Two of the callables Unk_23d8a10 (src/unsorted/Unk_c0aad0.h) puts in its
// command list, as Unk_23d7ad8's (src/unsorted/Unk_c00060.cpp): whether the
// system takes the locked object's item, and a callback that clears the
// 0 and 0x10 masks of what the command's handle locks to. The callback is a
// captureless lambda in a libc++ std::function (vtable 0x71023d8b08: no
// target slots without RTTI). Placeholder names: rename once the classes are
// known.
#include <functional>

#include <types.h>

#include "unsorted/Unk_c0aad0.h"

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c0b480_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0b480_Global, field_78, 0x78);

extern Unk_c0b480_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b335e0(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);

struct Unk_c0b480_arg0 {
    Unk_23d8a10* field_0;
};

// 0x7100c0b480
bool Unk_c0b480(const Unk_c0b480_arg0* self) {
    Unk_23d8a10* command = self->field_0;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    return Unk_b335e0(system.m_ptr, command->Unk_Item());
}

// Its getter is out of line.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_619060_0;

void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);

struct Unk_c0b580_arg0 {
    Unk_23d8a10* field_0;
};

// 0x7100c0b580
void Unk_c0b580(const Unk_c0b580_arg0* self) {
    Unk_23d8a10* command = self->field_0;
    command->vf11();
    Unk_239a418_Ref<Unk_239a418_Handle> handle = command->vf9();
    Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                              ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                              : Unk_239a418_Ref<Unk_23cf990>();
    std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
        Unk_619060(target, false, 0);
        Unk_619060(target, false, 0x10);
    };
    Unk_b46790(object.m_ptr, callback);
}

// The lambda's std::function slots come out here, after Unk_c0b580:
// 0x7100c0b6e0 (deleting destructor), 0x7100c0b6f0, 0x7100c0b720 (clones)
// and 0x7100c0b750 (call).
