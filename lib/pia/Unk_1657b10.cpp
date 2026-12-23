// Scope: common
#include <types.h>
#include <pkmn/version.h>
namespace nn { namespace pia { namespace common {
struct Unk_16580b0_node {
    Unk_16580b0_node* prev;
    Unk_16580b0_node* next;
};
class Unk_16580b0 {
public:
    void Unk_16580b0_init();
    void Unk_16580c0(Unk_16580b0_node* position, Unk_16580b0_node* node);
    void Unk_16580f0(Unk_16580b0_node* position, Unk_16580b0_node* node);
    void Unk_1658120(Unk_16580b0_node* node);
    Unk_16580b0_node m_Root;
    s32 m_Count;
    s32 m_Offset;
};
} } }
template <typename T>
class Unk_OffsetList : public nn::pia::common::Unk_16580b0 {
public:
    class iterator {
    public:
        iterator(T* ptr, s32 offset) : m_Ptr(ptr), m_Offset(offset) {}
        bool operator==(const iterator& other) const { return m_Ptr == other.m_Ptr; }
        bool operator!=(const iterator& other) const { return !(*this == other); }
        iterator& operator++() {
            nn::pia::common::Unk_16580b0_node* node = reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Offset + reinterpret_cast<u64>(m_Ptr));
            m_Ptr = reinterpret_cast<T*>(reinterpret_cast<u8*>(node->next) - m_Offset);
            return *this;
        }
        nn::pia::common::Unk_16580b0_node* Node() const { return reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Offset + reinterpret_cast<u64>(m_Ptr)); }
        T& operator*() const { return *m_Ptr; }
        T* operator->() const { return m_Ptr; }
        T* m_Ptr;
        s32 m_Offset;
    };
    iterator begin() { return iterator(reinterpret_cast<T*>(reinterpret_cast<u8*>(m_Root.next) - m_Offset), m_Offset); }
    iterator end() { return iterator(reinterpret_cast<T*>(reinterpret_cast<u64>(&m_Root) - m_Offset), m_Offset); }
    T* FromNode(nn::pia::common::Unk_16580b0_node* node) const { return reinterpret_cast<T*>(reinterpret_cast<u64>(node) - m_Offset); }
    nn::pia::common::Unk_16580b0_node* ToNode(T* obj) const { return reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Offset + reinterpret_cast<u64>(obj)); }
    void InsertBefore(T* pos, T* obj) { Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Offset + reinterpret_cast<u64>(pos)), ToNode(obj)); }
    void InsertIt(const iterator& it, T* obj) { Unk_16580c0(it.Node(), ToNode(obj)); }
    void PushBack(T* obj) { Unk_16580c0(&m_Root, ToNode(obj)); }
};

struct Unk_1657b10_Job { u8 _0[0x10]; u64 field_10; u64 Get() const { return field_10; } const u64& Ref() const { return field_10; } };
inline bool Later(const Unk_1657b10_Job& a, const Unk_1657b10_Job& b) { return a.field_10 > b.field_10; }
inline bool Earlier(const Unk_1657b10_Job& a, const Unk_1657b10_Job& b) { return a.field_10 <= b.field_10; }
struct Unk_1657b10_S : Unk_OffsetList<Unk_1657b10_Job> { u8 _18[0x48]; void* field_60; };
void Unk_1657f20(void* a0, void* a1);
// 0x7101657b10
void Unk_1657b10(void* a0, void* a1, bool a2) {
    Unk_1657b10_S* self = static_cast<Unk_1657b10_S*>(a0);
    Unk_1657b10_Job* job = static_cast<Unk_1657b10_Job*>(a1);
    if (a2) {
        Unk_1657f20(self->field_60, job);
        return;
    }
    Unk_1657b10_Job* at = nullptr; for (Unk_OffsetList<Unk_1657b10_Job>::iterator it = self->begin(); it != self->end(); ++it) { if (it->field_10 <= job->field_10) { at = &*it; break; } } if (at != nullptr) { self->InsertBefore(at, job); } else { self->PushBack(job); }
}
