// Scope: common
#include "unsorted/Unk_bece80.h"

struct Unk_bf1980;
bool Unk_bf1980_check(const Unk_bf1980*) __attribute__((visibility("hidden")));
void Unk_bf19b0_update() __attribute__((visibility("hidden")));
struct Unk_bf19c0;
struct Unk_bf19c0_arg1;
void Unk_bf19c0_set(const Unk_bf19c0*, Unk_bf19c0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf19d0;
struct Unk_bf19d0_arg1;
void Unk_bf19d0_set(const Unk_bf19d0*, Unk_bf19d0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf19e0(void*) __attribute__((visibility("hidden")));
void Unk_bf1aa0_update() __attribute__((visibility("hidden")));
struct Unk_bf1ab0;
struct Unk_bf1ab0_arg1;
void Unk_bf1ab0_set(const Unk_bf1ab0*, Unk_bf1ab0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bf1ac0;
struct Unk_bf1ac0_arg1;
void Unk_bf1ac0_set(const Unk_bf1ac0*, Unk_bf1ac0_arg1*) __attribute__((visibility("hidden")));

// Loads the file and adds a step that waits for it.
static void Unk_bf0d40_Add(Unk_239a418_Ref<Unk_bff150_List> list,
                           Unk_bece80_Holder& holder,
                           Unk_14c9750_Path path,
                           void* heap,
                           Unk_bece80_Self* self) {
    Unk_5dd790_Request<Unk_239e300>(holder, Unk_95afb0(&path), heap);
    Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
    entry->field_0 = false;
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), &holder,
        &Unk_bf1980_check, &Unk_bf19b0_update, &Unk_bf19c0_set, &Unk_bf19d0_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(
        *(entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
        &Unk_bf19e0, &Unk_bf1aa0_update, &Unk_bf1ab0_set, &Unk_bf1ac0_set);
    list.m_ptr->field_60.push_back(std::move(entry));
}

// 0x7100bf0d40: makes the object and its part, gives it to the owner, then loads
// the file, with a step that waits for it.
u32 Unk_bf0d40(Unk_bece80_Self* self) {
    Unk_239d658* made =
        Unk_New().Create<Unk_239d658>(self->field_8, Unk_239d658_Kind{self->field_4a0});
    if (made != nullptr)
        made->Unk_Hold();
    if (self->field_490 != nullptr) {
        self->field_490->Unk_Drop();
        self->field_490 = nullptr;
    }
    self->field_490 = made;
    Unk_23c1b18* part = Unk_bece80_MakePart(made->field_8);
    Unk_5d99d0(made, Unk_bece80_Hold(part));
    Unk_bece80_Set(self->field_498, part);
    {
        Unk_239a418_Ref<Unk_23d9690> owner = self->field_90.m_ptr != nullptr
                                                 ? Unk_Lock<Unk_23d9690>(self->field_90.m_ptr)
                                                 : Unk_239a418_Ref<Unk_23d9690>();
        Unk_bece80_Give(owner.m_ptr, Unk_239a418_Ref<Unk_239d658>(self->field_490));
    }
    Unk_bf0d40_Add(
        Unk_239a418_Ref<Unk_bff150_List>(static_cast<Unk_bff150_List*>(self->field_340.m_ptr)),
        self->field_380, self->field_350, self->field_8, self);
    return 1;
}
