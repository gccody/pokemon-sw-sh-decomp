// A demo command's callable: shows the picture named by the owner's text.
// Placeholder names: rename once the classes are known.
// Scope: common
#include <types.h>

#include "contents/trainer_license/state/Unk_14aae90.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_c02350.h"

struct Unk_23a0e68;
struct Unk_67bdc0;

class Unk_bf3780_View : public Unk_239a418 {
public:
    u8 _60[0x380 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_380;
};
PKMN_OFFSET_ASSERT(Unk_bf3780_View, field_380, 0x380);

Unk_239a418_Ref<Unk_bf3780_View> Unk_bea510(void* object);
u64 Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_14ba7b0(void* icon, u64 allocator, u64 part, u32 arg);
void* Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
void Unk_67c7e0(char* to, u64 size, const u16* from, u64 length);
Unk_23f4660_Name Unk_bf3a10(void* text);
void Unk_14ba820(void* icon,
                 void* path,
                 u32 frame,
                 u32 keep,
                 u32 kind,
                 const Unk_add740_Callable& loaded);

// A name, by its hash (64-bit FNV-1a).
inline u64 Unk_bf3780_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != 0; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

struct Unk_bf3780_Self : Unk_23d4470 {
    char field_348[0x20];
    s32 field_368;
    void* field_370;
};
PKMN_OFFSET_ASSERT(Unk_bf3780_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf3780_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bf3780_Self, field_370, 0x370);

inline u64 Unk_bf3780_Part(Unk_239a418_Ref<Unk_239a418> parts, const char* name) {
    return Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(parts.m_ptr),
                       Unk_bf3780_Hash(name));
}
// The owner's text that the command is about.
inline Unk_239a418_Ref<Unk_239a418> Unk_bf3780_Text(const Unk_bf3780_Self* command) {
    Unk_239a418_Ref<Unk_23d9690> owner = Unk_23d4470_Owner(command);
    return reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>*>(
        reinterpret_cast<const u8*>(owner.m_ptr) + 0x638)[command->field_368];
}
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
inline void Unk_bf3780_Show(void* icon, const Unk_23f4660_Name& path) {
    Unk_14ba820(icon, const_cast<Unk_23f4660_Name*>(&path), 0, 0, 2, Unk_add740_Callable());
}

// 0x7100bf3780
void Unk_bf3780(void* a0) {
    Unk_bf3780_Self* command = *static_cast<Unk_bf3780_Self**>(a0);
    Unk_239a418_Ref<Unk_bf3780_View> view = Unk_bea510(Unk_23d4470_ObjectF8(command));
    u64 part = Unk_bf3780_Part(view.m_ptr->field_380, command->field_348);
    Unk_14ba7b0(command->field_370, reinterpret_cast<u64>(command->field_8), part, 0);
    Unk_239a418_Ref<Unk_239a418> text = Unk_bf3780_Text(command);
    char buffer[0x104];
    Unk_67c7e0(buffer, sizeof(buffer),
               static_cast<const u16*>(
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text.m_ptr))),
               Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(text.m_ptr)));
    Unk_bf3780_Show(command->field_370,
                    Unk_bf3a10(Unk_AddressOf(static_cast<const char*>(buffer))));
}
