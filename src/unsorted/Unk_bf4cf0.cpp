// Scope: common
#include <types.h>

#include "unsorted/Unk_14c9750_Path.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_bff150_List.h"

class Unk_23a1db8;

struct Unk_bf5780;
bool Unk_bf5780_check(const Unk_bf5780*) __attribute__((visibility("hidden")));
void Unk_bf57b0_update() __attribute__((visibility("hidden")));
struct Unk_bf57c0;
struct Unk_bf57c0_arg1;
void Unk_bf57c0_set(const Unk_bf57c0*, Unk_bf57c0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf57d0;
struct Unk_bf57d0_arg1;
void Unk_bf57d0_set(const Unk_bf57d0*, Unk_bf57d0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf57e0(void*) __attribute__((visibility("hidden")));
void Unk_bf5960_update() __attribute__((visibility("hidden")));
struct Unk_bf5970;
struct Unk_bf5970_arg1;
void Unk_bf5970_set(const Unk_bf5970*, Unk_bf5970_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf5980;
struct Unk_bf5980_arg1;
void Unk_bf5980_set(const Unk_bf5980*, Unk_bf5980_arg1*) __attribute__((visibility("hidden")));
void Unk_bf5990(void*) __attribute__((visibility("hidden")));
void Unk_bf5ac0_update() __attribute__((visibility("hidden")));
struct Unk_bf5c40;
struct Unk_bf5c40_arg1;
void Unk_bf5c40_set(const Unk_bf5c40*, Unk_bf5c40_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf5c50;
struct Unk_bf5c50_arg1;
void Unk_bf5c50_set(const Unk_bf5c50*, Unk_bf5c50_arg1*) __attribute__((visibility("hidden")));
void Unk_bf5c60(void*) __attribute__((visibility("hidden")));
void Unk_bf5ca0_update() __attribute__((visibility("hidden")));
struct Unk_bf5cb0;
struct Unk_bf5cb0_arg1;
void Unk_bf5cb0_set(const Unk_bf5cb0*, Unk_bf5cb0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf5cc0;
struct Unk_bf5cc0_arg1;
void Unk_bf5cc0_set(const Unk_bf5cc0*, Unk_bf5cc0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf5cd0(void*) __attribute__((visibility("hidden")));
void Unk_bf5d20_update() __attribute__((visibility("hidden")));
struct Unk_bf5d30;
struct Unk_bf5d30_arg1;
void Unk_bf5d30_set(const Unk_bf5d30*, Unk_bf5d30_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf5d40;
struct Unk_bf5d40_arg1;
void Unk_bf5d40_set(const Unk_bf5d40*, Unk_bf5d40_arg1*) __attribute__((visibility("hidden")));

// What a file's path makes: its name.
Unk_23f4660_Name Unk_95afb0(void* path);

// What holds the file, and the callables that hear of it.
struct Unk_bf4cf0_Holder {
    void* field_0;
    Unk_239a418_Ref<Unk_239a360> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_bf4cf0_Holder, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf4cf0_Holder, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf4cf0_Holder, field_90, 0x90);

class Unk_bf4cf0_Self : public Unk_23d4470 {
public:
    Unk_14c9750_Path field_348;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    Unk_bf4cf0_Holder field_390;
};
PKMN_OFFSET_ASSERT(Unk_bf4cf0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf4cf0_Self, field_390, 0x390);

// Loads the file and adds a step that waits for it.
static void Unk_bf4cf0_Add(Unk_239a418_Ref<Unk_bff150_List> list,
                           Unk_bf4cf0_Holder& holder,
                           Unk_14c9750_Path path,
                           void* heap,
                           Unk_bf4cf0_Self* self) {
    Unk_5dd790_Request<Unk_23a1db8>(holder, Unk_95afb0(&path), heap);
    Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
    entry->field_0 = false;
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), &holder,
        &Unk_bf5780_check, &Unk_bf57b0_update, &Unk_bf57c0_set, &Unk_bf57d0_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
        &Unk_bf57e0, &Unk_bf5960_update, &Unk_bf5970_set, &Unk_bf5980_set);
    list.m_ptr->field_60.push_back(std::move(entry));
}

// 0x7100bf4cf0: loads the command's file, and adds a step that waits for it.
u32 Unk_bf4cf0(Unk_bf4cf0_Self* self) {
    Unk_bf4cf0_Add(
        Unk_239a418_Ref<Unk_bff150_List>(static_cast<Unk_bff150_List*>(self->field_340.m_ptr)),
        self->field_390, self->field_348, self->field_8, self);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_c0, self, &Unk_bf5990, &Unk_bf5ac0_update,
                                             &Unk_bf5c40_set, &Unk_bf5c50_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_240, self, &Unk_bf5c60, &Unk_bf5ca0_update,
                                             &Unk_bf5cb0_set, &Unk_bf5cc0_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_2c0, self, &Unk_bf5cd0, &Unk_bf5d20_update,
                                             &Unk_bf5d30_set, &Unk_bf5d40_set);
    return 1;
}
