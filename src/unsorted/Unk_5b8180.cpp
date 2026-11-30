// Scope: common
// The tree of conditions a move between motion objects waits for
// (src/unsorted/Unk_5b89b0.h): made from the table's list of conditions
// (split at the first one after the start whose field 4 is 1 into a node of
// kind 2, else into the first and the rest under a node of kind 1), whether
// it holds (kind 1 both, kind 2 either) and whether any of its conditions
// is a trigger. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <memory>
#include <new>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5b89b0.h"

using Unk_5b81d0_NodePtr = std::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter>;

// An iterator over a flatbuffers vector of tables (flatbuffers'
// VectorIterator: its copy constructor is its own, so it's passed by
// reference).
class Unk_5b81d0_Iterator {
public:
    explicit Unk_5b81d0_Iterator(const u8* data) : m_data(data) {}
    Unk_5b81d0_Iterator(const Unk_5b81d0_Iterator& other) : m_data(other.m_data) {}
    Unk_5b81d0_Iterator& operator=(const Unk_5b81d0_Iterator& other) {
        m_data = other.m_data;
        return *this;
    }

    bool operator==(const Unk_5b81d0_Iterator& other) const { return m_data == other.m_data; }
    bool operator!=(const Unk_5b81d0_Iterator& other) const { return m_data != other.m_data; }
    s64 operator-(const Unk_5b81d0_Iterator& other) const {
        return (m_data - other.m_data) / sizeof(u32);
    }
    Unk_5b81d0_Iterator operator+(s64 n) const {
        return Unk_5b81d0_Iterator(m_data + n * sizeof(u32));
    }
    Unk_5b81d0_Iterator& operator++() {
        m_data += sizeof(u32);
        return *this;
    }
    const Unk_5b9680_Table* operator*() const {
        return reinterpret_cast<const Unk_5b9680_Table*>(m_data +
                                                         *reinterpret_cast<const u32*>(m_data));
    }

private:
    const u8* m_data;
};

// Makes a T on `allocator`, with the allocator current until the pointer is
// made (as src/unsorted/Unk_c00060.cpp's Unk_bff150_Make).
template <class T, class... Args>
static std::unique_ptr<T, Unk_23f4660_Deleter> Unk_5b81d0_Make(Unk_239a418_Allocator* allocator,
                                                               Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T{std::forward<Args>(args)...},
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x71005b81d0
Unk_5b81d0_NodePtr Unk_5b81d0(Unk_239a418_Allocator* allocator,
                              Unk_5b9680_Source* source,
                              Unk_5b81d0_Iterator begin,
                              Unk_5b81d0_Iterator end) {
    if (end - begin == 1) {
        Unk_5b81d0_NodePtr node = Unk_5b81d0_Make<Unk_5b89b0_Node>(allocator, 0u);
        node->field_8 = Unk_5b81d0_Make<Unk_5b89f0>(allocator, source, *begin);
        return node;
    }
    Unk_5b81d0_Iterator second = begin + 1;
    Unk_5b81d0_Iterator split = std::find_if(second, end, [](const Unk_5b9680_Table* condition) {
        return condition->Get<u32>(12, 0) == 1;
    });
    if (split != end) {
        Unk_5b81d0_NodePtr node = Unk_5b81d0_Make<Unk_5b89b0_Node>(allocator, 2u);
        node->field_28 = Unk_5b81d0(allocator, source, begin, split);
        node->field_48 = Unk_5b81d0(allocator, source, split, end);
        return node;
    }
    Unk_5b81d0_NodePtr node = Unk_5b81d0_Make<Unk_5b89b0_Node>(allocator, 1u);
    node->field_28 = Unk_5b81d0(allocator, source, begin, second);
    node->field_48 = Unk_5b81d0(allocator, source, second, end);
    return node;
}

// 0x71005b8880
bool Unk_5b8880(const Unk_5b89b0_Node* node) {
    if (node->field_0 == 1)
        return Unk_5b8880(node->field_28.get()) && Unk_5b8880(node->field_48.get());
    if (node->field_0 == 2)
        return Unk_5b8880(node->field_28.get()) || Unk_5b8880(node->field_48.get());
    if (node->field_0 == 0)
        return Unk_5b8b40(node->field_8.get());
    return false;
}

// 0x71005b8920
bool Unk_5b8920(const Unk_5b89b0_Node* node) {
    if (node->field_0 == 0)
        return Unk_5b8ff0(node->field_8.get());
    return Unk_5b8920(node->field_28.get()) || Unk_5b8920(node->field_48.get());
}
