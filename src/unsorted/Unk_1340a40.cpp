// Scope: common
//
// Loads the trial medal's model and its animation (0x7101340a40). Placeholder names: rename once
// the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1341600;
struct Unk_1341600_arg1;
struct Unk_1341610;
struct Unk_1341610_arg1;
struct Unk_1341790;
struct Unk_1341790_arg1;
struct Unk_13417a0;
struct Unk_13417a0_arg1;
#pragma GCC visibility push(hidden)
void Unk_1341490(void*);
void Unk_13415f0_update();
void Unk_1341600_set(const Unk_1341600*, Unk_1341600_arg1*);
void Unk_1341610_set(const Unk_1341610*, Unk_1341610_arg1*);
void Unk_1341620(void*);
void Unk_1341780_update();
void Unk_1341790_set(const Unk_1341790*, Unk_1341790_arg1*);
void Unk_13417a0_set(const Unk_13417a0*, Unk_13417a0_arg1*);
#pragma GCC visibility pop

Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
static const Unk_5cfad0_Literal Unk_2431438(
    "bin/archive/chara/data/ob/mdl/ob0007_00_trialmedal.gfpak");
static const Unk_5cfad0_Literal Unk_2431450(
    "bin/archive/chara/data/ob/anm/ob0007_00_trialmedal_ob0007_00_field01.gfpak");

struct Unk_1340a40_Self {
    Unk_5dd790_Holder field_0;
    Unk_5dd790_Holder field_110;
};

// 0x7101340a40
void Unk_1340a40(void* a0, void* heap) {
    Unk_1340a40_Self* self = static_cast<Unk_1340a40_Self*>(a0);
    Unk_5dd790_Request(self->field_0, Unk_1306f20(Unk_2431438), heap);
    self->field_0.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(self, Unk_1341490, Unk_13415f0_update,
                                                            Unk_1341600_set, Unk_1341610_set));
    Unk_5dd790_Request(self->field_110, Unk_1306f20(Unk_2431450), heap);
    self->field_110.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(self, Unk_1341620, Unk_1341780_update,
                                                              Unk_1341790_set, Unk_13417a0_set));
}
