// Scope: common
#include <types.h>
struct Unk_15d3590_Component {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(u32); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual bool vf12(u32); virtual void vf13(); virtual u32 vf14();
    virtual void vf15();
    u64 _8[0x6];
    u32 field_38;
    u32 field_3c;
    u64 field_40;
};
struct Unk_15d3590_Link {
    Unk_15d3590_Link* field_0;
    Unk_15d3590_Link* field_8;
};
struct Unk_15d3590_Item : Unk_15d3590_Link {
    Unk_15d3590_Component* field_10;
};
struct Unk_15d3590_Group : Unk_15d3590_Component {
    Unk_15d3590_Link field_48;
    u64 field_58;
};
class Unk_15cc9e0_Job;
u32 Unk_15cc9e0(Unk_15cc9e0_Job*);
u32 Unk_15ccdf0(void*);
inline u32 Unk_StateOfFlags(u32 flags) {
    if (flags & 0x80) return 0x80;
    if (flags & 0x100) return 0x100;
    if (flags == 1) return 1;
    if (flags == 0x40) return 0x40;
    if ((flags | 0xc) == 0xc) return 4;
    if (flags < 0x10) return 2;
    if ((flags | 0x7c) == 0x7c) return 0x10;
    return 0x100;
}
inline u32 Unk_StateWhenOver(u32 state) {
    switch (state) {
    case 4:
    case 8:
        return 8;
    case 0x10:
    case 0x20:
        return 0x20;
    default:
        return 0x100;
    }
}
inline u32 Unk_Flags(Unk_15d3590_Group* self) {
    u32 flags = 0;
    for (Unk_15d3590_Link* it = self->field_48.field_8; &self->field_48 != it; it = it->field_8) {
        flags |= static_cast<Unk_15d3590_Item*>(it)->field_10->vf14();
    }
    return flags;
}
inline u32 Unk_State(Unk_15d3590_Group* self) {
    u32 flags = Unk_Flags(self);
    bool over = self->field_3c != 0;
    u32 state = Unk_StateOfFlags(flags);
    return over ? Unk_StateWhenOver(state) : state;
}

// 0x71015d3590
bool Unk_15d3590(Unk_15d3590_Group* self) {
    self->vf15();
    return Unk_State(self) == 4;
}

// 0x71015d36b0
bool Unk_15d36b0(Unk_15d3590_Group* self) {
    self->vf15();
    return Unk_State(self) == 4;
}

// 0x71015d37d0
bool Unk_15d37d0(Unk_15d3590_Group* self) {
    self->vf15();
    return Unk_State(self) == 0x40;
}

// 0x71015d38f0
bool Unk_15d38f0(Unk_15d3590_Group* self) {
    self->vf15();
    return Unk_State(self) == 0x40;
}
