// Scope: common
//
// Loads the camp's files (0x7101213440) and those for its cooking (0x7101211c20), from the archives
// that were loaded before them, and lets go of both. Placeholder names: rename once the classes are
// known.
#include "contents/pokecamp/source/Unk_1211c20.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

class Unk_96a5a0_File;
class Unk_23a1db8;
class Unk_b77710_File;

// The same list, as what requests the files takes it (src/unsorted/Unk_1212200.cpp).
template <u32 N>
struct Unk_1212200_Files {
    template <class T>
    void Unk_Request(const Unk_5cfad0_Literal* paths, const Unk_5dd790_Holder* archive);
};

struct Unk_1212920_Result;
struct Unk_1213040_Result;
struct Unk_New {
    Unk_1212920_Result* Unk_1212920(void* heap);
    Unk_1213040_Result* Unk_1213040(void* heap);
};
void Unk_117a230(void* self, bool arg1);
void Unk_117ba30(void* self, bool arg1);
void Unk_1212480(void* self, void* path, void* archive);
void Unk_12126d0(void* self, void* path, void* archive);

#pragma GCC visibility push(hidden)
extern const Unk_5cfad0_Literal Unk_2423760[4];
extern const Unk_5cfad0_Literal Unk_24237c0;
extern const Unk_5cfad0_Literal Unk_24237d8;
extern const Unk_5cfad0_Literal Unk_2423928[3];
extern const Unk_5cfad0_Literal Unk_2423970[22];
extern const Unk_5cfad0_Literal Unk_2423b80[9];
extern const Unk_5cfad0_Literal Unk_2423c58[9];
#pragma GCC visibility pop

struct Unk_1211c20_Task {
    Unk_241cc28* field_0;
    Unk_239a418_Allocator* field_8;
};

inline Unk_239a418_Ref<Unk_239a418> Unk_1212920_Make(Unk_239a418_Allocator* heap) {
    return Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Unk_1212920(heap)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1213040_Make(Unk_239a418_Allocator* heap) {
    return Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Unk_1213040(heap)));
}

// 0x7101211c20
void Unk_1211c20(void* object) {
    Unk_1211c20_Task* task = static_cast<Unk_1211c20_Task*>(object);
    Unk_241cc28* self = task->field_0;
    self->field_3d8.Lock();
    if (!self->field_418) {
        self->field_418 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23c1440, 4>>(self->field_188, task->field_8);
        reinterpret_cast<Unk_1212200_Files<4>*>(self->field_418.get())
            ->Unk_Request<Unk_96a5a0_File>(
                Unk_2423760, reinterpret_cast<const Unk_5dd790_Holder*>(&self->field_2b0));
    }
    if (!self->field_438) {
        self->field_438 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23983c0, 1>>(self->field_188, task->field_8);
        Unk_1212480(self->field_438.get(), const_cast<Unk_5cfad0_Literal*>(&Unk_24237c0),
                    &self->field_2b0);
    }
    if (!self->field_478) {
        self->field_478 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23c14a0, 1>>(self->field_188, task->field_8);
        Unk_12126d0(self->field_478.get(), const_cast<Unk_5cfad0_Literal*>(&Unk_24237d8),
                    &self->field_2b0);
    }
    if (!self->field_4d8.m_ptr) {
        self->field_4d8 = Unk_1212920_Make(task->field_8);
        Unk_117a230(self->field_4d8.m_ptr, true);
    }
    if (!self->field_4e0.m_ptr) {
        self->field_4e0 = Unk_1213040_Make(task->field_8);
        Unk_117ba30(self->field_4e0.m_ptr, true);
    }
    self->field_3f1 = true;
    Unk_5dd790_Drop(self->field_2b0);
    self->field_3d8.Unlock();
}

// 0x7101213440
void Unk_1213440(void* object) {
    Unk_1211c20_Task* task = static_cast<Unk_1211c20_Task*>(object);
    Unk_241cc28* self = task->field_0;
    self->field_3c0.Lock();
    if (!self->field_3f8) {
        self->field_3f8 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23c1440, 3>>(self->field_188, task->field_8);
        reinterpret_cast<Unk_1212200_Files<3>*>(self->field_3f8.get())
            ->Unk_Request<Unk_96a5a0_File>(
                Unk_2423928, reinterpret_cast<const Unk_5dd790_Holder*>(&self->field_1a0));
    }
    if (!self->field_458) {
        self->field_458 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23c14a0, 22>>(self->field_188, task->field_8);
        reinterpret_cast<Unk_1212200_Files<22>*>(self->field_458.get())
            ->Unk_Request<Unk_23a1db8>(
                Unk_2423970, reinterpret_cast<const Unk_5dd790_Holder*>(&self->field_1a0));
    }
    if (!self->field_498) {
        self->field_498 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23c1440, 9>>(self->field_188, task->field_8);
        reinterpret_cast<Unk_1212200_Files<9>*>(self->field_498.get())
            ->Unk_Request<Unk_96a5a0_File>(
                Unk_2423b80, reinterpret_cast<const Unk_5dd790_Holder*>(&self->field_1a0));
    }
    if (!self->field_4b8) {
        self->field_4b8 =
            Unk_23a2c48_Make<Unk_1211c20_Files<Unk_23983c0, 9>>(self->field_188, task->field_8);
        reinterpret_cast<Unk_1212200_Files<9>*>(self->field_4b8.get())
            ->Unk_Request<Unk_b77710_File>(
                Unk_2423c58, reinterpret_cast<const Unk_5dd790_Holder*>(&self->field_1a0));
    }
    self->field_3f0 = true;
    Unk_5dd790_Drop(self->field_1a0);
    self->field_3c0.Unlock();
}

// 0x71012118a0: lets go of the camp's files.
void Unk_12118a0(void* object) {
    Unk_241cc28* self = static_cast<Unk_241cc28*>(object);
    self->field_3c0.Lock();
    self->field_3f0 = false;
    self->field_3f8.reset();
    self->field_458.reset();
    self->field_498.reset();
    self->field_4b8.reset();
    self->field_3c0.Unlock();
}

// 0x7101211430: lets go of the cooking's files.
void Unk_1211430(void* object) {
    Unk_241cc28* self = static_cast<Unk_241cc28*>(object);
    self->field_3c0.Lock();
    self->field_3f1 = false;
    self->field_418.reset();
    self->field_438.reset();
    self->field_478.reset();
    self->field_4d8.Clear();
    self->field_4e0.Clear();
    self->field_3c0.Unlock();
}

// 0x71011811a0
Unk_241cc28::~Unk_241cc28() = default;
