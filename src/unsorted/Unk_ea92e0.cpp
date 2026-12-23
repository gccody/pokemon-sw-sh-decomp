// Scope: common
// The vibration data table (bin/misc/vibration/data_table/
// vibration_data_table.prmb): loading it into a holder, letting it go, and
// reading its "vib_table" entries (their count, "key" and "path"), with its
// file name's static initialiser. Placeholder names: rename once the class is
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"

// The loaded file: an object on gflib3's reference-counted one, with the
// document's data at +0x190 and its size at +0x180.
class Unk_ea92e0_Data : public Unk_239a418 {
public:
    u8 _60[0x120];
    u64 field_180;
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ea92e0_Data, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ea92e0_Data, field_190, 0x190);

// A holder of the file: two callables and a reference to it (the shape of
// Unk_277a1a0_Entry, src/unsorted/unk_761f70/Unk_7814e0.h).
class Unk_ea92e0_Holder {
public:
    virtual void vf0();
    virtual void vf1();

    void Unk_Load(const Unk_23f4660_Name& name, void* heap);

    Unk_239a418_Ref<Unk_ea92e0_Data> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_ea92e0_Holder) == 0x110, "Unk_ea92e0_Holder");

struct Unk_ea92e0 {
    u8 _0[0x10];
    Unk_ea92e0_Holder field_10;
    // The document's root.
    Unk_1106320_Node field_120;
};
PKMN_OFFSET_ASSERT(Unk_ea92e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea92e0, field_120, 0x120);

// Loads the data `name` names (0x71005dd790, not decompiled).
Unk_239a418_Ref<Unk_ea92e0_Data> Unk_5dd790(void* loader,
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
// 0x7101106f30: the root of a document's data.
Unk_1106320_Node Unk_1106f30(const void* data, size_t size);
// 0x7101106200 (src/unsorted/leaf/Unk_1105c00.cpp): a node's assignment, out
// of line (its leaf placeholder types: a node's shape).
struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* self, const Unk_1106200_arg1* value);
// 0x7101106280 (not decompiled): the length of an array node.
u64 Unk_1106280(const Unk_1106320_Node& self);
// 0x7101106cd0 (not decompiled): the value as a hash, or `value` if it isn't one.
u64 Unk_1106cd0(const Unk_1106320_Node& self, const u64& value);

// The file's name, set by its static initialiser (Unk_ea9720_init).
extern Unk_11069b0_String Unk_27e0a08 __attribute__((visibility("hidden")));

// Loads the data `name` names and registers with it: as a holder of it when
// either callable is set.
inline void Unk_ea92e0_Holder::Unk_Load(const Unk_23f4660_Name& name, void* heap) {
    field_8 = Unk_5dd790(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_ea92e0_Data> data(field_8);
    if (data.m_ptr) {
        if (field_10.field_0 || field_90.field_0)
            Unk_5e2930(data.m_ptr, this, true);
        Unk_5e26a0(data.m_ptr);
    }
}

// 0x7100ea92e0
// NON_MATCHING: register allocation. The original keeps the loaded file in
// x21 and its +0x48 interface pointer in x20, and drops the copy's reference
// through [x20]; this swaps them and drops it through [file, #0x48] (as
// Unk_7814e0, src/unsorted/unk_761f70/Unk_7814e0.cpp).
void Unk_ea92e0_load(Unk_ea92e0* self, void* heap) {
    self->field_10.Unk_Load(Unk_8c2c10(Unk_27e0a08), heap);
    Unk_ea92e0_Data* data = self->field_10.field_8.m_ptr;
    Unk_1106320_Node root = Unk_1106f30(data->field_190, data->field_180);
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&self->field_120),
                    reinterpret_cast<const Unk_1106200_arg1*>(&root));
}

// 0x7100ea9430
void Unk_ea9430_release(Unk_ea92e0* self) {
    Unk_ea92e0_Holder& holder = self->field_10;
    if (holder.field_8.m_ptr)
        Unk_5e2bc0(holder.field_8.m_ptr, &holder);
    holder.field_8.Reset();
}

// 0x7100ea9480: the number of entries.
s32 Unk_ea9480_count(const Unk_ea92e0* self) {
    return Unk_1106280(self->field_120.Unk_11063e0("vib_table"));
}

// 0x7100ea94e0: the key of entry `index`, the hash of "" past the end.
u64 Unk_ea94e0_key(const Unk_ea92e0* self, s32 index) {
    Unk_1106320_Node table = self->field_120.Unk_11063e0("vib_table");
    s32 count = Unk_1106280(table);
    if (index < 0 || index >= count)
        return Unk_112dd40_Hash("");
    Unk_1106320_Node entry = table.Unk_1106320(index);
    return Unk_1106cd0(entry.Unk_11063e0("key"), 0);
}

// 0x7100ea95c0: the file name of entry `index`, empty past the end.
Unk_23f4660_Name Unk_ea95c0_path(const Unk_ea92e0* self, s32 index) {
    Unk_1106320_Node table = self->field_120.Unk_11063e0("vib_table");
    s32 count = Unk_1106280(table);
    if (index < 0 || index >= count)
        return {};
    Unk_1106320_Node entry = table.Unk_1106320(index);
    return Unk_8c2c10(entry.Unk_11063e0("path").Unk_11069b0(""));
}

struct Unk_611220;
void Unk_611220_call(Unk_611220* self);
extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100ea9720
void Unk_ea9720_init() {
    Unk_27e0a08.hash = 0xd5e7b3eed795e6f0;
    Unk_27e0a08.str = "bin/misc/vibration/data_table/vibration_data_table.prmb";
    Unk_27e0a08.len = 0x37;
    Unk_27e0a08.field_18.m_ptr = nullptr;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), &Unk_27e0a08, &__dso_handle);
}
