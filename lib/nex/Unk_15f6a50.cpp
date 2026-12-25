// Scope: common
#include <types.h>
#include <vector>
#include <nn/nex/ByteStream.h>
#include <nn/nex/StationURL.h>
struct Unk_15c8420;
struct Unk_15c8420_arg1;
void Unk_15c8420_set(Unk_15c8420*, Unk_15c8420_arg1*);

namespace nn {
namespace nex {

class CriticalSection : public RootObject {
public:
    CriticalSection(u32 arg, bool recursive);
    ~CriticalSection() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

class ForcedCriticalSection : public CriticalSection {
public:
    ForcedCriticalSection(u32 arg, bool recursive) : CriticalSection(arg, recursive) {}
    u32 vf5() override;
    u32 vf6() override;
};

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

struct Unk_15f62f0_Guard {
    explicit Unk_15f62f0_Guard(nn::nex::CriticalSection& section) : m_section(section) { m_section.vf2(); }
    ~Unk_15f62f0_Guard() { m_section.vf4(); }
    nn::nex::CriticalSection& m_section;
};
// A flag that threads share.
class Unk_Flag {
public:
    explicit Unk_Flag(bool value) { *this = value; }
    void operator=(bool value) { __atomic_store_n(&field_0, value, __ATOMIC_RELAXED); }

    bool field_0;
};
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
void Unk_15f67d0(void*, void*);
struct Unk_15f6560_Entry {
    static void* operator new(size_t size) noexcept { return Unk_15b9340(size); }
    static void operator delete(void* p) noexcept { Unk_15b9390(reinterpret_cast<u64>(p)); }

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
// 0x71015f6a50
bool Unk_15f6a50(void* a0, void* a1, void* a2) {
    Unk_15f6560_Queue* self = static_cast<Unk_15f6560_Queue*>(a0);
    Unk_15f62f0_Guard guard(self->field_90);
    if (self->field_48.Unk_IsEmpty()) {
        ++self->field_d8;
        return false;
    }
    nn::nex::Buffer* buffer = self->field_e0 != nullptr ? self->field_e0->Unk_Take() : new nn::nex::Buffer(self->field_88, 0);
    if (buffer == nullptr) {
        return false;
    }
    Unk_15f6560_Entry* entry = self->field_48.Unk_Front();
    self->field_48.Unk_Pop();
    Unk_15c8420_set(reinterpret_cast<Unk_15c8420*>(buffer), static_cast<Unk_15c8420_arg1*>(a1));
    entry->field_0 = buffer;
    Unk_1618200(&entry->field_8, a2);
    self->field_8.Unk_Push(entry);
    self->field_0 = false;
    self->field_1 = self->field_8.Unk_IsFull();
    return true;
}
