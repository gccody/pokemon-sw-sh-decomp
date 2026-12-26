// Scope: common
#include <types.h>
struct Unk_e69010_Self_30 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e69010_Self_30, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e69010_Self_30, field_54, 0x54);
struct Unk_e69010_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69010_Self {
    u64 _0[0x6];
    Unk_e69010_Self_30* field_30;
    void* field_38;
    Unk_e69010_Self_30* field_40;
    void* field_48;
    Unk_e69010_Self_30* field_50;
    void* field_58;
    Unk_e69010_Self_30* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e69010_Self, field_68, 0x68);
bool Unk_e69e00(void*);
void Unk_e691c0(void*, void*, void*);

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
    T* m_ptr;
};
struct Unk_e69010_Slot {
    Unk_239a418_Ref<Unk_e69010_Self_30> field_0;
    void* field_8;
};
static bool Unk_IsAlive(const Unk_239a418_Ref<Unk_e69010_Self_30>& ref) {
    return ref.m_ptr != nullptr && __atomic_load_n(&ref.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0;
}
static void Unk_Set(Unk_239a418_Ref<Unk_e69010_Self_30>& ref,
                    const Unk_239a418_Ref<Unk_e69010_Self_30>& other) {
    Unk_e69010_Self_30* p = other.m_ptr;
    if (p != nullptr)
        Unk_CountOf(p)->vf2();
    Unk_e69010_Self_30* old = ref.m_ptr;
    ref.m_ptr = p;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
// 0x7100e69010
void Unk_e69010(void* a0, void* a1) {
    Unk_e69010_Self* self = static_cast<Unk_e69010_Self*>(a0);
    Unk_239a418_Ref<Unk_e69010_Self_30>* p1_ =
        static_cast<Unk_239a418_Ref<Unk_e69010_Self_30>*>(a1);
    Unk_e69010_Slot(&slots)[4] = *reinterpret_cast<Unk_e69010_Slot(*)[4]>(&self->field_30);
    if (!Unk_IsAlive(*p1_))
        return;
    for (Unk_e69010_Slot& slot : slots) {
        if (p1_->m_ptr == slot.field_0.m_ptr) {
            Unk_e691c0(self, reinterpret_cast<Unk_e69010_Self_30**>(&slot),
                       reinterpret_cast<Unk_e69010_Self_30**>(p1_));
            return;
        }
    }
    for (Unk_e69010_Slot& slot : slots) {
        if (!Unk_IsAlive(slot.field_0)) {
            Unk_Set(slot.field_0, *p1_);
            Unk_e691c0(self, reinterpret_cast<Unk_e69010_Self_30**>(&slot),
                       reinterpret_cast<Unk_e69010_Self_30**>(p1_));
            return;
        }
    }
    for (Unk_e69010_Slot& slot : slots) {
        if (Unk_e69e00(slot.field_8)) {
            Unk_e691c0(self, reinterpret_cast<Unk_e69010_Self_30**>(&slot),
                       reinterpret_cast<Unk_e69010_Self_30**>(p1_));
            return;
        }
    }
}
