// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a418 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6b80_Item {
    u8 _0[0x48];
    Unk_239a418 field_48;
};
template <class T>
struct Unk_6d6b80_Ref {
    T* m_ptr;

    Unk_6d6b80_Ref(Unk_6d6b80_Ref&& other) : m_ptr(other.Release()) {}
    ~Unk_6d6b80_Ref() { Reset(); }
    Unk_6d6b80_Ref& operator=(Unk_6d6b80_Ref&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }
    T* Release() {
        T* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }
    void Reset() {
        if (m_ptr != nullptr) {
            Unk_239a418* p = &m_ptr->field_48;
            p->vf3();
            m_ptr = nullptr;
        }
    }
};
struct Unk_6d6b80_Entry {
    u64 field_0;
    Unk_6d6b80_Ref<Unk_6d6b80_Item> field_8;
};
struct Unk_6d6b80_Self {
    u64 field_0;
    std::vector<Unk_6d6b80_Entry> field_8;
};

// 0x71006d6b80
void Unk_6d6b80(void* a0, void* a1) {
    auto* self = static_cast<Unk_6d6b80_Self*>(a0);
    u64 key = *static_cast<u64*>(a1);
    self->field_8.erase(
        std::remove_if(self->field_8.begin(), self->field_8.end(),
                       [key](const Unk_6d6b80_Entry& item) { return item.field_0 == key; }),
        self->field_8.end());
}
