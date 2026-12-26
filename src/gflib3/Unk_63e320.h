#pragma once
// Loading one of gflib3's own files of shaders (Unk_239b2b0) into a holder, from the loader's
// allocator and with memory from gflib3's pool. Placeholder names: rename once the classes are
// known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_611bd0.h"

// What gflib3's objects keep their memory in.
struct Unk_5f2480_Self;
struct Unk_2773ff0_Memory {
    u8 _0[0x10];
    Unk_5f2480_Self* field_10;
};
extern Unk_2773ff0_Memory* Unk_2773ff0;
inline Unk_5f2480_Self* Unk_Memory() {
    return Unk_2773ff0->field_10;
}

class Unk_239b2b0;
// gflib3's directory (0x71027736f8).
extern const Unk_5e20_Path Unk_27736f8;

// What loads files: the allocators it has for them.
struct Unk_63e320_Loader {
    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_1e8 ? field_1e8 : field_8; }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x1d8];
    Unk_239a418_Allocator* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_63e320_Loader, field_1e8, 0x1e8);

inline Unk_239a418_Allocator* Unk_LoaderAllocator() {
    return static_cast<Unk_63e320_Loader*>(Unk_24ba738)->Unk_GetAllocator();
}

static inline void Unk_LoadShader(Unk_236d2e8& holder,
                                  const Unk_23f4660_Name& name,
                                  void* heap,
                                  Unk_5f2480_Self*&& memory) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        static_cast<Unk_239a528*>(Unk_24ba738)
            ->Load<Unk_239b2b0>(0, reinterpret_cast<const Unk_5e5840_Key&>(name), 0,
                                static_cast<Unk_239a418_Allocator*>(heap), nullptr,
                                std::move(memory));
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}
