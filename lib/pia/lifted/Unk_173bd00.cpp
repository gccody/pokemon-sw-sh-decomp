// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_173bd00_Self_0;
struct Unk_173bd00_Self {
    Unk_173bd00_Self_0* field_0;
    u32 field_8;
    Unk_Shared<u32> field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_173bd00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173bd00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173bd00_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_173bd00_Self, field_10, 0x10);
struct Unk_173bd00_Self_0 {
    u32 field_0;
    u8 _4[0x14];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_173bd00_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173bd00_Self_0, field_18, 0x18);

// 0x710173bd00
void Unk_173bd00(void* a0) {
    Unk_173bd00_Self* self = static_cast<Unk_173bd00_Self*>(a0);
    Unk_173bd00_Self_0* p0 = self->field_0;
    self->field_c = p0->field_18;
    u32 v0 = self->field_c - self->field_8;
    self->field_10 = v0;
    if (static_cast<s32>(v0) >= 0) {
        return;
    }
    self->field_10 = p0->field_0 + v0;
}
