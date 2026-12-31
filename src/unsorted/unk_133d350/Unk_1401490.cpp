// Scope: common
// Starts an event of a script (Unk_2437578) by the script's name. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_2437578 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    // Whether the scripts of that name are any but five.
    bool Unk_IsOther(u64 name) const {
        switch (name) {
            case 0x99d3eca1ab8b7da6:
            case 0xd844f1261fbc883d:
            case 0x62d47b0f95f930d6:
            case 0x775586199c100fdb:
            case 0x7f4042a054503aae:
                return false;
        }
        return true;
    }

    u64 _88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_2437578, field_98, 0x98);

struct Unk_24ba560_Type {
    u8 _0[0x68];
    void* field_68;
};
extern Unk_24ba560_Type* Unk_24ba560;
struct Unk_24ba5a8_Type {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

Unk_239a418_Ref<Unk_239a418_Handle> Unk_14017f0(void* manager, void* arg);
void Unk_1401990(void* event, u64 name, u64 key, u64 a3, u64 a4, u64 a5, u64 a6);

inline Unk_239a418_Ref<Unk_2437578> Unk_EventOf(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2437578>(handle) : Unk_239a418_Ref<Unk_2437578>();
}

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_NewEvent() {
    void* arg = Unk_24ba560->field_68;
    return Unk_14017f0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_68).m_ptr, &arg);
}

// 0x7101401490
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1401490(u64 name, u64 key, u64 a2, u64 a3, u64 a4, u64 a5) {
    Unk_239a418_Ref<Unk_239a418_Handle> event = Unk_NewEvent();
    Unk_1401990(Unk_EventOf(event.m_ptr).m_ptr, name, key, a2, a3, a4, a5);
    const bool other = Unk_EventOf(event.m_ptr).m_ptr->Unk_IsOther(name);
    Unk_EventOf(event.m_ptr).m_ptr->field_98 = other;
    return event;
}
