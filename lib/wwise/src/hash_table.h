#pragma once
// The hash table of intrusive items over any pool, with iterators that know
// the item before their own: T is the item, P says where an item has its key
// (Id) and its link (Next), A is the pool. Reconstructed from the code it
// inlines into. Placeholder names.
#include "Unk_KeyArray.h"

template <class T, class P, class A = Unk_PoolDefault>
struct Unk_HashTable {
    Unk_GrowArray<T*, A, 0> field_0;  // buckets
    u32 field_10;                     // number of items

    struct Iterator {
        const Unk_GrowArray<T*, A, 0>* table;
        u32 bucket;
        T* item;

        Iterator& operator++() {
            item = P::Next(item);
            while (item == nullptr && ++bucket < table->Length())
                item = table->field_0[bucket];
            return *this;
        }
        T* operator*() const { return item; }
        bool operator==(const Iterator& other) const { return item == other.item; }
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };

    struct IteratorEx : Iterator {
        T* prev;

        IteratorEx& operator++() {
            prev = this->item;
            this->item = P::Next(this->item);
            if (this->item == nullptr) {
                prev = nullptr;
                while (++this->bucket < this->table->Length() &&
                       (this->item = this->table->field_0[this->bucket]) == nullptr) {
                }
            }
            return *this;
        }
    };

    u32 HashSize() const { return field_0.Length(); }
    template <class K>
    u32 Hash(K key) const {
        return static_cast<u32>(key) % HashSize();
    }

    Iterator Begin() const {
        Iterator it;
        if (HashSize() > 0) {
            it.table = &field_0;
            it.bucket = 0;
            it.item = field_0.field_0[0];
            while (it.item == nullptr && ++it.bucket < HashSize())
                it.item = field_0.field_0[it.bucket];
        } else {
            it.table = nullptr;
            it.bucket = 0;
            it.item = nullptr;
        }
        return it;
    }

    IteratorEx BeginEx() {
        IteratorEx it;
        if (HashSize() > 0) {
            it.table = &field_0;
            it.bucket = 0;
            it.item = field_0.field_0[0];
            it.prev = nullptr;
            while (it.item == nullptr && ++it.bucket < HashSize())
                it.item = field_0.field_0[it.bucket];
        } else {
            it.table = nullptr;
            it.bucket = 0;
            it.item = nullptr;
            it.prev = nullptr;
        }
        return it;
    }

    Iterator End() const {
        Iterator it;
        it.item = nullptr;
        return it;
    }

    template <class K>
    T* ExistsInList(K key, u32 bucket) const {
        T* item = field_0.field_0[bucket];
        while (item != nullptr) {
            if (P::Id(item) != key)
                item = P::Next(item);
            else
                return item;
        }
        return nullptr;
    }

    template <class K>
    T* Exists(K key) const {
        if (HashSize() > 0)
            return ExistsInList(key, Hash(key));
        return nullptr;
    }

    // The place of the item with this key: at End() if there is none.
    template <class K>
    IteratorEx FindEx(K key) {
        IteratorEx it;
        it.table = &field_0;
        if (HashSize() > 0) {
            it.bucket = Hash(key);
            it.item = field_0.field_0[it.bucket];
            it.prev = nullptr;
            while (it.item != nullptr) {
                if (P::Id(it.item) == key)
                    break;
                it.prev = it.item;
                it.item = P::Next(it.item);
            }
        } else {
            it.bucket = 0;
            it.item = nullptr;
            it.prev = nullptr;
        }
        return it;
    }

    // Removes the iterator's item: the result is at the next one.
    IteratorEx Erase(const IteratorEx& it) {
        IteratorEx next;
        next.table = it.table;
        next.bucket = it.bucket;
        next.item = P::Next(it.item);
        next.prev = it.prev;
        while (next.item == nullptr && ++next.bucket < next.table->Length()) {
            next.prev = nullptr;
            next.item = next.table->field_0[next.bucket];
        }
        RemoveItem(it.bucket, it.item, it.prev);
        return next;
    }

    void RemoveItem(u32 bucket, T* item, T* prev) {
        if (prev != nullptr)
            P::Next(prev) = P::Next(item);
        else
            field_0.field_0[bucket] = P::Next(item);
        --field_10;
    }
    void RemoveItem(const IteratorEx& it) { RemoveItem(it.bucket, it.item, it.prev); }
};
