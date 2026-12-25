// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace transport { struct Unk_174bc30; } } }
namespace pead { struct Event; }
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_174f6d0_Self_70;
struct Unk_174f6d0_Self {
    u64 _0[0x1];
    u8 field_8[0x68];
    Unk_174f6d0_Self_70* field_70;
    u8 field_78[0x48];
    Unk_Shared<u32> field_c0;
    u8 _c4[0x4];
    u8 field_c8[0x10];
    nn::pia::transport::Unk_174bc30* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_174f6d0_Self, field_d8, 0xd8);
struct pead::Event {
    void Unk_1721720();
};
struct Unk_174f6d0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct nn::pia::transport::Unk_174bc30 {
    ~Unk_174bc30();
};
void Unk_1721d90(nn::os::Tick);
void Unk_1716390(void*);
void Unk_173b9d0(void*);
extern s64 Unk_27fc088;

// 0x710174f6d0
void Unk_174f6d0(void* a0) {
    Unk_174f6d0_Self* self = static_cast<Unk_174f6d0_Self*>(a0);
    if (self->field_70 != nullptr) {
        if (self->field_c0 != 4) {
            self->field_c0 = 0x14;
            reinterpret_cast<pead::Event*>(self->field_78)->Unk_1721720();
            if (self->field_c0 != 4) {
                s64 v0 = Unk_27fc088;
                do {
                    Unk_1721d90(nn::os::Tick{v0 / 10000});
                    if (self->field_c0 == 3) {
                        self->field_c0 = 0x14;
                        reinterpret_cast<pead::Event*>(self->field_78)->Unk_1721720();
                    }
                } while (self->field_c0 != 4);
            }
        }
        self->field_70->vf8();
        Unk_174f6d0_Self_70* p0 = self->field_70;
        if (p0 != nullptr) {
            p0->vf0();
            Unk_1716390(p0);
        }
        self->field_70 = nullptr;
    }
    Unk_173b9d0(self->field_8);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_c8) = nn::pia::Unk_165e060Value<0>();
    nn::pia::transport::Unk_174bc30* p1 = self->field_d8;
    if (p1 == nullptr) {
        return;
    }
    p1->~Unk_174bc30();
    Unk_1716390(p1);
    self->field_d8 = nullptr;
}
