// Scope: common
#include <types.h>

struct Unk_5dfda0_Entry {
    u64 field_0;
    s64 field_8;
};
PKMN_SIZE_ASSERT(Unk_5dfda0_Entry, 0x10);

struct Unk_24ba728_Data_0 {
    u8 _0[0x1c8];
    Unk_5dfda0_Entry field_1c8;
    Unk_5dfda0_Entry field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_1c8, 0x1c8);
extern Unk_24ba728_Data_0* Unk_24ba728;

struct Unk_5dfda0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_5dfda0_Entry* entry);

    u8 _8[0x138];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_5dfda0_Self, field_140, 0x140);

struct Unk_5dfda0_Arg {
    void* field_0;
    u64 field_8;
};

void* Unk_5d42e0_get();
void Unk_5d4370(void*, void*);

inline bool Unk_5dfda0_IsLater(const Unk_5dfda0_Entry& a, const Unk_5dfda0_Entry& b) {
    return static_cast<f64>(a.field_8) > static_cast<f64>(b.field_8);
}

// 0x71005dfda0
void Unk_5dfda0(Unk_5dfda0_Self* self) {
    const Unk_5dfda0_Entry& a = Unk_24ba728->field_1c8;
    const Unk_5dfda0_Entry& b = Unk_24ba728->field_1d8;
    self->vf5(Unk_5dfda0_IsLater(a, b) ? &a : &b);
    Unk_5dfda0_Arg arg = {self->field_140, 0};
    Unk_5d4370(Unk_5d42e0_get(), &arg);
}
