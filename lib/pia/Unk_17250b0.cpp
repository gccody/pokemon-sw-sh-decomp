// Scope: common
// The memory of a list of jobs: as many entries as Pia's session says, all of them free.

#include <types.h>

namespace pead {
struct Heap;
}
void* operator new(decltype(sizeof(0)) size, pead::Heap* heap);
inline void* operator new(decltype(sizeof(0)), void* place) { return place; }
pead::Heap* Unk_1652bd0();  // Pia's heap

namespace nn {
namespace pia {
namespace common {
struct Unk_16580b0_node {
    Unk_16580b0_node* prev;
    Unk_16580b0_node* next;
};
class Unk_16580b0 {
public:
    void Unk_16580c0(Unk_16580b0_node* position, Unk_16580b0_node* node);

    Unk_16580b0_node m_Root;
    s32 m_Count;
    s32 m_Offset;
};
}  // namespace common
}  // namespace pia
}  // namespace nn

struct Unk_27fc2d8_Data {
    u8 _0[0x70];
    u16 field_70;
};
extern Unk_27fc2d8_Data* Unk_27fc2d8;

struct Unk_17250b0_Entry {
    Unk_17250b0_Entry() { m_Node.prev = nullptr; m_Node.next = nullptr; }

    nn::pia::common::Unk_16580b0_node m_Node;
    u64 field_10;
};

template <typename T>
class Unk_17250b0_Pool : public nn::pia::common::Unk_16580b0 {
public:
    void SetBuffer(u32 count, void* buffer) {
        if (buffer == nullptr || count == 0) {
            return;
        }
        m_Entries = static_cast<T*>(buffer);
        m_Capacity = count;
        for (u32 i = 0; i < count; ++i) {
            PushBack(new (&m_Entries[i]) T());
        }
    }
    void PushBack(T* entry) {
        Unk_16580c0(&m_Root, reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                 m_Offset + reinterpret_cast<u64>(entry)));
    }

    T* m_Entries;
    u32 m_Capacity;
};

struct Unk_17250b0_Self {
    u8 _0[0xc0];
    Unk_17250b0_Pool<Unk_17250b0_Entry> field_c0;
    u64* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17250b0_Self, field_e8, 0xe8);

template <typename T>
static T* Unk_NewArray(u32 count) {
    T* array = static_cast<T*>(operator new(sizeof(T) * count, Unk_1652bd0()));
    if (array == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < count; ++i) {
        array[i] = 0;
    }
    return array;
}

// 0x71017250b0
void Unk_17250b0(void* a0) {
    Unk_17250b0_Self* self = static_cast<Unk_17250b0_Self*>(a0);
    u32 count = Unk_27fc2d8->field_70;
    self->field_e8 = Unk_NewArray<u64>(sizeof(Unk_17250b0_Entry) * count >> 3);
    self->field_c0.SetBuffer(count, self->field_e8);
}
