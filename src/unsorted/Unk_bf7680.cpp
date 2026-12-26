// Scope: common
// A demo command's callable: stops what its object runs, and drops the task.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_c02350.h"

class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_239ca40;
class Unk_23d7420;
class Unk_23d9ab8;
struct Unk_b94360_Tag {};
template <class T>
void Unk_b94360(void* list, void*);
void Unk_c51740(void* object);

struct Unk_bf7680_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
struct Unk_bf7680_Self : Unk_23d4470 {
    u8 _348[0x380 - 0x348];
    Unk_239a360_Listener field_380;
    Unk_239a418_Ref<Unk_239a418> field_388;
    u8 _390[0x490 - 0x390];
    Unk_bf7680_Object* field_490;
};
PKMN_OFFSET_ASSERT(Unk_bf7680_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bf7680_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_bf7680_Self, field_490, 0x490);

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// 0x7100bf7680
bool Unk_bf7680(void* a0) {
    Unk_bf7680_Self* command = *static_cast<Unk_bf7680_Self**>(a0);
    Unk_c51740(Unk_LockHandle<Unk_27771c8>(command->field_490->field_68).m_ptr);
    Unk_b94360<Unk_239ca40>(Unk_23d4470_ObjectA0(command).m_ptr, Unk_AddressOf(Unk_b94360_Tag()));
    Unk_b94360<Unk_23d7420>(Unk_23d4470_ObjectA0(command).m_ptr, Unk_AddressOf(Unk_b94360_Tag()));
    Unk_b94360<Unk_23d9ab8>(Unk_23d4470_ObjectA0(command).m_ptr, Unk_AddressOf(Unk_b94360_Tag()));
    if (command->field_388.m_ptr != nullptr)
        Unk_5e2bc0(command->field_388.m_ptr, &command->field_380);
    command->field_388.Reset();
    return true;
}
