// Scope: common
#pragma once

#include "containers.h"
#include "Unk_PlacementNew.h"

// Blocks of N items of T, taken from the pool at 0x7102385820 when no block has
// a free item left. A free item holds the link to the next free one.
template <class T, u32 N>
struct Unk_BlockPool {
    struct Link {
        Link* next;
    };

    struct Item {
        Link link;
        u8 field_8[sizeof(T) - sizeof(Link)];
    };

    struct Block {
        Item items[N];
        Block* next;
        u32 count;
        Link free;

        Block() {
            next = nullptr;
            count = 0;
            free.next = nullptr;
            for (u32 i = 0; i < N; ++i)
                Put(&items[i].link);
        }

        void Put(Link* link) {
            if (free.next == nullptr) {
                free.next = link;
                link->next = nullptr;
            } else {
                link->next = free.next;
                free.next = link;
            }
            ++count;
        }

        T* Take() {
            Link* link = free.next;
            if (link != nullptr) {
                if (link->next != nullptr)
                    free = *link;
                else
                    free.next = nullptr;
                --count;
            }
            return reinterpret_cast<T*>(link);
        }
    };

    T* Take() {
        Block* block = field_0;
        while (block != nullptr && block->free.next == nullptr)
            block = block->next;
        if (block == nullptr) {
            block = new (Unk_2385820) Block;
            if (block == nullptr)
                return nullptr;
            if (field_0 != nullptr) {
                block->next = field_0;
                field_0 = block;
            } else {
                field_0 = block;
                block->next = nullptr;
            }
        }
        return block->Take();
    }

    // Puts an item back, and frees its block when all of its items are back.
    void Put(T* item) {
        Block* previous = nullptr;
        Block* block = field_0;
        while (block != nullptr) {
            if (reinterpret_cast<uintptr_t>(block->items) <= reinterpret_cast<uintptr_t>(item) &&
                reinterpret_cast<uintptr_t>(block->items + N) > reinterpret_cast<uintptr_t>(item))
                break;
            previous = block;
            block = block->next;
        }
        block->Put(reinterpret_cast<Link*>(item));
        if (block->count == N) {
            if (field_0 == block)
                field_0 = block->next;
            else
                previous->next = block->next;
            Unk_3047c0(Unk_2385820, block);
        }
    }

    Block* field_0;
};
