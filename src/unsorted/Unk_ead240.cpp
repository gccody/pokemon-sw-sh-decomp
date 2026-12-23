// Scope: common
//
// The constructor and the destructor of Unk_23f5d00 (src/unsorted/
// Unk_23f5d00.h), its key function: its vtable, D0 and thunks are emitted
// here, and vf5. Then what loads the file its vf5 names into its holder
// (field_60), and what tells whether it's there: through a weak reference
// (field_170) to another object that has it, or in the holder's own object.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_23f5d00.h"
#include "unsorted/Unk_2771620.h"

// The file name vf5 gives (an empty one), set by its static initialiser
// (Unk_eada10_init, src/unsorted/Unk_ead840.cpp).
extern Unk_11069b0_String Unk_27e0a50 __attribute__((visibility("hidden")));

// The object the holder loads: on gflib3's reference-counted one, with
// whether the file is in (+0x170) and the file (+0x190).
class Unk_ead240_Data : public Unk_239a418 {
public:
    u8 _60[0x110];
    bool field_170;
    u8 _171[0x1f];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ead240_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ead240_Data, field_190, 0x190);

// The type the weak reference is locked as (as in src/unsorted/locks/
// Unk_ead840.cpp, whose instance of the lock 0x7100ead840 is).
class Unk_27e0a38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
extern template Unk_239a418_Ref<Unk_27e0a38> Unk_Lock<Unk_27e0a38>(Unk_239a418_Handle*);

// 0x710101b7d0 (not decompiled): the locked object's file, null while there
// is none.
const u8* Unk_101b7d0(Unk_27e0a38* self);

// Loads the data `name` names (0x71005dd790, not decompiled).
Unk_239a418_Ref<Unk_239a418> Unk_5dd790(void* loader,
                                        u32 arg1,
                                        const Unk_23f4660_Name& name,
                                        u32 arg3,
                                        void* heap,
                                        void* arg5);
// Registers a holder of the object with it (0x71005e2930, not decompiled).
void Unk_5e2930(Unk_239a418* object, void* holder, bool arg);
struct Unk_239a418;
void Unk_5e26a0(Unk_239a418* object);
// What loads the data (0x71024ba738).
extern void* Unk_24ba738;
// 0x71008c2c10 (not decompiled): the name of a file.
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

// 0x7100ead190 (Shield 0x7100ead1c0)
Unk_23f5d00::Unk_23f5d00() : field_60(), field_170(), field_178(0) {}

// 0x7100ead240 (Shield 0x7100ead270), D0 0x7100ead370 (Shield 0x7100ead3a0),
// thunks 0x7100ead360/0x7100ead380 (Shield 0x7100ead390/0x7100ead3b0)
Unk_23f5d00::~Unk_23f5d00() {
    field_60.Reset();
}

// 0x7100ead390 (Shield 0x7100ead3c0)
u8* Unk_23f5d00::vf5() {
    return reinterpret_cast<u8*>(&Unk_27e0a50);
}

namespace {

// The file name vf5 gives.
inline const Unk_11069b0_String& Unk_FileName(Unk_23f5d00* self) {
    return *reinterpret_cast<const Unk_11069b0_String*>(self->vf5());
}

// Locks the weak reference (field_170: the header has it as a reference to
// the object, it's the handle), none while it's unset.
inline Unk_239a418_Ref<Unk_27e0a38> Unk_LockFile(Unk_23f5d00* self) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(self->field_170.m_ptr);
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_27e0a38>();
    return Unk_Lock<Unk_27e0a38>(handle);
}

// Whether the locked object has the file.
inline bool Unk_HasLockedFile(Unk_23f5d00* self) {
    Unk_239a418_Ref<Unk_27e0a38> object = Unk_LockFile(self);
    return object.m_ptr && Unk_101b7d0(object.m_ptr);
}

inline Unk_ead240_Data* Unk_Data(Unk_23f5d00* self) {
    return static_cast<Unk_ead240_Data*>(self->field_60.field_8.m_ptr);
}

// Whether the holder's object has the file.
inline bool Unk_HasOwnFile(Unk_23f5d00* self) {
    Unk_ead240_Data* data = Unk_Data(self);
    return data && data->field_170;
}

}  // namespace

// 0x7100ead3a0
// NON_MATCHING: register allocation. The original keeps the loaded object in
// x21 and its +0x48 interface pointer in x20, and drops the copy's reference
// through [x20]; this swaps them and loads the vtable through [object, #0x48]
// (as Unk_ea92e0_load, src/unsorted/Unk_ea92e0.cpp). Without the Unk_5e26a0
// call the same code matches (Unk_ead4e0, below).
void Unk_ead3a0(Unk_23f5d00* self, void* heap, void* arg) {
    Unk_23f4660_Name name = Unk_8c2c10(Unk_FileName(self));
    Unk_236d618& holder = self->field_60;
    holder.field_8 = Unk_5dd790(Unk_24ba738, 0, name, 0, heap, arg);
    Unk_239a418_Ref2<Unk_239a418> data(holder.field_8);
    if (data.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(data.m_ptr, &holder, true);
        Unk_5e26a0(data.m_ptr);
    }
}

// 0x7100ead4e0
void Unk_ead4e0(Unk_23f5d00* self, void* heap, void* arg) {
    Unk_23f4660_Name name = Unk_8c2c10(Unk_FileName(self));
    Unk_236d618& holder = self->field_60;
    holder.field_8 = Unk_5dd790(Unk_24ba738, 1, name, 0, heap, arg);
    Unk_239a418_Ref2<Unk_239a418> data(holder.field_8);
    if (data.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(data.m_ptr, &holder, true);
    }
}

// 0x7100ead610: sets the weak reference.
void Unk_ead610(Unk_23f5d00* self, const Unk_239a418_Ref<Unk_239a418>& handle) {
    self->field_170 = handle;
}

// 0x7100ead670: whether the file is there.
bool Unk_ead670(Unk_23f5d00* self) {
    bool there = Unk_HasLockedFile(self);
    if (Unk_HasOwnFile(self))
        there = true;
    return there;
}

// 0x7100ead710: the file, null while there is none.
const u8* Unk_ead710(void* self_) {
    Unk_23f5d00* self = static_cast<Unk_23f5d00*>(self_);
    if (!Unk_ead670(self))
        return nullptr;
    {
        Unk_239a418_Ref<Unk_27e0a38> object = Unk_LockFile(self);
        if (object.m_ptr && Unk_101b7d0(object.m_ptr))
            return Unk_101b7d0(object.m_ptr);
    }
    if (Unk_HasOwnFile(self))
        return Unk_Data(self)->field_190 + self->field_178;
    return nullptr;
}
