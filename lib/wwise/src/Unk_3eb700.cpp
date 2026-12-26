// Scope: common
// The triangles that sounds are reflected by: sets of them by key, each
// triangle in an R-tree by its box and in the list of the ones in its plane.
// Placeholder names.
#include <float.h>
#include <math.h>
#include "Unk_BlockPool.h"
#include "Unk_RTree.h"
#include "hash_list.h"

void* Unk_3046a0(int poolId, size_t size, u32 align);
u32 Unk_304740(int poolId, void* ptr);
void Unk_3e6b10(void* a0);
void Unk_3eba40(void*, void*);

struct Unk_3eb700_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    Unk_3eb700_Vector() {}
    Unk_3eb700_Vector(f32 x, f32 y, f32 z) : field_0(x), field_4(y), field_8(z) {}

    Unk_3eb700_Vector operator-(const Unk_3eb700_Vector& other) const {
        return Unk_3eb700_Vector(field_0 - other.field_0, field_4 - other.field_4,
                                 field_8 - other.field_8);
    }
    Unk_3eb700_Vector Cross(const Unk_3eb700_Vector& other) const {
        return Unk_3eb700_Vector(field_4 * other.field_8 - field_8 * other.field_4,
                                 field_8 * other.field_0 - field_0 * other.field_8,
                                 field_0 * other.field_4 - field_4 * other.field_0);
    }
    f32 Dot(const Unk_3eb700_Vector& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4 + field_8 * other.field_8;
    }
    f32 Length() const {
        return sqrtf(field_0 * field_0 + field_4 * field_4 + field_8 * field_8);
    }
    void Normalize() {
        f32 length = Length();
        if (length != 0.0f) {
            field_0 /= length;
            field_4 /= length;
            field_8 /= length;
        } else {
            *this = Unk_3eb700_Vector(0.0f, 0.0f, 0.0f);
        }
    }
    // Whether no part is bigger than the one of `other`.
    bool IsNear(const Unk_3eb700_Vector& other) const {
        bool z = fabsf(field_8) <= other.field_8;
        bool x = fabsf(field_0) <= other.field_0;
        bool y = fabsf(field_4) <= other.field_4;
        return z && x && y;
    }
};

struct Unk_3eb700_Box {
    Unk_3eb700_Vector min;
    Unk_3eb700_Vector max;

    Unk_3eb700_Box()
        : min(FLT_MAX, FLT_MAX, FLT_MAX), max(-FLT_MAX, -FLT_MAX, -FLT_MAX) {}

    void Add(const Unk_3eb700_Vector& p) {
        min.field_0 = min.field_0 < p.field_0 ? min.field_0 : p.field_0;
        min.field_4 = min.field_4 < p.field_4 ? min.field_4 : p.field_4;
        min.field_8 = min.field_8 < p.field_8 ? min.field_8 : p.field_8;
        max.field_0 = max.field_0 > p.field_0 ? max.field_0 : p.field_0;
        max.field_4 = max.field_4 > p.field_4 ? max.field_4 : p.field_4;
        max.field_8 = max.field_8 > p.field_8 ? max.field_8 : p.field_8;
    }
};

struct Unk_3eb700_Plane;

struct Unk_3eb700_Triangle {
    u8 _0[0x30];
    Unk_3eb700_Vector field_30[3];  // corners
    u8 _54[4];
    Unk_3eb700_Plane* field_58;
    u8 _60[4];
    u32 field_64;  // flags
    u8 field_68[8];  // a name's ID

    Unk_3eb700_Box GetBox() const {
        Unk_3eb700_Box box;
        box.Add(field_30[0]);
        box.Add(field_30[1]);
        box.Add(field_30[2]);
        return box;
    }
    // The normal, not of length 1.
    Unk_3eb700_Vector GetCross() const {
        return (field_30[1] - field_30[0]).Cross(field_30[2] - field_30[0]);
    }
    ~Unk_3eb700_Triangle() { Unk_3e6b10(field_68); }
};
PKMN_SIZE_ASSERT(Unk_3eb700_Triangle, 0x70);

// A plane and the triangles in it.
struct Unk_3eb700_Plane {
    Unk_3eb700_Vector field_0;  // normal
    f32 field_c;  // distance
    u32 field_10;  // the triangles' flags
    Unk_Array<Unk_3eb700_Triangle*, Unk_Pool2385820, 8> field_18;
    bool field_28;

    Unk_3eb700_Plane(const Unk_3eb700_Vector& v0, const Unk_3eb700_Vector& cross)
        : field_28(false) {
        field_18.field_0 = nullptr;
        field_18.field_8 = 0;
        field_18.field_c = 0;
        Unk_3eb700_Vector normal = cross;
        normal.Normalize();
        field_0 = normal;
        field_c = field_0.Dot(v0);
    }
    ~Unk_3eb700_Plane() { field_18.Term(); }

    // 0x71003ee040: whether the triangle is in this plane.
    bool Unk_3ee040(const Unk_3eb700_Triangle* triangle) const {
        static const Unk_3eb700_Vector tolerance(0.001f, 0.001f, 0.001f);
        Unk_3eb700_Vector own = field_0;
        Unk_3eb700_Vector normal = triangle->GetCross();
        normal.Normalize();
        return normal.Cross(own).IsNear(tolerance) &&
               fabsf(triangle->field_30[0].Dot(own) - field_c) <= 0.001f;
    }

    void UpdateFlags() {
        field_10 = 0;
        for (auto it = field_18.Begin(); it != field_18.End(); ++it)
            field_10 |= (*it)->field_64;
    }
    void Remove(Unk_3eb700_Triangle* triangle) {
        for (auto it = field_18.Begin(); it != field_18.End(); ++it) {
            if (*it == triangle) {
                field_18.Erase(it);
                UpdateFlags();
                break;
            }
        }
    }
};
PKMN_SIZE_ASSERT(Unk_3eb700_Plane, 0x30);

// A Unk_BlockPool with blocks aligned to 16 bytes.
template <class T, u32 N>
struct Unk_3eb700_Pool : Unk_BlockPool<T, N> {
    typedef typename Unk_BlockPool<T, N>::Block Block;
    typedef typename Unk_BlockPool<T, N>::Link Link;

    T* Take() {
        Block* block = this->field_0;
        while (block != nullptr && block->free.next == nullptr)
            block = block->next;
        if (block == nullptr) {
            block = static_cast<Block*>(Unk_3046a0(Unk_2385820, sizeof(Block), 0x10));
            if (block == nullptr)
                return nullptr;
            new (block, Unk_Placement()) Block;
            if (this->field_0 != nullptr) {
                block->next = this->field_0;
                this->field_0 = block;
            } else {
                this->field_0 = block;
                block->next = nullptr;
            }
        }
        return block->Take();
    }
    void Delete(T* item) {
        item->~T();
        Put(item);
    }
    void Put(T* item) {
        Block* previous = nullptr;
        Block* block = this->field_0;
        while (block != nullptr) {
            if (reinterpret_cast<uintptr_t>(block->items) <= reinterpret_cast<uintptr_t>(item) &&
                reinterpret_cast<uintptr_t>(block->items + N) > reinterpret_cast<uintptr_t>(item))
                break;
            previous = block;
            block = block->next;
        }
        block->Put(reinterpret_cast<Link*>(item));
        if (block->count == N) {
            if (this->field_0 == block)
                this->field_0 = block->next;
            else
                previous->next = block->next;
            Unk_304740(Unk_2385820, block);
        }
    }
};

struct Unk_3eb700_Triangles {
    u32 field_0;
    Unk_3eb700_Triangle* field_8;

    Unk_3eb700_Triangles() : field_0(0), field_8(nullptr) {}
    void Term() {
        if (field_8 != nullptr) {
            for (u64 i = 0; i < field_0; i++)
                field_8[i].~Unk_3eb700_Triangle();
            Unk_304740(Unk_2385820, field_8);
            field_8 = nullptr;
            field_0 = 0;
        }
    }
    // Takes the ones of `other`: this has none.
    void Transfer(Unk_3eb700_Triangles& other) {
        field_8 = other.field_8;
        field_0 = other.field_0;
        other.field_8 = nullptr;
        other.field_0 = 0;
    }
};

// The triangles of a key.
struct Unk_3ee1d0_Item {
    u64 field_0;
    Unk_3eb700_Triangles field_8;
    Unk_3ee1d0_Item* field_18;

    explicit Unk_3ee1d0_Item(u64 key) : field_0(key), field_18(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_3ee1d0_Item, 0x20);

// 0x71003ee1d0
template Unk_3ee1d0_Item* Unk_BlockPool<Unk_3ee1d0_Item, 64>::Take();

struct Unk_HashMembers;
struct Unk_3ee4a0_Item;
// In hash_rehash.cpp.
extern template u32
    Unk_PoolHashListBare<Unk_3ee4a0_Item, Unk_HashMembers, Unk_Pool2385820>::Reserve(u32);

// Triangles by key.
struct Unk_3eb700_Table {
    Unk_Array<Unk_3ee1d0_Item*, Unk_Pool2385820> field_0;  // buckets
    u32 field_10;  // number of items

    u32 HashSize() const { return field_0.Length(); }
    Unk_3ee1d0_Item* Exists(u64 key) const {
        if (HashSize() > 0) {
            u32 bucket = static_cast<u32>(key) % HashSize();
            Unk_3ee1d0_Item* item = field_0.field_0[bucket];
            while (item != nullptr) {
                if (item->field_0 == key)
                    return item;
                item = item->field_18;
            }
        }
        return nullptr;
    }
    void Reserve(u32 size) {
        reinterpret_cast<
            Unk_PoolHashListBare<Unk_3ee4a0_Item, Unk_HashMembers, Unk_Pool2385820>*>(this)
            ->Reserve(size);
    }
    bool CheckSize() {
        if (HashSize() == 0 || static_cast<f32>(field_10) / static_cast<f32>(HashSize()) > 0.9f)
            Reserve(HashSize());
        return HashSize() > 0;
    }
    bool Set(Unk_3ee1d0_Item* item) {
        if (!CheckSize())
            return false;
        u32 bucket = static_cast<u32>(item->field_0) % HashSize();
        item->field_18 = field_0.field_0[bucket];
        field_0.field_0[bucket] = item;
        ++field_10;
        return true;
    }
    void Unset(u64 key) {
        if (HashSize() > 0) {
            u32 bucket = static_cast<u32>(key) % HashSize();
            Unk_3ee1d0_Item* item = field_0.field_0[bucket];
            Unk_3ee1d0_Item* prev = nullptr;
            while (item != nullptr) {
                if (item->field_0 == key) {
                    if (prev != nullptr)
                        prev->field_18 = item->field_18;
                    else
                        field_0.field_0[bucket] = item->field_18;
                    --field_10;
                    break;
                }
                prev = item;
                item = item->field_18;
            }
        }
    }
};

struct Unk_3eb700_Params {
    u64 field_0;
    Unk_3eb700_Triangles field_8;
};

struct Unk_3eb700_Self {
    u8 _0[0x30];
    Unk_3eb700_Table field_30;
    RTree<void*, float, 3, float, 8, 4> field_48;
    u8 _58[0x28];
    Unk_BlockPool<Unk_3ee1d0_Item, 64> field_80;
    Unk_3eb700_Pool<Unk_3eb700_Plane, 128> field_88;
    Unk_Array<Unk_3eb700_Plane*, Unk_Pool2385820, 32> field_90;
};
PKMN_OFFSET_ASSERT(Unk_3eb700_Self, field_88, 0x88);

// Takes a triangle out of the tree and its plane, and frees the plane when it
// has no other one.
// NON_MATCHING: in the search for the plane the original keeps the next
// pointer besides the current one.
// 0x71003ebb80
u32 Unk_3ebb80(void* a0, void* a1) {
    Unk_3eb700_Self* self = static_cast<Unk_3eb700_Self*>(a0);
    Unk_3eb700_Box box = static_cast<Unk_3eb700_Triangle*>(a1)->GetBox();
    self->field_48.Remove(&box.min.field_0, &box.max.field_0, a1);
    Unk_3eb700_Triangle* triangle = static_cast<Unk_3eb700_Triangle*>(a1);
    Unk_3eb700_Plane* plane = triangle->field_58;
    if (plane != nullptr) {
        plane->Remove(triangle);
        if (plane->field_18.IsEmpty()) {
            auto it = self->field_90.Begin();
            auto end = self->field_90.End();
            for (; it != end; ++it) {
                if (*it == plane)
                    break;
            }
            if (it != end)
                self->field_90.EraseSwap(it);
            self->field_88.Delete(plane);
        }
    }
    return 1;
}

// Puts a triangle into its plane, a new one if there is none yet, and into the
// tree.
// NON_MATCHING: the original stores the normal's first part as an integer.
// 0x71003ebed0
u32 Unk_3ebed0(Unk_3eb700_Self* self, Unk_3eb700_Triangle* triangle) {
    bool found = false;
    for (auto it = self->field_90.Begin(), end = self->field_90.End(); it != end; ++it) {
        Unk_3eb700_Plane* plane = *it;
        if (plane->Unk_3ee040(triangle) && plane->field_18.AddLastGrow(triangle) != nullptr) {
            plane->UpdateFlags();
            triangle->field_58 = plane;
            found = true;
            break;
        }
    }
    if (!found) {
        Unk_3eb700_Vector v0 = triangle->field_30[0];
        Unk_3eb700_Vector cross = triangle->GetCross();
        Unk_3eb700_Plane* plane = self->field_88.Take();
        if (plane != nullptr) {
            new (plane, Unk_Placement()) Unk_3eb700_Plane(v0, cross);
            if (plane->Unk_3ee040(triangle) && plane->field_18.AddLastGrow(triangle) != nullptr) {
                plane->UpdateFlags();
                triangle->field_58 = plane;
            }
            if (triangle->field_58 != nullptr) {
                self->field_90.AddLastGrow(plane);
            } else {
                self->field_88.Delete(plane);
            }
        }
    }
    if (triangle->field_58 == nullptr)
        return 2;
    Unk_3eb700_Box box = triangle->GetBox();
    self->field_48.Insert(&box.min.field_0, &box.max.field_0, triangle);
    return 1;
}

// Sets the triangles of a key: takes them from the message.
// NON_MATCHING: `result = 2` comes before the two stores that clear the
// message's array.
// 0x71003eb700
u32 Unk_3eb700(void* a0, void* a1) {
    Unk_3eb700_Self* self = static_cast<Unk_3eb700_Self*>(a0);
    Unk_3eb700_Params* params = static_cast<Unk_3eb700_Params*>(a1);
    u64 key = params->field_0;
    Unk_3ee1d0_Item* item = self->field_30.Exists(key);
    if (item == nullptr) {
        item = self->field_80.Take();
        if (item != nullptr) {
            new (item, Unk_Placement()) Unk_3ee1d0_Item(key);
            if (!self->field_30.Set(item)) {
                Unk_3eba40(&self->field_80, item);
                item = nullptr;
            }
        }
    }
    if (item == nullptr) {
        params->field_8.Term();
        return 2;
    }
    for (u64 i = 0; i < item->field_8.field_0; i++)
        Unk_3ebb80(self, item->field_8.field_8 + i);
    item->field_8.Term();
    item->field_8.Transfer(params->field_8);
    u32 result = 1;
    u64 i = 0;
    while (result == 1 && i < item->field_8.field_0) {
        result = Unk_3ebed0(self, item->field_8.field_8 + i);
        ++i;
    }
    if (result != 1) {
        for (u32 j = 0; j < static_cast<u32>(i); j++)
            Unk_3ebb80(self, item->field_8.field_8 + j);
        self->field_30.Unset(item->field_0);
        Unk_3eba40(&self->field_80, item);
    }
    return result;
}
