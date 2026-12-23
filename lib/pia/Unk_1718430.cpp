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

namespace pead { struct CriticalSection { void Unk_17215f0(); void Unk_1721600(); u8 _0[0x40]; }; }
struct Unk_1718430_Lock { pead::CriticalSection* m; Unk_1718430_Lock(pead::CriticalSection* p, bool on) { if (on) { m = p; p->Unk_17215f0(); } else { m = nullptr; } } ~Unk_1718430_Lock() { if (m) m->Unk_1721600(); } };
struct Unk_1718430_Job { u8 _0[0x18]; u64 field_18; };
struct Unk_1718430_Self { u8 _0[0x90]; pead::CriticalSection field_90; u8 field_d0; u8 _d1[6]; Unk_OffsetList<Unk_1718430_Job> list; };
// 0x7101718430
u64 Unk_1718430(void* a0) {
    Unk_1718430_Self* self = static_cast<Unk_1718430_Self*>(a0);
    Unk_1718430_Lock lock(&self->field_90, (self->field_d0 & 1) != 0);
    u64 sum = 0;
    for (Unk_1718430_Job& j : self->list) { sum += j.field_18; }
    return sum;
}
