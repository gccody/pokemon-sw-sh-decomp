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
namespace nn { namespace pia {
struct Unk_1652c70 {
    ~Unk_1652c70();
    u8 _0[0x20];
};
} }
struct Unk_24570f8 {
    virtual ~Unk_24570f8() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    nn::pia::Unk_1652c70 field_8;
};
namespace nn { namespace pia {
struct Unk_1749cf0 {
    Unk_24570f8 Unk_1749cf0_get() const;
};
} }
struct Unk_1653890_arg0;
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
inline bool operator==(const Unk_24570f8& a, const Unk_24570f8& b) {
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&a.field_8), reinterpret_cast<const Unk_1653890_arg0*>(&b.field_8));
}
inline u32 Unk_16ccb50_Id(const void* location) {
    return Unk_1749da0_get(static_cast<const Unk_1749da0*>(location));
}
// another station at the same address
inline bool Unk_16ccb50_Moved(const void* a, const void* b) {
    if (Unk_16ccb50_Id(a) == Unk_16ccb50_Id(b)) {
        return false;
    }
    return static_cast<const nn::pia::Unk_1749cf0*>(a)->Unk_1749cf0_get() ==
           static_cast<const nn::pia::Unk_1749cf0*>(b)->Unk_1749cf0_get();
}
namespace nn { namespace pia { namespace transport {
struct StationLocation {
    ~StationLocation();
    void vf4(const nn::pia::Unk_1653bb0_flags&) const;
    u8 _0[0x58];
};
} } }
struct Unk_16cecf0_Self {
    u64 field_0;
    Unk_16cc450_Pool<nn::pia::transport::StationLocation> field_8;
};

// 0x71016cecf0
void Unk_16cecf0(void* a0, void* a1) {
    typedef Unk_16cc450_Pool<nn::pia::transport::StationLocation> Pool;
    Unk_16cecf0_Self* self = static_cast<Unk_16cecf0_Self*>(a0);
    for (Pool::Entry* entry = self->field_8.First(); entry != self->field_8.End();) {
        if (Unk_16ccb50_Id(&entry->data) == Unk_16ccb50_Id(a1) || Unk_16ccb50_Moved(&entry->data, a1)) {
            entry->data.vf4(nn::pia::Unk_1653bb0_flags(0x20000));
            entry = self->field_8.Remove(entry);
        } else {
            entry = Pool::Next(entry);
        }
    }
}
