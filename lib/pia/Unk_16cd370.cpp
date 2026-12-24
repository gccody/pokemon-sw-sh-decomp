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
struct Unk_16cd370_Item {
    virtual ~Unk_16cd370_Item();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags&) const;
    const Unk_1749da0* Get() const { return reinterpret_cast<const Unk_1749da0*>(field_8); }
    const Unk_1749d90* Get2() const { return reinterpret_cast<const Unk_1749d90*>(field_8); }
    u8 field_8[0x80];
};
struct Unk_16cd370_Self {
    u64 field_0;
    Unk_16cc450_Pool<Unk_16cd370_Item> field_8;
};

// 0x71016cd370
bool Unk_16cd370(void* a0, void* a1) {
    typedef Unk_16cc450_Pool<Unk_16cd370_Item> Pool;
    Unk_16cd370_Self* self = static_cast<Unk_16cd370_Self*>(a0);
    bool removed = false;
    for (Pool::Entry* entry = self->field_8.First(); entry != self->field_8.End();) {
        if (Unk_1749d90_get(entry->data.Get2()) == Unk_1749d90_get(static_cast<const Unk_1749d90*>(a1)) && Unk_1749da0_get(entry->data.Get()) == Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1))) {
            Unk_16cd370_Item* item = &entry->data;
            item->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
            entry = self->field_8.Remove(entry);
            removed = true;
        } else {
            entry = Pool::Next(entry);
        }
    }
    return removed;
}
