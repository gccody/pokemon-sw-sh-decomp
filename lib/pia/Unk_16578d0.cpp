// Scope: common
// Pia's scheduler: runs the jobs whose time has come, and puts those that wait back among them.
// The names are placeholders (lib/pia/README.md).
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
    Unk_16580b0_node* Unk_16581f0();
    Unk_16580b0_node m_Root;
    s32 m_Count;
    s32 m_Offset;
};
} } }
void* Unk_16581b0(void* list);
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
    bool IsEmpty() const { return m_Count == 0; }
    T* ToObject(nn::pia::common::Unk_16580b0_node* node) const { return node != nullptr ? FromNode(node) : nullptr; }
    T* First() const { return m_Count != 0 ? ToObject(m_Root.next) : nullptr; }
    T* Last() const { return FromNode(m_Root.prev); }
    T* Next(T* obj) const {
        nn::pia::common::Unk_16580b0_node* node = ToNode(obj)->next;
        return node != &m_Root ? reinterpret_cast<T*>(reinterpret_cast<u64>(node) + -m_Offset) : nullptr;
    }
    T* PopFront() { return ToObject(static_cast<nn::pia::common::Unk_16580b0_node*>(Unk_16581b0(this))); }
    void PushBack(T* obj) { Unk_16580c0(&m_Root, ToNode(obj)); }
};

struct Unk_165c600 {
    u64 field_0;
};
void Unk_165c600_call(Unk_165c600* self);  // reads the tick
const s64* Unk_165c6b0();                  // the ticks in a millisecond

struct Unk_Time : Unk_165c600 {
    Unk_Time() { field_0 = 0; }
    explicit Unk_Time(u64 time) { field_0 = time; }
    Unk_Time(const Unk_Time& other) { field_0 = other.field_0; }
    Unk_Time& operator=(const Unk_Time& other) {
        field_0 = other.field_0;
        return *this;
    }
    Unk_Time operator-(const Unk_Time& other) const { return Unk_Time(field_0 - other.field_0); }
};
static inline Unk_Time Unk_GetTime() {
    Unk_Time now;
    Unk_165c600_call(&now);
    return now;
}
extern const u64 Unk_1f401d8;
void Unk_1654a80(const long* time);
void Unk_1655ae0(void* job, bool a1);

namespace nn {
namespace pia {
class Unk_1655c60 {
public:
    void Unk_1655c80();
    void Unk_1655c90();

    u8 _0[0x20];
};
}  // namespace pia
}  // namespace nn

struct Unk_16578d0_Lock {
    explicit Unk_16578d0_Lock(nn::pia::Unk_1655c60& mutex) : m_Mutex(&mutex) { m_Mutex->Unk_1655c80(); }
    ~Unk_16578d0_Lock() { m_Mutex->Unk_1655c90(); }

    nn::pia::Unk_1655c60* m_Mutex;
};

struct Unk_16578d0_Job {
    u8 _0[0x10];
    u64 field_10;  // when it's to run
};

struct Unk_16578d0_Self {
    Unk_OffsetList<Unk_16578d0_Job> field_0;   // the jobs, the next one last
    Unk_OffsetList<Unk_16578d0_Job> field_18;  // those that wait
    Unk_Time field_30;
    u32 field_38;
    u8 _3c[4];
    nn::pia::Unk_1655c60 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16578d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16578d0_Self, field_40, 0x40);

// 0x71016578d0
void Unk_16578d0(void* a0, u32 milliseconds) {
    auto* self = static_cast<Unk_16578d0_Self*>(a0);
    self->field_30 = Unk_GetTime();
    ++self->field_38;
    const u64 limit = milliseconds != 0 ? milliseconds * *Unk_165c6b0() + self->field_30.field_0 : Unk_1f401d8;
    Unk_Time now;
    Unk_16578d0_Lock lock(self->field_40);
    bool ended = false;
    while (!self->field_0.IsEmpty()) {
        Unk_165c600_call(&now);
        if (now.field_0 > limit) {
            ended = true;
            break;
        }
        Unk_16578d0_Job* job = self->field_0.Last();
        if (job->field_10 > now.field_0) break;
        self->field_0.Unk_16581f0();
        Unk_1655ae0(job, false);
    }
    if (ended) {
        // Puts those that wait back, in the order of their times.
        Unk_16578d0_Job* at = self->field_0.First();
        Unk_16578d0_Job* job = self->field_18.PopFront();
        while (job != nullptr) {
            if (at == nullptr) {
                self->field_0.PushBack(job);
                job = self->field_18.PopFront();
            } else if (job->field_10 >= at->field_10) {
                self->field_0.InsertBefore(at, job);
                job = self->field_18.PopFront();
            } else {
                at = self->field_0.Next(at);
            }
        }
    } else {
        while (!self->field_18.IsEmpty()) {
            self->field_0.PushBack(self->field_18.PopFront());
        }
    }
    const Unk_Time passed = Unk_GetTime() - self->field_30;
    Unk_1654a80(reinterpret_cast<const long*>(&passed));
}
