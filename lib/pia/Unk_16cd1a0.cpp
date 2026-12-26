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
struct Unk_165c600 {
    u64 field_0;
};
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
bool Unk_16cc2f0(void*, void*);
void Unk_16cdb50(void*, void*);
void Unk_16ccb50(void*, void*);
void Unk_16cdd10(void*, void*, void*);
void Unk_16cd080(void*, void*);
extern s32 Unk_245c94c;
struct Unk_16cd1a0_Item {
    virtual ~Unk_16cd1a0_Item();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags&) const;
    const Unk_1749da0* Get() const { return reinterpret_cast<const Unk_1749da0*>(field_8); }
    u8 field_8[0x80];
    Unk_165c600 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0;
};
struct Unk_16cd1a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags&) const;
};
struct Unk_16cd1a0_Self {
    u64 field_0;
    Unk_16cc450_Pool<Unk_16cd1a0_Item> field_8;
};
inline Unk_16cd1a0_Item* Unk_16cd1a0_Find(Unk_16cd1a0_Self* self, void* location) {
    typedef Unk_16cc450_Pool<Unk_16cd1a0_Item> Pool;
    for (Pool::Entry* entry = self->field_8.First(); entry != self->field_8.End(); entry = Pool::Next(entry)) {
        if (Unk_16cc2f0(entry->data.field_8, location)) {
    return &entry->data;
        }
    }
    return nullptr;
}

inline u64 Unk_16cd1a0_After(s32 milliseconds) {
    u64 ticks = milliseconds * *Unk_165c6b0();
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0 + ticks;
}

// A time, passed by value (it isn't trivially copied, as its place on the stack shows).
struct Unk_16cd1a0_Time {
    explicit Unk_16cd1a0_Time(u64 time) : field_0(time) {}
    Unk_16cd1a0_Time(const Unk_16cd1a0_Time& other) : field_0(other.field_0) {}
    u64 field_0;
};

// 0x71016cd1a0
void Unk_16cd1a0(void* a0, void* a1, Unk_16cd1a0_Time a2, u8 a3) {
    typedef Unk_16cc450_Pool<Unk_16cd1a0_Item> Pool;
    Unk_16cd1a0_Self* self = static_cast<Unk_16cd1a0_Self*>(a0);
    Unk_16cd1a0_Item* item = Unk_16cd1a0_Find(self, a1);
    if (item == nullptr) {
        static_cast<Unk_16cd1a0_Arg1*>(a1)->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
        return;
    }
    Unk_16cdb50(item, a1);
    Unk_16ccb50(self, item->field_8);
    Unk_165c600 time = {0};
    Unk_165c600_call(&time);
    if (a2.field_0 != 0) {
                Unk_16cdd10(item, &time, &a2);
    }
    item->field_88 = time;
    u64 deadline = Unk_16cd1a0_After(Unk_245c94c);
    item->field_a0 = a3;
    item->field_90 = deadline;
            u32 id = Unk_1749da0_get(item->Get());
    for (Pool::Entry* other = self->field_8.First(); other != self->field_8.End();) {
                if (other->data.field_88.field_0 == 0 && Unk_1749da0_get(other->data.Get()) == id) {
                    Unk_16cd1a0_Item* old = &other->data;
                    old->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
                    other = self->field_8.Remove(other);
                } else {
                    other = Pool::Next(other);
                }
    }
    Unk_16cd080(self, item->field_8);
}
