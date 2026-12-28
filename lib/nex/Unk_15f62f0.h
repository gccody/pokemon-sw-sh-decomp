#pragma once
// The buffers of NEX's socket transport: a pool of them, and the queues its threads receive into.
// Placeholder names.
#include <atomic>
#include <vector>

#include <nn/nex/ByteStream.h>
#include <nn/nex/CriticalSection.h>
#include <nn/nex/InetAddress.h>
#include <nn/nex/MemAllocator.h>

namespace nn {
namespace nex {

// A queue in a circular buffer.
template <class T>
class qReservedQueue : public Unk_15b6dc0_Object {
public:
    explicit qReservedQueue(size_t capacity) : field_8(capacity), field_20(0), field_28(0), field_30(0), field_38(capacity) {}

    bool Unk_IsEmpty() const { return field_30 == 0; }
    bool Unk_IsFull() const { return field_30 == field_38; }
    T& Unk_Front() { return field_8[field_28]; }
    void Unk_Push(T value) {
        field_8[field_20] = value;
        field_20 = (field_20 + 1) % field_38;
        ++field_30;
    }
    void Unk_Pop() {
        field_8[field_28++] = T();
        field_28 %= field_38;
        --field_30;
    }

    u64 _0;
    std::vector<T, MemAllocator<T>> field_8;
    size_t field_20;
    size_t field_28;
    size_t field_30;
    size_t field_38;
};
PKMN_SIZE_ASSERT(qReservedQueue<void*>, 0x40);

}  // namespace nex
}  // namespace nn

// A flag that several threads use, stored as it's made.
class Unk_Flag {
public:
    Unk_Flag() { *this = false; }
    explicit Unk_Flag(bool value) { *this = value; }
    void operator=(bool value) { m_value.store(value, std::memory_order_relaxed); }

    union {
        std::atomic<bool> m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_Flag, 0x1);

struct Unk_15f62f0_Guard {
    explicit Unk_15f62f0_Guard(nn::nex::CriticalSection& section) : m_section(section) { m_section.vf2(); }
    ~Unk_15f62f0_Guard() { m_section.vf4(); }
    nn::nex::CriticalSection& m_section;
};
PKMN_SIZE_ASSERT(Unk_15f62f0_Guard, 0x8);
// Buffers to use again.
class Unk_15f62f0_Pool {
public:
    Unk_15f62f0_Pool(size_t count, size_t capacity);
    void Unk_Return(nn::nex::Buffer* buffer) {
        Unk_15f62f0_Guard guard(field_8);
        field_0->Unk_Push(buffer);
    }
    nn::nex::Buffer* Unk_Take() {
        Unk_15f62f0_Guard guard(field_8);
        if (field_0->Unk_IsEmpty()) {
            ++field_50;
            return nullptr;
        }
        nn::nex::Buffer* buffer = field_0->Unk_Front();
        field_0->Unk_Pop();
        buffer->m_size = 0;
        buffer->m_offset = 0;
        buffer->field_31 = 0;
        buffer->field_32 = 0;
        buffer->field_30 &= 4;
        return buffer;
    }

    nn::nex::qReservedQueue<nn::nex::Buffer*>* field_0;
    nn::nex::ForcedCriticalSection field_8;
    u32 field_50;
};
PKMN_SIZE_ASSERT(Unk_15f62f0_Pool, 0x58);

void Unk_15f67d0(void*, void*);

// A buffer and its address.
struct Unk_15f6560_Entry {
    static void* operator new(size_t size) noexcept { return Unk_15b9340(size); }
    static void operator delete(void* p) noexcept { Unk_15b9390(p); }

    nn::nex::Buffer* field_0;
    nn::nex::InetAddress field_8;
};
PKMN_SIZE_ASSERT(Unk_15f6560_Entry, 0x98);

class Unk_15f6560_Queue {
public:
    typedef nn::nex::qReservedQueue<Unk_15f6560_Entry*> Entries;

    Unk_15f6560_Queue(Unk_15f62f0_Pool* pool, s32 count);
    ~Unk_15f6560_Queue();

    void Unk_Recycle(Unk_15f6560_Entry* entry) {
        if (entry != nullptr) {
            if (entry->field_0 != nullptr) {
                if (field_e0 != nullptr) {
                    field_e0->Unk_Return(entry->field_0);
                } else {
                    delete entry->field_0;
                }
            }
            field_48.Unk_Push(entry);
        }
    }

    Unk_Flag field_0;
    Unk_Flag field_1;
    Entries field_8;
    Entries field_48;
    u32 field_88;
    nn::nex::ForcedCriticalSection field_90;
    u32 field_d8;
    Unk_15f62f0_Pool* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_15f6560_Queue, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_15f6560_Queue, 0xe8);
