#pragma once
// Loading a file into a holder. Unk_239a528::Load<Unk_2399fa8> (0x71005dd790)
// loads the file a name names; Unk_5e2930 registers a holder of the object with it, so that the
// holder's callables hear of it. About 220 functions have it inlined, each with its own holder
// class (src/unsorted/Unk_236d3d8.h). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_239a528_Load.h"
#include "unsorted/Unk_23f4660.h"

class Unk_2399fa8;

// A loaded file's reference. The holders keep it as one to the files' base
// (src/gflib3/Unk_239a360.h), so that's all it is here.
template <>
class Unk_239a418_Ref<Unk_239a360> : public Unk_239a418_Ref<Unk_239a418> {};

// What is known of the loaded object: its size and its data.
struct Unk_5dd790_File : Unk_239a418 {
    u8 _60[0x170 - sizeof(Unk_239a418)];
    // Whether it has been loaded.
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5dd790_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_5dd790_File, field_190, 0x190);

// 0x71005e2930: registers a holder of the object with it.
void Unk_5e2930(Unk_239a418* object, void* holder, u32 arg);
// 0x71005e26a0: waits until it's loaded (src/gflib3/Unk_5e2700.cpp). Not
// called after a load with a second argument of 1.
void Unk_5e26a0(Unk_239a418* object);
// What loads the data (0x71024ba738).
extern void* Unk_24ba738;

// Loads the data `name` names into the holder, whether there is any, and registers the holder with
// it when either callable is set. The reference is to a class of its own:
// with the type the callees take, clang makes the conversion once and picks
// other registers (src/unsorted/Unk_ead240.cpp).
template <class T = Unk_2399fa8, class Holder>
inline bool Unk_5dd790_Load(Holder& holder,
                            const Unk_23f4660_Name& name,
                            u32 priority,
                            void* heap,
                            void* arg) {
    holder.field_8 = Unk_239a528_LoadNamed<T>(Unk_24ba738, 0, name, priority, heap, arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
        return true;
    }
    return false;
}

template <class T = Unk_2399fa8, class Holder>
inline bool Unk_5dd790_Load(Holder& holder,
                            const Unk_23f4660_Name& name,
                            void* heap,
                            void* arg = nullptr) {
    return Unk_5dd790_Load<T>(holder, name, 0, heap, arg);
}

// The same without waiting: the callables hear of it once it's loaded. T is the kind of file.
template <class T = Unk_2399fa8, class Holder>
inline void Unk_5dd790_Request(Holder& holder,
                               const Unk_23f4660_Name& name,
                               void* heap,
                               void* arg = nullptr,
                               u32 priority = 0) {
    holder.field_8 = Unk_239a528_LoadNamed<T>(Unk_24ba738, 1, name, priority, heap, arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
    }
}

// Lets go of the holder's file.
template <class Holder>
inline void Unk_5dd790_Drop(Holder& holder) {
    if (holder.field_8.m_ptr)
        Unk_5e2bc0(holder.field_8.m_ptr, &holder);
    holder.field_8.Reset();
}

// The holder's file.
template <class Holder>
inline const Unk_5dd790_File* Unk_5dd790_FileOf(const Holder& holder) {
    return static_cast<const Unk_5dd790_File*>(holder.field_8.m_ptr);
}
