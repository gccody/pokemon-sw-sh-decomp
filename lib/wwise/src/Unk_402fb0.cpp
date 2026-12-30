// Scope: common
// The end of a transfer of a stream with several buffers in flight: the
// buffers are given back in the order they were asked for. Two classes have
// it, with the lists at another place. Placeholder names.
#include <types.h>

#include "Unk_2383b58.h"

struct Unk_402fb0_Block {
    u64 field_0;  // where it starts
    u8 _8[0x10];
    u32 field_18;  // its size
};
PKMN_OFFSET_ASSERT(Unk_402fb0_Block, field_18, 0x18);

// A buffer that is being transferred.
struct Unk_402fb0_Buffer {
    Unk_402fb0_Buffer* field_0;  // the next one
    Unk_402fb0_Block* field_8;
    u32 field_10;  // how much of the block has been used
    u8 field_14_0 : 3;  // 0: not done, 2: cancelled; 1 and 3: done, with or without success
    u8 field_14_3 : 5;

    // What is left of the block, or how far into it the position is.
    u32 Size(u32 position) const {
        u64 start = field_8->field_0 + field_10;
        if (start < position && field_8->field_0 + field_8->field_18 > position)
            return position - start;
        return field_8->field_18 - field_10;
    }
};
PKMN_OFFSET_ASSERT(Unk_402fb0_Buffer, field_10, 0x10);

// A place in a list.
struct Unk_402fb0_Iterator {
    Unk_402fb0_Buffer* field_0;
    Unk_402fb0_Buffer* field_8;  // the one before it

    Unk_402fb0_Iterator() {}
    Unk_402fb0_Iterator(const Unk_402fb0_Iterator& other) : field_0(other.field_0), field_8(other.field_8) {}
    bool operator!=(const Unk_402fb0_Iterator& other) const { return field_0 != other.field_0; }
};

// The buffers in flight.
struct Unk_402fb0_List {
    Unk_402fb0_Buffer* field_0;  // last
    Unk_402fb0_Buffer* field_8;  // first

    // The first buffer, when its transfer is over.
    Unk_402fb0_Buffer* FirstDone() const {
        return field_8 != nullptr && field_8->field_14_0 != 0 ? field_8 : nullptr;
    }

    Unk_402fb0_Iterator Begin() {
        Unk_402fb0_Iterator it;
        it.field_0 = field_8;
        it.field_8 = nullptr;
        return it;
    }
    Unk_402fb0_Iterator End() {
        Unk_402fb0_Iterator it;
        it.field_0 = nullptr;
        it.field_8 = nullptr;
        return it;
    }

    // Takes the item out and returns the next.
    Unk_402fb0_Iterator Erase(const Unk_402fb0_Iterator& it) {
        Unk_402fb0_Iterator next = it;
        next.field_0 = it.field_0->field_0;
        if (it.field_0 == field_8)
            field_8 = next.field_0;
        else
            it.field_8->field_0 = next.field_0;
        if (field_0 == it.field_0)
            field_0 = it.field_8;
        return next;
    }

    void RemoveFirst() {
        if (field_8 != nullptr) {
            if (field_8->field_0 == nullptr)
                field_8 = field_0 = nullptr;
            else
                field_8 = field_8->field_0;
        }
    }

    // Removes a buffer that isn't the first.
    void Remove(Unk_402fb0_Buffer* item) {
        Unk_402fb0_Buffer* prev = nullptr;
        Unk_402fb0_Buffer* p = field_8;
        while (p != nullptr) {
            Unk_402fb0_Buffer* next = p->field_0;
            if (p == item) {
                prev->field_0 = next;
                if (item == field_0)
                    field_0 = prev;
                break;
            }
            prev = p;
            p = next;
        }
    }
};

// The cancelled ones.
struct Unk_402fb0_LightList {
    Unk_402fb0_Buffer* field_0;  // first

    void AddFirst(Unk_402fb0_Buffer* item) {
        if (field_0 == nullptr) {
            field_0 = item;
            item->field_0 = nullptr;
        } else {
            item->field_0 = field_0;
            field_0 = item;
        }
    }

    void Remove(Unk_402fb0_Buffer* item) {
        Unk_402fb0_Buffer* prev = nullptr;
        Unk_402fb0_Buffer* p = field_0;
        while (p != nullptr) {
            Unk_402fb0_Buffer* next = p->field_0;
            if (p == item) {
                if (item == field_0)
                    field_0 = next;
                else
                    prev->field_0 = next;
                break;
            }
            prev = p;
            p = next;
        }
    }
};

struct Unk_3ffe00;
struct Unk_402fb0_Stream {
    u8 _0[0x608];
    void* field_608;
};
void Unk_4035f0(void*, void*, bool, void*);
void Unk_3ffe00_call(Unk_3ffe00* self);
void Unk_3fbd50(void* self, void* buffer, bool done);  // takes the buffer's data
struct Unk_2385cf8;
struct Unk_3fde80_View;
void Unk_3fde80(Unk_2385cf8* self, Unk_3fde80_View* buffer, bool done);  // the same for the other class
void Unk_3fbe70(void* self, u32 result);
struct Unk_3fcd40;
void Unk_3fcd40_call(Unk_3fcd40* self, u32 result);  // the same for the other class

struct Unk_402fb0_Base {
    u8 _0[0x28];
    u8 field_28[0x28];  // a mutex
    Unk_3ffe00* field_50;
    u8 _58[0x34];
    u32 field_8c;
    u8 _90[4];
    u32 field_94;
    u8 _98[0x18];
};
PKMN_OFFSET_ASSERT(Unk_402fb0_Base, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_402fb0_Base, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_402fb0_Base, 0xb0);

struct Unk_402fb0_Lists {
    Unk_402fb0_List field_0;
    Unk_402fb0_LightList field_10;
};
PKMN_OFFSET_ASSERT(Unk_402fb0_Lists, field_10, 0x10);

struct Unk_402fb0_Self : Unk_402fb0_Base {
    Unk_402fb0_Lists field_b0;

    Unk_402fb0_Lists& Lists() { return field_b0; }
    void Finish(Unk_402fb0_Buffer* buffer, bool done) { Unk_3fbd50(this, buffer, done); }
    void Finish(u32 result) { Unk_3fbe70(this, result); }
};
PKMN_SIZE_ASSERT(Unk_402fb0_Self, 0xc8);

struct Unk_403270_Self : Unk_402fb0_Base {
    u8 _b0[0x10];
    Unk_402fb0_Lists field_c0;

    Unk_402fb0_Lists& Lists() { return field_c0; }
    void Finish(Unk_402fb0_Buffer* buffer, bool done) {
        Unk_3fde80(reinterpret_cast<Unk_2385cf8*>(this), reinterpret_cast<Unk_3fde80_View*>(buffer), done);
    }
    void Finish(u32 result) { Unk_3fcd40_call(reinterpret_cast<Unk_3fcd40*>(this), result); }
};
PKMN_SIZE_ASSERT(Unk_403270_Self, 0xd8);

// Gives the buffers back whose transfer is over.
template <class T>
static inline void Unk_402fb0_GiveBack(T* self) {
    Unk_402fb0_Buffer* next = self->Lists().field_0.FirstDone();
    if (next != nullptr) do {
        if (next->field_14_0 == 2) {
            Unk_402fb0_Buffer* p = self->Lists().field_10.field_0;
            Unk_402fb0_Buffer* prev = nullptr;
            while (p != nullptr) {
                Unk_402fb0_Buffer* after = p->field_0;
                if (next == p) {
                    if (next == self->Lists().field_10.field_0)
                        self->Lists().field_10.field_0 = after;
                    else
                        prev->field_0 = after;
                    break;
                }
                prev = p;
                p = after;
            }
        } else {
            self->Lists().field_0.RemoveFirst();
        }
        self->Finish(next, true);
        Unk_3ffe00_call(self->field_50);
        next = self->Lists().field_0.FirstDone();
    } while (next != nullptr);
}

// `buffer` has been transferred, or not, as `result` and `success` say. Returns
// whether anything has been given back.
template <class T>
static inline bool Unk_402fb0_Done(T* self, Unk_402fb0_Buffer* buffer, u32 result, bool success) {
    Unk_2383b58_Lock lock(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    bool ret = false;
    bool done = false;
    if (buffer != nullptr && result == 1 && buffer->field_14_0 != 2) {
        // Others were asked for before it: they give it back when they are done.
        if (self->Lists().field_0.field_8 != buffer) {
            if (success) {
                buffer->field_14_0 = 1;
                return false;
            } else {
                buffer->field_14_0 = 3;
                return false;
            }
        }
        done = true;
    }
    if (buffer != nullptr) {
        if (buffer->field_14_0 == 2)
            self->Lists().field_10.Remove(buffer);
        else if (done || buffer == self->Lists().field_0.field_8)
            self->Lists().field_0.RemoveFirst();
        else
            self->Lists().field_0.Remove(buffer);
        if (!success && buffer->field_14_0 != 2)
            buffer->field_14_0 = 3;
        self->Finish(buffer, done);
        ret = true;

        // The ones after it that were done before.
        Unk_402fb0_GiveBack(self);
    }
    self->Finish(result);
    Unk_3ffe00_call(self->field_50);
    return ret;
}

// 0x7100402fb0
bool Unk_402fb0(Unk_402fb0_Self* self, Unk_402fb0_Buffer* buffer, u32 result, bool success) {
    return Unk_402fb0_Done(self, buffer, result, success);
}

// 0x7100403270
bool Unk_403270(Unk_403270_Self* self, Unk_402fb0_Buffer* buffer, u32 result, bool success) {
    return Unk_402fb0_Done(self, buffer, result, success);
}

// Takes the buffers of `list`: the ones in flight are cancelled, the others
// given back. Unk_4025b0 (Unk_4028c0.cpp) is the other class's.
// 0x71004020c0
void Unk_4020c0(void* a0, void* a1, bool flag) {
    Unk_402fb0_Self* self = static_cast<Unk_402fb0_Self*>(a0);
    Unk_402fb0_List* list = static_cast<Unk_402fb0_List*>(a1);
    Unk_402fb0_Iterator it = list->Begin();
    while (it != list->End()) {
        Unk_402fb0_Buffer* item = list->field_8;
        it = list->Erase(it);
        if (item->field_14_0 == 0) {
            item->field_14_0 = 2;
            self->Lists().field_10.AddFirst(item);
        } else {
            self->Finish(item, false);
            Unk_3ffe00_call(self->field_50);
        }
    }
    Unk_402fb0_GiveBack(self);
    bool first = true;
    for (Unk_402fb0_Buffer* p = self->Lists().field_10.field_0; p != nullptr;) {
        Unk_402fb0_Buffer* next = p->field_0;
        Unk_4035f0(p, reinterpret_cast<Unk_402fb0_Stream*>(self->field_50)->field_608, first, &flag);
        first = !flag;
        p = next;
    }
}
