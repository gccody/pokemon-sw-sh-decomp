// Scope: common
//
// Loads the script of an object (src/unsorted/Unk_23e0710.h): at once, or so that the object hears
// of it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_23e0710.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_11069b0_String;
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

struct Unk_c95340;
struct Unk_c95360;
struct Unk_c95360_arg1;
struct Unk_c95370;
struct Unk_c95370_arg1;
__attribute__((visibility("hidden"))) void Unk_c95340_set(const Unk_c95340*);
__attribute__((visibility("hidden"))) void Unk_c95350_update();
__attribute__((visibility("hidden"))) void Unk_c95360_set(const Unk_c95360*, Unk_c95360_arg1*);
__attribute__((visibility("hidden"))) void Unk_c95370_set(const Unk_c95370*, Unk_c95370_arg1*);

inline Unk_add740_Callable& Unk_CallableOf(Unk_23d4470_Callable& callable) {
    return reinterpret_cast<Unk_add740_Callable&>(callable);
}

// The same without waiting; whether there is any.
template <class T = Unk_2399fa8, class Holder>
inline bool Unk_LoadLater(Holder& holder,
                          const Unk_23f4660_Name& name,
                          u32 priority,
                          void* heap,
                          void* arg) {
    holder.field_8 = Unk_239a528_LoadNamed<T>(Unk_24ba738, 1, name, priority, heap, arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        return true;
    }
    return false;
}

// 0x7100c94d10
bool Unk_c94d10(Unk_23e0710* self, void* name, void* callable, void* heap, bool later, void* arg) {
    Unk_add740_Callable& ready = Unk_CallableOf(self->field_190);
    ready.Assign(ready.field_0.field_8, *static_cast<const Unk_add740_Callable*>(callable));
    Unk_add740_Callable& added = Unk_CallableOf(self->field_60.field_90);
    const Unk_add740_Callable::Dispose old = added.field_0.field_8;
    Unk_add740_Callable loaded(nullptr);
    loaded.Unk_Take(self, &Unk_c95340_set, &Unk_c95350_update, &Unk_c95360_set, &Unk_c95370_set);
    added.Assign(old, loaded);
    Unk_236d618& holder = self->field_60;
    {
        Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
        if (file.m_ptr)
            Unk_5e2930(file.m_ptr, &holder, 2);
    }
    Unk_23f4660_Name path = Unk_8c2c10(*static_cast<const Unk_11069b0_String*>(name));
    if (later) {
        return Unk_LoadLater(holder, path, 0, heap, arg);
    }
    return Unk_5dd790_Load(holder, path, heap, arg);
}
