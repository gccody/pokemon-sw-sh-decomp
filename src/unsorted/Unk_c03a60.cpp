// Scope: common
#include <functional>

#include <types.h>

#include "unsorted/Unk_bff150_List.h"
#include "unsorted/Unk_c00060.h"

void Unk_c042c0(void*) __attribute__((visibility("hidden")));
void Unk_c043f0_update() __attribute__((visibility("hidden")));
struct Unk_c04400;
struct Unk_c04400_arg1;
void Unk_c04400_set(const Unk_c04400*, Unk_c04400_arg1*) __attribute__((visibility("hidden")));
struct Unk_c04410;
struct Unk_c04410_arg1;
void Unk_c04410_set(const Unk_c04410*, Unk_c04410_arg1*) __attribute__((visibility("hidden")));
void Unk_c04420_update() __attribute__((visibility("hidden")));
void Unk_c04430_update() __attribute__((visibility("hidden")));
void Unk_c04440_update() __attribute__((visibility("hidden")));
void Unk_c04450_update() __attribute__((visibility("hidden")));

struct Unk_b4c060;
struct Unk_b47a90;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c03a60_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c03a60_Global, field_78, 0x78);

extern Unk_c03a60_Global* Unk_24ba5a8;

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

Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b33640(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b46720(void* object, u64 function);
bool Unk_b47a90_call(const Unk_b47a90* self);

struct Unk_c03a60_arg0 {
    Unk_23d7e00* field_0;
};

// The object the command is about.
inline Unk_239a418_Ref<Unk_bc6eb0> Unk_c03a60_Object(Unk_23d7e00* command) {
    Unk_239a418_Ref<Unk_23d9690> owner = command->field_90.m_ptr != nullptr
                                             ? Unk_Lock<Unk_23d9690>(command->field_90.m_ptr)
                                             : Unk_239a418_Ref<Unk_23d9690>();
    return Unk_239a418_Ref<Unk_bc6eb0>(owner.m_ptr->field_a0[command->field_60].m_ptr);
}
// A handle's reference, kept as an object's: taken over, not added to.
inline Unk_239a418_Ref<Unk_239a418> Unk_c03a60_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

bool Unk_c03a60(const Unk_c03a60_arg0* self) __attribute__((visibility("hidden")));

// 0x7100c03a60: a command's callable, which adds the next step to its list.
bool Unk_c03a60(const Unk_c03a60_arg0* self) {
    Unk_23d7e00* command = self->field_0;
    if (!command->vf12()) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = command->vf9();
        Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23cf990>();
        std::function<void(void*)> callback = [](void*) {};
        Unk_b46720(object.m_ptr, reinterpret_cast<u64>(&callback));
    }
    {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = command->vf9();
        Unk_b47a90_call(reinterpret_cast<const Unk_b47a90*>(
            (handle.m_ptr != nullptr ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                     : Unk_239a418_Ref<Unk_23cf990>())
                .m_ptr));
    }
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33640(system.m_ptr, Unk_c03a60_TakeRef(Unk_c03a60_Object(command).m_ptr->vf2()));
    Unk_239a418_Ref<Unk_bff150_List> list(static_cast<Unk_bff150_List*>(command->field_340.m_ptr));
    Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
    entry->field_0 = false;
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), command,
        &Unk_c042c0, &Unk_c043f0_update, &Unk_c04400_set, &Unk_c04410_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)),
        &Unk_c04420_update, &Unk_c04430_update, &Unk_c04440_update, &Unk_c04450_update);
    list.m_ptr->field_60.push_back(std::move(entry));
    return true;
}
