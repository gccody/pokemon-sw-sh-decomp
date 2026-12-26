// Scope: common
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_bff150_List.h"

struct Unk_c4a100_File;

struct Unk_bee500;
bool Unk_bee500_check(const Unk_bee500*) __attribute__((visibility("hidden")));
void Unk_bee530_update() __attribute__((visibility("hidden")));
struct Unk_bee540;
struct Unk_bee540_arg1;
void Unk_bee540_set(const Unk_bee540*, Unk_bee540_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee550;
struct Unk_bee550_arg1;
void Unk_bee550_set(const Unk_bee550*, Unk_bee550_arg1*) __attribute__((visibility("hidden")));
void Unk_bee560(void*) __attribute__((visibility("hidden")));
void Unk_bee800_update() __attribute__((visibility("hidden")));
struct Unk_bee810;
struct Unk_bee810_arg1;
void Unk_bee810_set(const Unk_bee810*, Unk_bee810_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee820;
struct Unk_bee820_arg1;
void Unk_bee820_set(const Unk_bee820*, Unk_bee820_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee830;
void Unk_bee830_call(const Unk_bee830*) __attribute__((visibility("hidden")));
void Unk_bee840_update() __attribute__((visibility("hidden")));
struct Unk_bee850;
struct Unk_bee850_arg1;
void Unk_bee850_set(const Unk_bee850*, Unk_bee850_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee860;
struct Unk_bee860_arg1;
void Unk_bee860_set(const Unk_bee860*, Unk_bee860_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee870;
void Unk_bee870_call(const Unk_bee870*) __attribute__((visibility("hidden")));
void Unk_bee880_update() __attribute__((visibility("hidden")));
struct Unk_bee890;
struct Unk_bee890_arg1;
void Unk_bee890_set(const Unk_bee890*, Unk_bee890_arg1*) __attribute__((visibility("hidden")));
struct Unk_bee8a0;
struct Unk_bee8a0_arg1;
void Unk_bee8a0_set(const Unk_bee8a0*, Unk_bee8a0_arg1*) __attribute__((visibility("hidden")));
void Unk_bee8b0(void*) __attribute__((visibility("hidden")));
void Unk_beed40_update() __attribute__((visibility("hidden")));
struct Unk_beee20;
struct Unk_beee20_arg1;
void Unk_beee20_set(const Unk_beee20*, Unk_beee20_arg1*) __attribute__((visibility("hidden")));
struct Unk_beee30;
struct Unk_beee30_arg1;
void Unk_beee30_set(const Unk_beee30*, Unk_beee30_arg1*) __attribute__((visibility("hidden")));

class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0x90 - 0x60];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_90, 0x90);
extern template Unk_239a418_Ref<Unk_23d9690> Unk_Lock<Unk_23d9690>(Unk_239a418_Handle*);

// What holds the file, and the callables that hear of it.
struct Unk_bedb90_Holder {
    void* field_0;
    Unk_239a418_Ref<Unk_239a360> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Holder, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Holder, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Holder, field_90, 0x90);

class Unk_bedb90_Self : public Unk_23d4470 {
public:
    Unk_23f4660_Name field_348;
    u8 _378[0x390 - 0x378];
    Unk_bedb90_Holder field_390;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_390, 0x390);

// 0x7100bedb90: loads the command's file from its owner's heap, and adds a step that waits for it.
bool Unk_bedb90(void* a0) {
    Unk_bedb90_Self* self = static_cast<Unk_bedb90_Self*>(a0);
    Unk_5dd790_Request<Unk_c4a100_File>(
        self->field_390, self->field_348,
        Unk_Lock<Unk_23d9690>(self->field_90.m_ptr).m_ptr->field_90);
    {
        Unk_239a418_Ref<Unk_bff150_List> list(static_cast<Unk_bff150_List*>(self->field_340.m_ptr));
        Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
        entry->field_0 = false;
        Unk_23d4470_Emplace<Unk_bff150_Callable>(
            *(entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
            &Unk_bee500_check, &Unk_bee530_update, &Unk_bee540_set, &Unk_bee550_set);
        Unk_23d4470_Emplace<Unk_bff150_Callable>(
            *(entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
            &Unk_bee560, &Unk_bee800_update, &Unk_bee810_set, &Unk_bee820_set);
        list.m_ptr->field_60.push_back(std::move(entry));
    }
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_c0, self, &Unk_bee830_call,
                                             &Unk_bee840_update, &Unk_bee850_set, &Unk_bee860_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_240, self, &Unk_bee870_call,
                                             &Unk_bee880_update, &Unk_bee890_set, &Unk_bee8a0_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_2c0, self, &Unk_bee8b0, &Unk_beed40_update,
                                             &Unk_beee20_set, &Unk_beee30_set);
    return true;
}
