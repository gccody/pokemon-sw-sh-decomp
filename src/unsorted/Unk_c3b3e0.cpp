// Scope: common
#include <types.h>
struct Unk_c3b3e0_Base {
    virtual void vf0();
    u8 _8[0x40];
};
struct Unk_c3b3e0_Counter {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_c3b3e0_Object : Unk_c3b3e0_Base, Unk_c3b3e0_Counter {
    void vf0();
};
template <class T>
struct Unk_c3b3e0_Ref {
    Unk_c3b3e0_Ref(const Unk_c3b3e0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            static_cast<Unk_c3b3e0_Counter*>(m_ptr)->vf48_2();
    }
    ~Unk_c3b3e0_Ref() {
        if (m_ptr != nullptr)
            static_cast<Unk_c3b3e0_Counter*>(m_ptr)->vf48_3();
    }
    T* m_ptr;
};
struct Unk_c3b3e0_Self {
    u8 _0[0x90];
    u32 field_90;
};
struct Unk_c3b3e0_Arg {
    u8 _0[0x90];
    Unk_c3b3e0_Ref<Unk_c3b3e0_Object> field_90;
};
void Unk_e8d3f0(void*);
u32 Unk_13a1210(u32);

// 0x7100c3b3e0
void Unk_c3b3e0(const Unk_c3b3e0_Self* self, const Unk_c3b3e0_Arg* a1) {
    if (self->field_90 != 0)
        return;
    {
        Unk_c3b3e0_Ref<Unk_c3b3e0_Object> object = a1->field_90;
        Unk_e8d3f0(object.m_ptr);
    }
    Unk_13a1210(0);
}
