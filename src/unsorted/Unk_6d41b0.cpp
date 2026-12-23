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
struct Unk_6d41b0_Item {
    u8 _0[0x48];
    Unk_239a418 field_48;
    u8 _50[0x18];
    u64 field_68;
};
template <class T>
struct Unk_6d41b0_Ref {
    T* m_ptr;

    Unk_6d41b0_Ref(Unk_6d41b0_Ref&& other) : m_ptr(other.Release()) {}
    ~Unk_6d41b0_Ref() { Reset(); }
    Unk_6d41b0_Ref& operator=(Unk_6d41b0_Ref&& other) {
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

// 0x71006d41b0
void Unk_6d41b0(void* a0, void* a1) {
    auto* self = static_cast<std::vector<Unk_6d41b0_Ref<Unk_6d41b0_Item>>*>(a0);
    u64 key = *static_cast<u64*>(a1);
    self->erase(std::remove_if(self->begin(), self->end(),
                               [key](const Unk_6d41b0_Ref<Unk_6d41b0_Item>& item) {
                                   return item.m_ptr->field_68 == key;
                               }),
                self->end());
}
