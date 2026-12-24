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
bool Unk_16cc3a0(void*, void*);
void Unk_16ccb50(void*, void*);
void Unk_16cd080(void*, void*);
extern s32 Unk_245c94c;
struct Unk_16cd1a0_Item {
    virtual ~Unk_16cd1a0_Item();
    virtual void vf2(const nn::pia::Unk_1653bb0_flags&) const;
    u32 Id() const { return Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(field_8)); }
    u8 field_8[0x80];
    Unk_165c600 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0;
};
struct Unk_16cd1a0_Self {
    typedef Unk_16cc450_Pool<Unk_16cd1a0_Item> Pool;

    Unk_16cd1a0_Item* FindId(u32 id) {
        for (Pool::Entry* entry = field_8.First(); entry != field_8.End(); entry = Pool::Next(entry)) {
            if (entry->data.Id() == id) {
                return &entry->data;
            }
        }
        return nullptr;
    }
    Unk_16cd1a0_Item* Find(void* location) {
        for (Pool::Entry* entry = field_8.First(); entry != field_8.End(); entry = Pool::Next(entry)) {
            if (Unk_16cc3a0(entry->data.field_8, location)) {
                return &entry->data;
            }
        }
        return nullptr;
    }
    void FreeUnused(u32 id) {
        for (Pool::Entry* entry = field_8.First(); entry != field_8.End();) {
            if (entry->data.field_88.field_0 == 0 && entry->data.Id() == id) {
                Unk_16cd1a0_Item* item = &entry->data;
                item->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
                entry = field_8.Remove(entry);
            } else {
                entry = Pool::Next(entry);
            }
        }
    }

    u64 field_0;
    Pool field_8;
};
inline u64 Unk_16cd1a0_After(s32 milliseconds) {
    u64 ticks = milliseconds * *Unk_165c6b0();
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0 + ticks;
}
namespace nn { namespace pia { namespace transport {
struct StationLocation {
    ~StationLocation();
    u8 _0[0x58];
};
} } }
struct Unk_245ca48 {
    Unk_245ca48(void*, void*, void*, u8, u8, u8);
    virtual ~Unk_245ca48() {}
    virtual void vf2();
    nn::pia::transport::StationLocation field_8;
    u8 _60[0x58];
};
bool Unk_16cd960(void*, void*);
bool Unk_16cc710(void*, void*);
extern u8 Unk_245c950;
inline Unk_165c600 Unk_16cce30_Ticks(s32 milliseconds) {
    Unk_165c600 ticks = {milliseconds * *Unk_165c6b0()};
    return ticks;
}
inline void* Unk_16cce30_Address(const Unk_165c600& ticks) {
    return const_cast<Unk_165c600*>(&ticks);
}

// 0x71016cce30
bool Unk_16cce30(void* a0, void* a1, u32 a2) {
    Unk_16cd1a0_Self* self = static_cast<Unk_16cd1a0_Self*>(a0);
    Unk_165c600 time = {0};
    Unk_165c600_call(&time);
    Unk_16cd1a0_Item* item = self->Find(a1);
    if (item == nullptr) {
        item = self->FindId(Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
    }
    if (item == nullptr) {
        Unk_245ca48 made(a1, &time, Unk_16cce30_Address(Unk_16cce30_Ticks(Unk_245c94c)), static_cast<u8>(a2), Unk_245c950, 0);
        return Unk_16cc710(self, &made);
    }
    bool result = Unk_16cd960(item, a1);
    Unk_16ccb50(self, item->field_8);
    item->field_88 = time;
    item->field_90 = Unk_16cd1a0_After(Unk_245c94c);
    self->FreeUnused(item->Id());
    Unk_16cd080(self, item->field_8);
    return result;
}
