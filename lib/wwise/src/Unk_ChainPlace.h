#pragma once
// Where an item is in a table of chains (hash_table.h, hash_list.h): for the
// functions that find an item by its key and then take it out. The items have
// their link first (field_0), then their key (field_8). Placeholder names.
#include "Unk_KeyArray.h"

template <class T>
struct Unk_ChainPlace {
    T* item;
    T* prev;  // the one before it, null for the first of the chain
    u32 bucket;
};

// The place of the item with this key: a null item when there is none. The
// search isn't inside the check of the number of chains and reads the item's
// fields itself, not through a policy: that is what makes the loop keep the
// item in two registers.
template <class T, class A, u32 N, class K>
Unk_ChainPlace<T> Unk_FindPlace(const Unk_GrowArray<T*, A, N>& buckets, K key) {
    Unk_ChainPlace<T> it;
    it.bucket = buckets.Length() != 0 ? static_cast<u32>(key) % buckets.Length() : 0;
    it.item = buckets.Length() != 0 ? buckets.field_0[it.bucket] : nullptr;
    it.prev = nullptr;
    while (it.item != nullptr) {
        if (it.item->field_8 == key)
            break;
        it.prev = it.item;
        it.item = it.item->field_0;
    }
    return it;
}

// Takes the item out of its chain; the table's number of items stays.
template <class T, class A, u32 N>
void Unk_Unlink(Unk_GrowArray<T*, A, N>& buckets, const Unk_ChainPlace<T>& it) {
    T* next = it.item->field_0;
    if (it.prev != nullptr)
        it.prev->field_0 = next;
    else
        buckets.field_0[it.bucket] = next;
}
