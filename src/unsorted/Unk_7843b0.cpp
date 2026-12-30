// Scope: common
// A party's functions (vtable 0x71023a7be8; its constructor is in src/unsorted/Unk_783bd0.cpp): its
// six members put in order, how many there are of a kind, all of them written out or read back, and
// one a member infects its neighbours with. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"

struct Unk_762d50;
struct Unk_7690c0;
struct Unk_7690e0;
struct Unk_7691a0;
struct Unk_7691a0_arg1;

// A member's queries.
bool Unk_762d50_call(const Unk_762d50* self);  // there's none in the slot
class Unk_23a7aa8;
bool Unk_767950(void* self, u32 kind);
bool Unk_7656d0(void* self);
bool Unk_7690c0_call(const Unk_7690c0* self);
bool Unk_7690e0_call(const Unk_7690e0* self);
void Unk_7691a0_call(const Unk_7691a0* self, const Unk_7691a0_arg1* other);
u32 Unk_7693e0(u32 count);
// A member written out and read back.
class Unk_23a7aa8;
void Unk_76f7d0(Unk_23a7aa8* self, void* data);
void Unk_76f7f0(void* self, void* data);
class Unk_23a7aa8;
void Unk_76f7e0(Unk_23a7aa8* self, void* data);

class Unk_7843b0_Member : public Unk_239a4c0 {
public:
    virtual void vf5(const void* data);
};

struct Unk_7843b0_MemberData {
    u8 _0[0x158];
};

struct Unk_7843b0_Data {
    Unk_7843b0_MemberData field_0[6];
    u8 field_810;
    u8 field_811;
    u16 field_812;
};
PKMN_SIZE_ASSERT(Unk_7843b0_Data, 0x814);

class Unk_7843b0_Party : public Unk_239a4c0 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_7843b0_Member* vf10(u32 index);
    virtual Unk_7843b0_Member* vf11(u32 index);

    bool IsNone(u32 index) {
        return Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(vf10(index)));
    }

    Unk_239a4c0_Ref<Unk_7843b0_Member> field_58[6];
    u8 field_88;  // how many there are
    u8 field_89;  // the first that can fight
};
PKMN_OFFSET_ASSERT(Unk_7843b0_Party, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7843b0_Party, field_88, 0x88);

// Moves the empty slots behind the members.
// 0x71007843b0
void Unk_7843b0(void* a0) {
    Unk_7843b0_Party* self = static_cast<Unk_7843b0_Party*>(a0);
    for (s32 i = 4; i >= 0; --i) {
        if (Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->field_58[i].Get()))) {
            for (s32 j = i; j < 5; ++j) {
                std::swap(self->field_58[j].m_ptr, self->field_58[j + 1].m_ptr);
            }
        }
    }
}

// How many members there are of a kind, without the ones of a mask.
// 0x7100784800
u32 Unk_784800(void* a0, u32 kind, u32 a2) {
    Unk_7843b0_Party* self = static_cast<Unk_7843b0_Party*>(a0);
    u8 without = a2;
    u32 count = 0;
    for (u32 i = 0; i < self->field_88; ++i, without >>= 1) {
        if (without & 1)
            continue;
        Unk_7843b0_Member* member = self->vf11(i);
        if (member == nullptr || Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(member)))
            continue;
        switch (kind) {
            case 0:
                ++count;
                break;
            case 1:
                if (!Unk_767950(member, 2) && !Unk_7656d0(member))
                    ++count;
                break;
            case 2:
                if (!Unk_767950(member, 2))
                    ++count;
                break;
            case 3:
                if (Unk_767950(member, 0))
                    ++count;
                break;
            case 4:
                if (Unk_767950(member, 1))
                    ++count;
                break;
            case 5:
                if (Unk_767950(member, 2))
                    ++count;
                break;
        }
    }
    return count;
}

// How many bytes it wrote.
// 0x7100784f60
u32 Unk_784f60(void* a0, void* a1, bool raw) {
    Unk_7843b0_Party* self = static_cast<Unk_7843b0_Party*>(a0);
    Unk_7843b0_Data* data = static_cast<Unk_7843b0_Data*>(a1);
    Unk_7843b0_MemberData* to = data->field_0;
    for (u32 i = 0; i < 6; ++i, ++to) {
        if (raw)
            Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(self->vf11(i)), to);
        else
            Unk_76f7f0(self->vf11(i), to);
    }
    data->field_810 = self->field_88;
    data->field_811 = self->field_89;
    data->field_812 = 0;
    return sizeof(Unk_7843b0_Data);
}

// 0x7100785330
void Unk_785330(void* a0, void* a1, bool raw) {
    Unk_7843b0_Party* self = static_cast<Unk_7843b0_Party*>(a0);
    Unk_7843b0_Data* data = static_cast<Unk_7843b0_Data*>(a1);
    Unk_7843b0_MemberData* from = data->field_0;
    u32 count = 0;
    for (u32 i = 0; i < 6; ++i, ++from) {
        if (raw)
            Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(self->vf10(i)), from);
        else
            self->vf10(i)->vf5(from);
        if (!self->IsNone(i))
            ++count;
    }
    const u8 all = data->field_810;
    self->field_88 = all;
    self->field_89 = data->field_811;
    if (count != all)
        self->field_88 = count;
}

// 0x71007857b0
bool Unk_7857b0(void* a0) {
    Unk_7843b0_Party* self = static_cast<Unk_7843b0_Party*>(a0);
    if (Unk_7693e0(3) != 0)
        return false;
    u32 done = 0;
    const u8 count = self->field_88;
    for (u8 i = 0; count > i; ++i) {
        Unk_7843b0_Member* member = self->vf10(i);
        Unk_7843b0_Member* before = i != 0 ? self->vf10(i - 1) : nullptr;
        Unk_7843b0_Member* after = i < count - 1 ? self->vf10(i + 1) : nullptr;
        if (!Unk_7690c0_call(reinterpret_cast<const Unk_7690c0*>(member)))
            continue;
        if (before != nullptr && !Unk_7690e0_call(reinterpret_cast<const Unk_7690e0*>(before))) {
            Unk_7691a0_call(reinterpret_cast<const Unk_7691a0*>(member),
                            reinterpret_cast<const Unk_7691a0_arg1*>(before));
            done = 1;
        }
        if (after != nullptr && !Unk_7690e0_call(reinterpret_cast<const Unk_7690e0*>(after))) {
            Unk_7691a0_call(reinterpret_cast<const Unk_7691a0*>(member),
                            reinterpret_cast<const Unk_7691a0_arg1*>(after));
            ++i;
            done = 1;
        }
    }
    return done & 1;
}
