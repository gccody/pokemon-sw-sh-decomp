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

struct Unk_1719950_H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual bool vf17(void* p); u8 _8[0x40]; Unk_OffsetList<Unk_1719950_H> children; };
// 0x7101719950
Unk_1719950_H* Unk_1719950(void* a0, u64 a1) {
    Unk_1719950_H* self = static_cast<Unk_1719950_H*>(a0);
    void* p = reinterpret_cast<void*>(a1);
    if (!self->vf17(p)) return nullptr;
    for (Unk_OffsetList<Unk_1719950_H>::iterator it = self->children.begin(); it != self->children.end(); ++it) { if (it->vf17(p)) { return Unk_1719950(&*it, a1); } } return self;
}
