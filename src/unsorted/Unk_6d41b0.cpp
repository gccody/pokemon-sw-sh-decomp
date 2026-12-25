// Scope: common
// What gflnet3's sync data object keeps for each peer, and how it forgets one.
// Placeholder names.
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

class Unk_23a3638 {
public:
    void Unk_6b9f50(const u64& peer);
};
void Unk_6d6b80(void*, void*);
void Unk_6d0090(void*, void*);
void Unk_6d41b0(void*, void*);

// The sync data object (src/gflnet3/src/p2p/framework/Unk_23b8128.h).
class Unk_23a4690 {
public:
    void Unk_6d1620(u64 peer);

    u8 _0[0x40];
    std::vector<Unk_6d41b0_Ref<Unk_6d41b0_Item>> field_40;
    u8 _58[0x18];
    std::vector<u64> field_70;  // the peers
    u8 _88[0x28];
    Unk_23a3638* field_b0;
    u8 _b8[0x18];
    void* field_d0;
    u8 _d8[0x18];
    void* field_f0;
    u8 _f8[0x18];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_23a4690, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_110, 0x110);

// 0x71006d1620: forgets a peer
void Unk_23a4690::Unk_6d1620(u64 peer) {
    field_b0->Unk_6b9f50(peer);
    Unk_6d6b80(field_d0, &peer);
    Unk_6d0090(field_f0, &peer);
    Unk_6d41b0(field_110, &peer);
    field_70.erase(std::remove(field_70.begin(), field_70.end(), peer), field_70.end());
    field_40.erase(std::remove_if(field_40.begin(), field_40.end(),
                                  [peer](const Unk_6d41b0_Ref<Unk_6d41b0_Item>& item) {
                                      return item.m_ptr->field_68 == peer;
                                  }),
                   field_40.end());
}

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
