// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff1c0;
struct Unk_24006c0_b0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_f89ca0_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32);
    u8 _8[0x78];
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    u8 field_130[0xb8];
    void* field_1e8;
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_f89ca0_Self, field_1f0, 0x1f0);
struct Unk_f89ca0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_f89ca0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, m_ptr, 0x0);
struct Unk_f89ca0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f89ca0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f89ca0_Local28_0, field_48, 0x48);
void Unk_f76970(void*);
void Unk_f6cb40(Unk_24006c0_b0*);
void Unk_f7e360(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7830(void*);

// 0x7100f89ca0
bool Unk_f89ca0(void* a0) {
    Unk_f89ca0_Self* self = static_cast<Unk_f89ca0_Self*>(a0);
    Unk_f76970(self->field_1f0);
    Unk_f6cb40(reinterpret_cast<Unk_24006c0_b0*>(self->field_a0));
    Unk_f7e360(self->field_130);
    u32 v0 = self->field_80;
    switch (v0) {
        case 0:
            self->vf13();
            break;
        case 1:
            self->vf14();
            break;
        case 4: {
            void* p0 = self->field_90;
            Unk_239a418_Ref<Unk_23ff1c0> l0;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p0)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (Unk_f66330(l0.m_ptr)) {
                Unk_f89ca0_Local28_0* p1 = l0.m_ptr;
                if (p1 == nullptr) {
                    break;
                }
                reinterpret_cast<Unk_f89ca0_Local28_0_48*>(&p1->field_48)->vf3();
                l0.m_ptr = nullptr;
                break;
            }
            bool r0 = Unk_eb7830(self->field_1e8);
            Unk_f89ca0_Local28_0* p2 = l0.m_ptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_f89ca0_Local28_0_48*>(&p2->field_48)->vf3();
                l0.m_ptr = nullptr;
            }
            if (!r0) {
                break;
            }
            self->field_80 = 6;
            self->vf17(6);
            break;
        }
        case 2:
            self->vf15();
            break;
        case 3:
            self->vf16();
            break;
        case 6:
            return true;
    }
    return false;
}
