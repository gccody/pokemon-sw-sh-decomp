// Scope: common
// An object's drawing is set up: its two pairs of numbers, its tilt and the flag of its part, each
// while the drawing object is held. 0x7100efb240 (src/unsorted/Unk_efb240.cpp) does the same with
// pairs it looks up. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

// What a drawing object keeps its users in: how many hold it, its key and who makes that.
class Unk_c273c0_Maker {
public:
    virtual u64 vf0();
};
struct Unk_c273c0_Users {
    u64 _0[0xa];
    u32 field_50;
    s32 field_54;
    u64 field_58;
    Unk_c273c0_Maker* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Users, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c273c0_Users, field_60, 0x60);

struct Unk_c273c0_Pair {
    u64 field_0;
    u64 field_8;
};
// A rotation, by its four numbers.
struct alignas(16) Unk_c273c0_Rotation {
    Unk_c273c0_Rotation(float32x4_t q) { vst1q_f32(&x, q); }
    f32 x, y, z, w;
};
struct Unk_c273c0_Part {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x17];
    Unk_c273c0_Pair field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Part, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c273c0_Part, field_f0, 0xf0);
struct Unk_c273c0_Body {
    u64 _0[0x14];
    Unk_c273c0_Part* field_a0;
    u8 _a8[0x48];
    Unk_c273c0_Pair field_f0;
    u8 _100[0x10];
    Unk_c273c0_Rotation field_110;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c273c0_Body, field_110, 0x110);

class Unk_c273c0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    void AddUser() {
        Unk_c273c0_Users* users = field_58;
        if (users->field_58 == 0)
            users->field_58 = users->field_60->vf0();
        __atomic_fetch_add(&users->field_54, 1, __ATOMIC_ACQ_REL);
    }
    void RemoveUser() {
        Unk_c273c0_Users* users = field_58;
        if (__atomic_fetch_sub(&users->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            users->field_60 = nullptr;
            vf3();
        }
    }
    void Turn(Unk_c273c0_Rotation v) { field_1a8->field_110 = v; }

    u8 _8[0x50];
    Unk_c273c0_Users* field_58;
    u8 _60[0x148];
    Unk_c273c0_Body* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Object, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c273c0_Object, field_1a8, 0x1a8);

// Holds a drawing object while it's changed.
class Unk_c273c0_Hold {
public:
    explicit Unk_c273c0_Hold(Unk_c273c0_Object* object) : m_ptr(object) {
        if (m_ptr != nullptr)
            m_ptr->AddUser();
    }
    ~Unk_c273c0_Hold() {
        if (m_ptr != nullptr)
            m_ptr->RemoveUser();
    }
    Unk_c273c0_Object* operator->() const { return m_ptr; }

private:
    Unk_c273c0_Object* m_ptr;
};

struct Unk_c273c0_Self {
    u64 _0[0x20];
    Unk_c273c0_Object* field_100;
};
PKMN_OFFSET_ASSERT(Unk_c273c0_Self, field_100, 0x100);

extern const Unk_c273c0_Pair Unk_1f23b70;
extern const Unk_c273c0_Pair Unk_1f23b80;
void Unk_c34680(void*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100c273c0
// NON_MATCHING: the rotation comes out of the call as four floats and is put together again (an
// ext); as a float32x4_t the third hold's null lane is copied out of line instead.
void Unk_c273c0(Unk_c273c0_Self* self) {
    Unk_c34680(self);
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_f0 = Unk_1f23b70;
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_a0->field_f0 = Unk_1f23b80;
    Unk_c273c0_Hold(self->field_100)
        ->Turn(Unk_972c70(
            0.0f, nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * -5.0f, 0.0f));
    Unk_c273c0_Hold(self->field_100)->field_1a8->field_a0->field_d8 = 1;
}
