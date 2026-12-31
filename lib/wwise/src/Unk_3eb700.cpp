// Scope: common
// The triangles that sounds are reflected by: sets of them by key, each
// triangle in an R-tree by its box and in the list of the ones in its plane.
// Placeholder names.
#include "Unk_3eb700.h"
#include "Unk_BlockPool.h"
#include "Unk_RTree.h"
#include "hash_list.h"

void* Unk_3046a0(int poolId, size_t size, u32 align);
u32 Unk_304740(int poolId, void* ptr);
void Unk_3eba40(void*, void*);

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
// pointer besides the current one. A loop with a `current` and a `next` gives
// that, but with the two instructions before the loop in the other order.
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
        auto& pool = self->field_88;
        Unk_3eb700_Vector v0 = triangle->field_30[0];
        Unk_3eb700_Vector cross = triangle->GetCross();
        Unk_3eb700_Plane* plane = pool.Take();
        if (plane != nullptr) {
            new (plane, Unk_Placement()) Unk_3eb700_Plane(v0, cross);
            if (plane->Unk_3ee040(triangle) && plane->field_18.AddLastGrow(triangle) != nullptr) {
                plane->UpdateFlags();
                triangle->field_58 = plane;
            }
            if (triangle->field_58 != nullptr) {
                self->field_90.AddLastGrow(plane);
            } else {
                pool.Delete(plane);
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
    if (item != nullptr) {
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
    params->field_8.Term();
    return 2;
}
