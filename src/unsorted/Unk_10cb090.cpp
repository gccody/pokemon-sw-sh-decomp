// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_10cb090_Self {
    u64 _0[0xc];
    void* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10cb090_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10cb090_Self, field_68, 0x68);
struct nn::bcat::DeliveryCacheProgress {
    u32 GetStatus() const;
    u32 GetResult() const;
    u64 GetWholeDownloaded() const;
    u64 GetWholeTotal() const;
};
struct Unk_10cb090_Local38_0_68 {
    virtual void vf0(bool, u64, u64);
};
struct Unk_2413f20 {
    u64 _0[0xd];
    Unk_10cb090_Local38_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_2413f20, field_68, 0x68);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

inline Unk_239a418_Ref<Unk_2413f20> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2413f20>();
    return Unk_Lock<Unk_2413f20>(static_cast<Unk_239a418_Handle*>(handle));
}
// 0x71010cb090
void Unk_10cb090(void* a0, u64, u64 a2) {
    Unk_10cb090_Self* self = static_cast<Unk_10cb090_Self*>(a0);
    nn::bcat::DeliveryCacheProgress* progress =
        reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(a2);
    self->field_68 = 0;
    bool done = false;
    if (progress->GetStatus() == 9) {
        self->field_68 = progress->GetResult();
        done = true;
    }
    if (Unk_LockHandle(self->field_60).m_ptr->field_68 == nullptr) {
        return;
    }
    Unk_239a418_Ref<Unk_2413f20> data = Unk_LockHandle(self->field_60);
    Unk_10cb090_Local38_0_68* view = data.m_ptr->field_68;
    u64 downloaded = progress->GetWholeDownloaded();
    view->vf0(done, downloaded, progress->GetWholeTotal());
}
