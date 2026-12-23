// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_112dd40.h"

struct Unk_112dd40;
struct Unk_2444f50;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_eb9c20_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb9c20_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9c20_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9c20_Local48, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};
struct Unk_eb9c20_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9c20_Self, field_68, 0x68);
struct Unk_eb9da0_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb9da0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9da0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9da0_Local48, field_10, 0x10);
struct Unk_ebc120_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebc120_Self_2b0;
struct Unk_ebc120_Self_870;
struct Unk_ebc120_Self {
    u64 _0[0x56];
    Unk_ebc120_Self_2b0* field_2b0;
    u8 _2b8[0x428];
    void* field_6e0;
    u8 _6e8[0x188];
    Unk_ebc120_Self_870* field_870;
    u64 field_878;
    u64 field_880;
};
PKMN_OFFSET_ASSERT(Unk_ebc120_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ebc120_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_ebc120_Self, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_ebc120_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_ebc120_Self, field_880, 0x880);
struct Unk_239a418;
struct Unk_ebc120_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ebc120_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebc120_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_ebc120_Self_870 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebc120_Self_870, field_48, 0x48);
bool Unk_1106220(void*);
u64 Unk_1106cd0(const Unk_1106320_Node&, const u64&);
Unk_1106320_Node Unk_eb9cc0(void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_14ea9a0(Unk_2444f50*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);

// 0x7100eb9c20
u64 Unk_eb9c20(void* a0) {
    Unk_eb9c20_Self* self = static_cast<Unk_eb9c20_Self*>(a0);
    if (!Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(self->field_68))) {
        return 0xcbf29ce484222645;
    }
    return Unk_1106cd0(
        reinterpret_cast<Unk_1106320_Node*>(self->field_68)->Unk_11063e0(Unk_112dd40("title")), 0);
}

// 0x7100eb9da0
u64 Unk_eb9da0(u64 a0, u32 a1) {
    Unk_1106320_Node l0 = Unk_eb9cc0(reinterpret_cast<void*>(a0), a1);
    if (!Unk_1106220(&l0)) {
        return 0xcbf29ce484222645;
    }
    u64 r0 = Unk_1106cd0((&l0)->Unk_11063e0(Unk_112dd40("message")), 0);
    if (r0 == 0xaf67004c860742b8) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return r0;
}

// 0x7100ebc120
void Unk_ebc120(void* a0) {
    Unk_ebc120_Self* self = static_cast<Unk_ebc120_Self*>(a0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_6e0), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_6e0), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_6e0), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_6e0), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_6e0), 4);
    Unk_239a418_Ref<Unk_ebc120_Self_870> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ebc120_Self_870>&>(self->field_870));
    if (p0.m_ptr == nullptr) {
        return;
    }
    Unk_239a418_Ref<Unk_239a418> p2(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_ebc120_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ebc120_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    bool v0;
    if (self->field_878 != 0) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(self->field_870), &self->field_878, p2.m_ptr);
        void* p3 = self->field_6e0;
        Unk_239a418* l0;
        Unk_14ea4f0(static_cast<Unk_2444f50*>(p3), 0, 1,
                    Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p2.m_ptr)));
        v0 = true;
    } else {
        v0 = false;
    }
    if (self->field_880 != 0) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(self->field_870), &self->field_880, p2.m_ptr);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_6e0), v0, 0,
                    Unk_239a418_Ref<Unk_239a418>(p2.m_ptr));
    }
}
