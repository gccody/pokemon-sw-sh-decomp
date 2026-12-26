#pragma once
// Pia's pools: elements in a buffer, a list of those in use and one of the others
// (placeholders, lib/pia/README.md).
#include <stddef.h>
#include <types.h>

#include "pia/common/Unk_1734ed0.h"

template <typename T>
class Unk_16cc450_Pool {
public:
    struct Entry {
        Entry() : data() {}

        nn::pia::common::Unk_16580b0_node node;
        T data;
    };

    Unk_16cc450_Pool() {
        m_List.m_Root.prev = nullptr;
        m_List.m_Root.next = nullptr;
        m_List.Unk_16580b0_init();
        m_Pool.m_Root.prev = nullptr;
        m_Pool.m_Root.next = nullptr;
        m_Pool.Unk_16580b0_init();
        m_Entries = nullptr;
        m_Capacity = 0;
        m_Pool.m_Offset = 0;
    }
    void Init(Entry* entries, u32 count) {
        m_Entries = entries;
        m_Capacity = count;
        for (u32 i = 0; i < count; ++i) {
            Entry* entry = &m_Entries[i];
            entry->node.prev = nullptr;
            entry->node.next = nullptr;
            m_Pool.Unk_16580c0(&m_Pool.m_Root, ToNode(entry));
        }
    }
    void Clear() {
        nn::pia::common::Unk_16580b0_node* node = m_List.m_Root.next;
        while (node != &m_List.m_Root) {
            nn::pia::common::Unk_16580b0_node* next = node->next;
            node->prev = nullptr;
            node->next = nullptr;
            m_Pool.Unk_16580f0(&m_Pool.m_Root, ToNode(node));
            node = next;
        }
        m_List.Unk_16580b0_init();
    }
    // Takes an element that isn't in use (there has to be one).
    T* Unk_Add() {
        nn::pia::common::Unk_16580b0_node* node = m_Pool.Unk_16581f0();
        Entry* entry =
            node != nullptr
                ? reinterpret_cast<Entry*>(reinterpret_cast<u64>(node) - static_cast<s64>(m_Pool.m_Offset))
                : nullptr;
        new (entry) Entry;
        m_List.Unk_16580c0(&m_List.m_Root, &entry->node);
        return &entry->data;
    }
    // The same, but it's the first of those in use.
    T* Unk_AddFirst() {
        nn::pia::common::Unk_16580b0_node* node = m_Pool.Unk_16581f0();
        Entry* entry =
            node != nullptr
                ? reinterpret_cast<Entry*>(reinterpret_cast<u64>(node) - static_cast<s64>(m_Pool.m_Offset))
                : nullptr;
        new (entry) Entry;
        m_List.Unk_16580f0(&m_List.m_Root, &entry->node);
        return &entry->data;
    }
    // Those in use, one after the other.
    Entry* Unk_First() { return reinterpret_cast<Entry*>(m_List.m_Root.next); }
    Entry* Unk_End() { return reinterpret_cast<Entry*>(&m_List.m_Root); }
    static Entry* Unk_Next(Entry* entry) { return reinterpret_cast<Entry*>(entry->node.next); }
    // Gives an element back.
    void Unk_Remove(T* data) {
        Entry* entry = reinterpret_cast<Entry*>(reinterpret_cast<u64>(data) - offsetof(Entry, data));
        m_List.Unk_1658120(&entry->node);
        m_Pool.Unk_16580f0(&m_Pool.m_Root, ToNode(entry));
    }
    // The same, after destroying it.
    void Unk_Destroy(T* data) {
        Entry* entry = reinterpret_cast<Entry*>(reinterpret_cast<u64>(data) - offsetof(Entry, data));
        data->~T();
        m_List.Unk_1658120(&entry->node);
        m_Pool.Unk_16580f0(&m_Pool.m_Root, ToNode(entry));
    }
    // Destroys an entry and returns the one after it.
    Entry* Unk_Erase(Entry* entry) {
        Entry* next = Unk_Next(entry);
        Unk_Destroy(&entry->data);
        return next;
    }
    nn::pia::common::Unk_16580b0_node* ToNode(void* entry) {
        return reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Pool.m_Offset + reinterpret_cast<u64>(entry));
    }

    nn::pia::common::Unk_16580b0 m_List;
    nn::pia::common::Unk_16580b0 m_Pool;
    Entry* m_Entries;
    u32 m_Capacity;
};

// One with its buffer.
template <typename T, u32 N>
class Unk_16cf010_Pool : public Unk_16cc450_Pool<T> {
public:
    typedef typename Unk_16cc450_Pool<T>::Entry Entry;
    Unk_16cf010_Pool() { this->Init(reinterpret_cast<Entry*>(m_Buffer), N); }
    u8 m_Buffer[sizeof(Entry) * N];
};
