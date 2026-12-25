// Scope: common
//
// Puts a trainer's line in the message window's words (0x7101452ee0). Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// vtable 0x710236d638.
class Unk_236d638 : public Unk_236d658 {};

class Unk_239a660;
void Unk_14532b0(void* out, void* heap, u32 id);
Unk_23f4660_Name Unk_130b6b0(void* path, u32 language);
Unk_23f4660_Name Unk_130be10(void* path, u32 language);
void Unk_67c970(void* self, void* path, u32 arg);
void Unk_67d370(void* self, void* holder);
void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* to);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

// A file of texts (0x710067c970 constructs it).
struct alignas(16) Unk_67c970_Texts {
    explicit Unk_67c970_Texts(const Unk_23f4660_Name& path) {
        Unk_67c970(this, Unk_AddressOf(path), 0);
    }
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1a8];
};
PKMN_SIZE_ASSERT(Unk_67c970_Texts, 0x1d0);

// The trainers' lines, with their names.
static Unk_239a418_Ref<Unk_239a418> Unk_1452ee0_Texts(Unk_239a418_Allocator* heap) {
    const Unk_23f4660_Name path =
        Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/trmsg.dat")), 0xa);
    Unk_239a418_Ref<Unk_239a418> texts(
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_67c970_Texts>(heap, path)));
    const Unk_23f4660_Name table =
        Unk_130be10(Unk_AddressOf(Unk_5cfaf0_Name("common/trmsg.tbl")), 0xa);
    Unk_236d638 file;
    Unk_5dd790_Load<Unk_239a660>(file, table, heap);
    Unk_67d370(texts.m_ptr, &file);
    return texts;
}

// 0x7101452ee0
bool Unk_1452ee0(void* self, u32 id, u8 index, void* heap) {
    u64 names[0x16];
    Unk_14532b0(names, heap, id);
    if (names[index] == 0xcbf29ce484222645)
        return false;
    Unk_239a418_Ref<Unk_239a418> texts =
        Unk_1452ee0_Texts(static_cast<Unk_239a418_Allocator*>(heap));
    u64 name = names[index];
    Unk_67d450(texts.m_ptr, &name, static_cast<Unk_239a418*>(self));
    return true;
}
