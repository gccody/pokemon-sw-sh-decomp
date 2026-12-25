// Scope: common
// The end of a transfer of a stream with several buffers in flight: the
// buffers are given back in the order they were asked for. Two classes have
// it, with the lists at another place. Placeholder names.
#include <types.h>

#include "Unk_2383b58.h"

// A buffer that is being transferred.
struct Unk_402fb0_Buffer {
    Unk_402fb0_Buffer* field_0;  // the next one
    void* field_8;
    u32 field_10;
    u8 field_14_0 : 3;  // 0: not done, 2: cancelled; 1 and 3: done, with or without success
    u8 field_14_3 : 5;
};
PKMN_OFFSET_ASSERT(Unk_402fb0_Buffer, field_10, 0x10);

// The buffers in flight.
struct Unk_402fb0_List {
    Unk_402fb0_Buffer* field_0;  // last
    Unk_402fb0_Buffer* field_8;  // first

    // The first buffer, when its transfer is over.
    Unk_402fb0_Buffer* FirstDone() const {
        return field_8 != nullptr && field_8->field_14_0 != 0 ? field_8 : nullptr;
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
    u8 _58[0x58];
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
