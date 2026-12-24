// Scope: common
#include <types.h>
#include <pia/common/Unk_1734ed0.h>
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
template <typename T>
class Unk_16cc450_Pool {
public:
    struct Entry {
        nn::pia::common::Unk_16580b0_node node;
        T data;
    };

    Unk_16cc450_Pool() {
        m_List.m_Root.prev = nullptr;
        m_List.m_Root.next = nullptr;
        m_List.Unk_16580b0_init();
        m_Pool.m_Root.prev = nullptr;
        m_Pool.m_Root.next = nullptr;
        m_Pool.Unk_16580b0_init();
        m_Pool.m_Offset = 0;
    }
    void Init(Entry* entries, u32 count) {
        m_Entries = entries;
        m_Capacity = count;
        for (u32 i = 0; i < count; ++i) {
            Entry* entry = &m_Entries[i];
            entry->node.prev = nullptr;
            entry->node.next = nullptr;
            m_Pool.Unk_16580c0(&m_Pool.m_Root, ToNode(entry));
        }
    }
    void Clear() {
        nn::pia::common::Unk_16580b0_node* node = m_List.m_Root.next;
        while (node != &m_List.m_Root) {
            nn::pia::common::Unk_16580b0_node* next = node->next;
            node->prev = nullptr;
            node->next = nullptr;
            m_Pool.Unk_16580f0(&m_Pool.m_Root, ToNode(node));
            node = next;
        }
        m_List.Unk_16580b0_init();
    }
    nn::pia::common::Unk_16580b0_node* ToNode(void* entry) {
        return reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(m_Pool.m_Offset + reinterpret_cast<u64>(entry));
    }

    nn::pia::common::Unk_16580b0 m_List;
    nn::pia::common::Unk_16580b0 m_Pool;
    Entry* m_Entries;
    u32 m_Capacity;
};

struct Unk_16cf010_Item {
    u8 _0[0x98];
} __attribute__((packed));
template <typename T, u32 N>
class Unk_16cf010_Pool : public Unk_16cc450_Pool<T> {
public:
    typedef typename Unk_16cc450_Pool<T>::Entry Entry;
    Unk_16cf010_Pool() { this->Init(reinterpret_cast<Entry*>(m_Buffer), N); }
    u8 m_Buffer[sizeof(Entry) * N];
};
struct Unk_245cc48 : public Unk_16cf010_Pool<Unk_16cf010_Item, 0x20> {
    Unk_245cc48();
    virtual ~Unk_245cc48();
};

// 0x71016cf010
Unk_245cc48::Unk_245cc48() {
    Clear();
}
