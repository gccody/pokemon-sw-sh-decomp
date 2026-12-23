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
        T& operator*() const { return *m_Ptr; }
        T* operator->() const { return m_Ptr; }
        T* m_Ptr;
        s32 m_Offset;
    };
    iterator begin() { return iterator(reinterpret_cast<T*>(reinterpret_cast<u8*>(m_Root.next) - m_Offset), m_Offset); }
    iterator end() { return iterator(FromNode(&m_Root), m_Offset); }
    T* FromNode(nn::pia::common::Unk_16580b0_node* node) const { return reinterpret_cast<T*>(reinterpret_cast<u64>(node) - m_Offset); }
    nn::pia::common::Unk_16580b0_node* ToNode(T* obj) const { return reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Offset + reinterpret_cast<u64>(obj)); }
    void InsertBefore(T* pos, T* obj) { Unk_16580c0(ToNode(pos), ToNode(obj)); }
    void PushBack(T* obj) { Unk_16580c0(&m_Root, ToNode(obj)); }
};

namespace pead { struct Event { void Unk_1721720(); }; }
struct Unk_1657f20_Job { u8 _0[0x10]; u64 field_10; };
struct Unk_1657f20_S { u8 _0[0x120]; pead::Event field_120; u8 _121[0x4f]; Unk_OffsetList<Unk_1657f20_Job> field_170; };
// 0x7101657f20
void Unk_1657f20(void* a0, void* a1) {
    Unk_1657f20_S* self = static_cast<Unk_1657f20_S*>(a0);
    Unk_1657f20_Job* job = static_cast<Unk_1657f20_Job*>(a1);
    Unk_1657f20_Job* at = nullptr;
    for (Unk_OffsetList<Unk_1657f20_Job>::iterator it = self->field_170.begin(); it != self->field_170.end(); ++it) {
        if (it->field_10 <= job->field_10) {
            at = &*it;
            break;
        }
    }
    if (at == nullptr) {
        self->field_120.Unk_1721720();
        self->field_170.PushBack(job);
    } else {
        self->field_170.InsertBefore(at, job);
    }
}
