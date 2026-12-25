// Scope: common
// Gives a holder of the file a name (its hash) stands for: a copy of the one
// kept with the name, or a new one, loading the file. Its callers
// (src/unsorted/Unk_c6e010.h) move it into a member. The holder is written
// here again with the reference this function shows
// (src/gflib3/Unk_239a360_Ref.h). Placeholder names: rename once the classes
// are known.
#include <unordered_map>
#include <vector>

#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23a1db8;

class Unk_23c14c0 {
public:
    Unk_23c14c0() = default;
    Unk_23c14c0(const Unk_23c14c0&) = default;
    Unk_23c14c0(Unk_23c14c0&&) = default;
    virtual void vf0();
    virtual void vf1();
    // Not virtual: takes the holder out of the file's lists and lets go of it.
    ~Unk_23c14c0() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), reinterpret_cast<Unk_239a360_Listener*>(this));
        Unk_239a360_Ref().Swap(field_8);
    }

    // Loads the file a name names (kind 0: and waits for it).
    void Load(u32 kind, const Unk_23f4660_Name& name, void* heap) {
        field_8 = Unk_239a528_LoadNamed<Unk_23a1db8>(Unk_24ba738, kind, name, 0, heap, nullptr);
        Unk_239a418_Ref<Unk_5dd790_File> file(reinterpret_cast<Unk_5dd790_File*>(field_8.m_ptr));
        if (file.m_ptr) {
            if (field_10.field_0 || field_90.field_0)
                Unk_5e2930(file.m_ptr, this, true);
            if (kind == 0)
                Unk_5e26a0(file.m_ptr);
        }
    }

    Unk_239a360_Ref field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c14c0, 0x110);

class Unk_23c14a0 : public Unk_23c14c0 {
public:
    Unk_23c14a0() = default;
    Unk_23c14a0(const Unk_23c14a0&) = default;
    Unk_23c14a0(Unk_23c14a0&&) = default;
    void vf0() override;
    void vf1() override;
};

struct Unk_c6e010_File {
    Unk_23f4660_Name field_0;
    Unk_23c14a0 field_30;
    bool field_140;  // the holder has the file
};
PKMN_OFFSET_ASSERT(Unk_c6e010_File, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c6e010_File, field_140, 0x140);

struct Unk_c6e010_Self {
    u8 _0[0x48];
    std::unordered_map<u64, Unk_c6e010_File> field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6e010_Self, field_48, 0x48);

// 0x7100c6e010
Unk_23c14a0 Unk_c6e010(void* a0, const u64& name, void* arg, bool flag) {
    Unk_c6e010_Self* self = static_cast<Unk_c6e010_Self*>(a0);
    Unk_23c14a0 holder;
    auto it = self->field_48.find(name);
    if (it == self->field_48.end())
        return holder;
    Unk_c6e010_File& file = it->second;
    if (file.field_140)
        return file.field_30;
    if (flag)
        holder.Load(1, file.field_0, arg);
    else
        holder.Load(0, file.field_0, arg);
    return holder;
}

// Two vectors of an entry, the first zero.
struct alignas(16) Unk_c6cfa0_Pair {
    u64 field_0, field_8;
};
extern const Unk_23c1a68_Vec Unk_1f07bc0;
struct Unk_c6cfa0_Vectors {
    Unk_c6cfa0_Pair field_0 = {0, 0};
    Unk_23c1a68_Vec field_10 = Unk_1f07bc0;
};

// A file's name (its hash).
struct Unk_c6cfa0_Key {
    u64 field_0;
};

// An entry of Unk_23dcdd0's vector (src/unsorted/Unk_23dcdd0.h, field_448),
// with the holder as it's copied here.
struct Unk_23dcdd0_448 {
    Unk_c6cfa0_Key field_0;
    Unk_23c14a0 field_10;
    u64 field_120 = 0;
    Unk_5cfaf0_Name field_128 = "";
    Unk_c6cfa0_Vectors field_150;
    s32 field_170 = -1;
    bool field_174 = false;
    bool field_175 = false;
    bool field_176 = false;
};
PKMN_SIZE_ASSERT(Unk_23dcdd0_448, 0x180);
PKMN_OFFSET_ASSERT(Unk_23dcdd0_448, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dcdd0_448, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23dcdd0_448, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23dcdd0_448, field_170, 0x170);

struct Unk_c6cfa0_Self {
    u8 _0[0x448];
    std::vector<Unk_23dcdd0_448, Unk_2771620_Allocator<Unk_23dcdd0_448>> field_448;
};
PKMN_OFFSET_ASSERT(Unk_c6cfa0_Self, field_448, 0x448);

// 0x7100c6cfa0
// Adds an entry: the file's name, a name to know it by and an index. The
// vector's push_back is a copy: its slow path (0x7100c6f4b0) and
// __swap_out_circular_buffer (0x7100c6f750) are functions of their own.
void Unk_c6cfa0(void* a0, void* name, void* label, u32 index) {
    Unk_23dcdd0_448 entry;
    entry.field_0.field_0 = *static_cast<const u64*>(name);
    entry.field_128 = *static_cast<const Unk_5cfaf0_Name*>(label);
    entry.field_170 = static_cast<s32>(index);
    static_cast<Unk_c6cfa0_Self*>(a0)->field_448.push_back(entry);
}
