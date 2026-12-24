// Scope: common
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_1734ed0.h>
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_1749d90;
struct Unk_1749da0;
u32 Unk_1749d90_get(const Unk_1749d90*);
u32 Unk_1749da0_get(const Unk_1749da0*);
template <typename T>
class Unk_16cc450_Pool {
public:
    struct Entry {
        nn::pia::common::Unk_16580b0_node node;
        T data;
    };

    Entry* First() { return reinterpret_cast<Entry*>(m_List.m_Root.next); }
    Entry* End() { return reinterpret_cast<Entry*>(&m_List.m_Root); }
    static Entry* Next(Entry* entry) { return reinterpret_cast<Entry*>(entry->node.next); }

    void Free(T* data) {
        Entry* entry = reinterpret_cast<Entry*>(reinterpret_cast<uintptr_t>(data) - sizeof(nn::pia::common::Unk_16580b0_node));
        data->~T();
        m_List.Unk_1658120(&entry->node);
        m_Pool.Unk_16580f0(&m_Pool.m_Root, reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                               reinterpret_cast<uintptr_t>(entry) + m_Pool.m_Offset));
    }
    Entry* Remove(Entry* entry) {
        Entry* next = Next(entry);
        Free(&entry->data);
        return next;
    }

    nn::pia::common::Unk_16580b0 m_List;
    nn::pia::common::Unk_16580b0 m_Pool;
    Entry* m_Entries;
    u32 m_Capacity;
};
struct Unk_16cffb0_Item {
    virtual ~Unk_16cffb0_Item();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags&) const;
    const Unk_1749da0* Get() const { return reinterpret_cast<const Unk_1749da0*>(field_8); }
    const Unk_1749d90* Get2() const { return reinterpret_cast<const Unk_1749d90*>(field_8); }
    u8 field_8[0x80];
};
struct Unk_16cffb0_Self {
    u64 _0[0x3a];
    Unk_16cc450_Pool<Unk_16cffb0_Item> field_1d0;
    u8 _210[0x10];
    Unk_16cc450_Pool<Unk_16cffb0_Item> field_220;
};

// 0x71016cffb0
bool Unk_16cffb0(void* a0, u32 a1) {
    typedef Unk_16cc450_Pool<Unk_16cffb0_Item> Pool;
    Unk_16cffb0_Self* self = static_cast<Unk_16cffb0_Self*>(a0);
    bool removed = false;
    for (Pool::Entry* entry = self->field_220.First(); entry != self->field_220.End();) {
        Pool::Entry* next = Pool::Next(entry);
        if (Unk_1749da0_get(entry->data.Get()) == a1) {
            self->field_220.Free(&entry->data);
            removed = true;
        }
        entry = next;
    }
    for (Pool::Entry* entry = self->field_1d0.First(); entry != self->field_1d0.End();) {
        Pool::Entry* next = Pool::Next(entry);
        if (Unk_1749da0_get(entry->data.Get()) == a1) {
            self->field_1d0.Free(&entry->data);
            removed = true;
        }
        entry = next;
    }
    return removed;
}
