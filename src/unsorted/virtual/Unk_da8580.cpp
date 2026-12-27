// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_23f4e40.h"

class Unk_23ef248 : public Unk_23f4e40 {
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
};

// 0x71013ed240
template <class T>
bool Unk_61a530(Unk_239a498* object);
bool Unk_d42e80_call(void* player);

// An object of the field.
class Unk_da85a0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
};

// The player's object (type 0x71027f0000).
class Unk_23ea168 : public Unk_da85a0_Object {
public:
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual bool vf67();
};

// What keeps the objects of the field.
struct Unk_da85a0_Manager {
    u8 _0[0x44];
    bool field_44;  // whether the objects go on
    u8 _45[0x6b];
    std::vector<Unk_da85a0_Object*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_da85a0_Manager, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_da85a0_Manager, field_b0, 0xb0);
extern Unk_da85a0_Manager* Unk_27d6158;

// A map of the field.
struct Unk_da85a0_Map {
    u8 _0[0x3a8];
    bool field_3a8;
    u8 _3a9[0x2b0];
    bool field_659;
};
PKMN_OFFSET_ASSERT(Unk_da85a0_Map, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_da85a0_Map, field_659, 0x659);

struct Unk_da85a0_Maps {
    u8 _0[0x148];
    std::vector<Unk_da85a0_Map*> field_148;
};
PKMN_OFFSET_ASSERT(Unk_da85a0_Maps, field_148, 0x148);
extern Unk_da85a0_Maps* Unk_27e0700;

struct Unk_23f4e40_Context;
// 0x7100da8580
u32 Unk_23ef248::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100da8590
void Unk_23ef248::vf8(Unk_23f4e40_Context*) {}

// Lets the objects go on, or holds them. The flag's address is an integer: the original reads the
// manager's pointer again after this store, which it could tell apart from a field's.
inline void Unk_SetActive(Unk_da85a0_Manager* manager, bool active) {
    *reinterpret_cast<bool*>(reinterpret_cast<u64>(manager) +
                             offsetof(Unk_da85a0_Manager, field_44)) = active;
}

// Whether a map in use isn't ready yet.
inline bool Unk_IsLoading() {
    const std::vector<Unk_da85a0_Map*>& maps = Unk_27e0700->field_148;
    for (u64 i = 0; maps.size() > i; ++i) {
        const Unk_da85a0_Map* map = maps[i];
        if (map != nullptr && map->field_3a8 && !map->field_659)
            return true;
    }
    return false;
}

// Holds the objects, stops the player, waits for the maps and lets the objects go on.
// 0x7100da85a0
u32 Unk_23ef248::vf9(Unk_23f4e40_Context*) {
    switch (field_68) {
        case 0:
            Unk_SetActive(Unk_27d6158, false);
            ++field_68;
        case 1:
            for (auto& object : Unk_27d6158->field_b0) {
                Unk_239a498& interface = *object;
                if (!Unk_61a530<Unk_23ea168>(&interface) || object->vf17())
                    continue;
                Unk_23ea168* player =
                    reinterpret_cast<Unk_23ea168*>(reinterpret_cast<u64>(&interface) - 0x50);
                if (!Unk_d42e80_call(player) && player->vf67())
                    player->vf57();
                break;
            }
            ++field_68;
        case 2:
            if (Unk_IsLoading())
                return 0;
            ++field_68;
        case 3:
            Unk_SetActive(Unk_27d6158, true);
            return 1;
    }
    return 0;
}

// 0x7100da8720
void Unk_23ef248::vf10(Unk_23f4e40_Context*) {}

// 0x7100da8740; its type 0x7100da87b0
const Unk_239a418_Type* Unk_23ef248::vf_type() {
    return Unk_GetType();
}
