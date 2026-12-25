// Scope: common
// NEX: removes from a list the entries whose object is done and has no other owner.
#include <algorithm>
#include <list>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/SharedPtr.h>

class Unk_1621a60_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();  // whether it's done
};

// 0x71016216d0, 0x7101624600: an entry's destructor and assignment.
void Unk_16216d0(void* self);
void Unk_1624600(void* self, void* other);

// Three shared pointers.
struct Unk_1621a60_Entry {
    ~Unk_1621a60_Entry() { Unk_16216d0(this); }
    Unk_1621a60_Entry& operator=(Unk_1621a60_Entry&& other) {
        Unk_1624600(this, &other);
        return *this;
    }

    u8 _0[0x10];
    nn::nex::SharedCounter<Unk_1621a60_Object, Unk_1621a60_Object, nn::nex::SharedPtrDefaultDeleter<Unk_1621a60_Object>>* m_counter;
    u8 _18[0x20];
};

struct Unk_1621a60_Self {
    u8 _0[0x68];
    std::list<Unk_1621a60_Entry, nn::nex::MemAllocator<Unk_1621a60_Entry>> m_entries;
};
PKMN_OFFSET_ASSERT(Unk_1621a60_Self, m_entries, 0x68);

struct Unk_IsDone {
    bool operator()(const Unk_1621a60_Entry& entry) const {
        return entry.m_counter->m_ptr->vf11() && entry.m_counter != nullptr &&
               entry.m_counter->m_strong.load(std::memory_order_acquire) == 1;
    }
};

// NON_MATCHING: the original compares the end with the entry, not the entry with the end (std::remove_if).
// 0x7101621a60
void Unk_1621a60(void* a0) {
    Unk_1621a60_Self* self = static_cast<Unk_1621a60_Self*>(a0);
    if (self->m_entries.empty()) {
        return;
    }
    self->m_entries.erase(std::remove_if(self->m_entries.begin(), self->m_entries.end(),
                                         Unk_IsDone()),
                          self->m_entries.end());
}
