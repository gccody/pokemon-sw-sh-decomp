// Scope: common
// Picks the shot the battle scene's waiting camera shows next, from the table of its document, and
// starts to load what a shot with a split screen needs. Placeholder names: rename once the classes
// are known.
#include "battle/battle_scene/Unk_9a5a30.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_952910;
struct Unk_9ab950_Self;
struct Unk_9ae1c0;
struct Unk_9ae1d0;
struct Unk_9ae3c0;
struct Unk_9ae3d0;

// The ball (0x7100987ee0), on a battle position's object.
class alignas(16) Unk_23c2378 : public Unk_239a418 {
public:
    Unk_23c2378(void* owner, void* allocator, void* place, void* data);
    ~Unk_23c2378() override;

    u8 _60[0x700 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23c2378, 0x700);

struct Unk_24ba6d8_Balls {
    u8 _0[0x190];
    u32* field_190;  // where the ball's data is from here
};
struct Unk_24ba6d8_Data_0 {
    u8 _0[0x388];
    Unk_24ba6d8_Balls* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

// How many times in a hundred a shot of the second level is shown.
extern const s32 Unk_1f1da48[] __attribute__((visibility("hidden")));

s32 Unk_9ab950(Unk_9ab950_Self* self);
bool Unk_947d00(u64 owner, void* place);
void Unk_952910_call(const Unk_952910* owner, u32 index);
Unk_23f4660_Name Unk_957ea0(u64 owner, u32 pattern);
Unk_23f4660_Name Unk_957f40(u64 owner, u32 pattern);
Unk_6b8610_Iter<u32> Unk_9add40(void* table, void* position, u64 count, void* value);
__attribute__((visibility("hidden"))) void Unk_9adf20(void* captures);
__attribute__((visibility("hidden"))) void Unk_9ae1b0_update();
__attribute__((visibility("hidden"))) void Unk_9ae1c0_set(const Unk_9ae1c0* from, Unk_9ae1c0* to);
__attribute__((visibility("hidden"))) void Unk_9ae1d0_set(const Unk_9ae1d0* from, Unk_9ae1d0* to);
__attribute__((visibility("hidden"))) void Unk_9ae1e0(void* captures);
__attribute__((visibility("hidden"))) void Unk_9ae3b0_update();
__attribute__((visibility("hidden"))) void Unk_9ae3c0_set(const Unk_9ae3c0* from, Unk_9ae3c0* to);
__attribute__((visibility("hidden"))) void Unk_9ae3d0_set(const Unk_9ae3d0* from, Unk_9ae3d0* to);

// The rows a shot can be picked from.
struct Unk_9a9ef0_List : Unk_6b8610_Table<u32> {
    explicit Unk_9a9ef0_List(const Unk_bb0bd0_Allocator<u32>& allocator)
        : Unk_6b8610_Table<u32>{allocator, nullptr, 0, 0} {}
    ~Unk_9a9ef0_List() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > m_capacity) {
            if (m_allocator.field_8 < n)
                abort();
            u32* start = m_allocator.allocate(n);
            u32* pos = m_data + m_size;
            u32* finish = start;
            u32* const old = m_data;
            if (old) {
                finish = Move(old, pos, finish);
                finish = Move(pos, old + m_size, finish);
                u64 size = m_capacity * sizeof(u32);
                m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(u32));
            }
            m_data = start;
            m_size = finish - start;
            m_capacity = n;
        }
    }
};

// What's called once the holder's file is loaded; at once if it already is.
template <class Holder>
inline void Unk_9a9ef0_SetLoaded(Holder& holder, const Unk_add740_Callable& callable) {
    Unk_add740_Callable& loaded = reinterpret_cast<Unk_add740_Callable&>(holder.field_10);
    loaded.Unk_Replace(loaded.field_0.field_8, callable);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr)
        Unk_5e2930(file.m_ptr, &holder, true);
}

struct Unk_9a9ef0_Captures {
    Unk_23c45b0* field_0;
    s32 field_8;
};

// A row of the document's table.
inline Unk_1106320_Node Unk_9a9ef0_Row(const Unk_1106320_Node& document, u16 index) {
    return document.Unk_11063e0("g_table").Unk_1106320(index);
}

struct alignas(16) Unk_9a9ef0_Place {
    u64 field_0;
    u64 field_8;
};

// 0x71009a9ef0
void Unk_9a9ef0(Unk_23c45b0* self) {
    const s32 kind = Unk_9ab950(reinterpret_cast<Unk_9ab950_Self*>(self));
    const s32 level = static_cast<s32>(Unk_RandomBelow(100)) < Unk_1f1da48[kind] ? 2 : 1;
    Unk_239a418_Allocator* heap = self->Owner()->field_278;
    const Unk_1106320_Node table = self->field_120.Get().Unk_11063e0("g_table");
    Unk_bb0bd0_Allocator<u32> allocator(heap);
    const u64 size = Unk_1106280(table);
    Unk_9a9ef0_List rows(allocator);
    rows.reserve(size);
    u32 count = 0;
    u32 next = 0;
    while (next < Unk_1106280(table)) {
        if (Unk_9aad20(self, next++, self->field_10c, level, self->field_170)) {
            rows.PushBackInsert(next - 1, Unk_9add40);
            ++count;
        }
    }
    s32 left = Unk_RandomBelow(count);
    for (u32 i = 0; i < rows.m_size; ++i) {
        if (left <= 0) {
            self->field_10c = rows[i];
            break;
        }
        --left;
    }
    if (self->field_28 != 0)
        return;
    if (self->field_170) {
        self->field_170 = false;
        self->field_171 = true;
    }
    const Unk_1106320_Node row = Unk_9a9ef0_Row(self->field_120.Get(), self->field_10c);
    if (row.Unk_11063e0("isSplitScreen").Unk_11065b0(0) != 0) {
        const s32 pattern = row.Unk_11063e0("splitMaskPattern").Unk_11065b0(0);
        const s32 index = row.Unk_11063e0("subIndexId").Unk_11065b0(0);
        if (index >= 0) {
            self->field_170 = true;
            Unk_239a418_Allocator* files =
                static_cast<Unk_239a418_Allocator*>(self->field_8->field_d8);
            Unk_9a9ef0_SetLoaded(
                self->field_180,
                Unk_add740_Callable::Unk_OfAll(Unk_9a9ef0_Captures{self, pattern}, Unk_9adf20,
                                               Unk_9ae1b0_update, Unk_9ae1c0_set, Unk_9ae1d0_set));
            Unk_5dd790_Request(self->field_180,
                               Unk_957ea0(reinterpret_cast<u64>(self->field_8), pattern), files);
            Unk_9a9ef0_Place place = {};
            Unk_947d00(reinterpret_cast<u64>(self->field_8), &place);
            u32* data = Unk_24ba6d8->field_388->field_190;
            self->field_710 = Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_23c2378>(
                files, self->field_8, files, &place, reinterpret_cast<u8*>(data) + *data));
            static_cast<Unk_23c4ef0_Poke*>(self->field_710.m_ptr)->vf51(false);
            Unk_9a9ef0_SetLoaded(
                self->field_4f0,
                Unk_add740_Callable::Unk_OfAll(Unk_9a9ef0_Captures{self, pattern}, Unk_9ae1e0,
                                               Unk_9ae3b0_update, Unk_9ae3c0_set, Unk_9ae3d0_set));
            Unk_5dd790_Request(self->field_4f0,
                               Unk_957f40(reinterpret_cast<u64>(self->field_8), pattern), files);
            Unk_952910_call(reinterpret_cast<const Unk_952910*>(self->field_8), index);
        }
    }
    self->field_718 = row.Unk_11063e0("isAudience").Unk_11065b0(0) != 0;
}
