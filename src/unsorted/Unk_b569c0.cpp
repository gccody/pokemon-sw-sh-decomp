// Scope: common
//
// What the battle keeps of the characters' table: its constructor loads the table's pack and waits
// for it (0x7100b569c0). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c6e010_Callable.h"

class Unk_b569c0;
struct Unk_b572d0;
struct Unk_b572d0_arg1;
struct Unk_b572e0;
struct Unk_b572e0_arg1;
#pragma GCC visibility push(hidden)
void Unk_b57220(void*);
// 0x7100b572c0
void Unk_b572c0_update() {}
// 0x7100b572d0
void Unk_b572d0_set(const Unk_b572d0* from, Unk_b572d0_arg1* to) {
    ::new (static_cast<void*>(to)) Unk_b569c0*(*reinterpret_cast<Unk_b569c0* const*>(from));
}
// 0x7100b572e0
void Unk_b572e0_set(const Unk_b572e0* from, Unk_b572e0_arg1* to) {
    ::new (static_cast<void*>(to)) Unk_b569c0*(*reinterpret_cast<Unk_b569c0* const*>(from));
}
#pragma GCC visibility pop

Unk_23f4660_Name Unk_c46830(const char* const& path);
void* Unk_b5a430();

// vtable 0x71023c1480
class Unk_23c1480 {
public:
    Unk_23c1480() {}
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1480, 0x110);

class Unk_b569c0 {
public:
    explicit Unk_b569c0(Unk_239a418_Allocator* allocator);

    s32 field_0;
    alignas(16) Unk_23c1480 field_10;
    Unk_239a418_Allocator* field_120;
    alignas(16) Unk_236d618 field_130;
    void* field_240;
    Unk_239a418_Ref<Unk_239a418> field_248[8];
};
PKMN_OFFSET_ASSERT(Unk_b569c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b569c0, field_130, 0x130);
PKMN_SIZE_ASSERT(Unk_b569c0, 0x290);

// 0x7100b569c0
Unk_b569c0::Unk_b569c0(Unk_239a418_Allocator* allocator)
    : field_120(allocator), field_240(nullptr) {
    const char* path = "bin/archive/chara/data/resident_chara_table_nx64.gfpak";
    field_10.field_10.Unk_Hold(
        Unk_c6e010_Words(Unk_b57220, Unk_b572c0_update, Unk_b572d0_set, Unk_b572e0_set), this);
    field_0 = 1;
    Unk_5dd790_Load(field_10, Unk_c46830(path), Unk_b5a430());
}
