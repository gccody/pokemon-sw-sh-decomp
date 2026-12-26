// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_764c90;
struct Unk_767100;
struct Unk_239a418_Type;
struct Unk_7b7e50_Self_68_60_48;
struct Unk_7b7e50_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b7e50_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self_68_60, field_48, 0x48);
struct Unk_7b7e50_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7b7e50_Self_68 {
    u64 _0[0xc];
    Unk_7b7e50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self_68, field_60, 0x60);
struct Unk_7b7e50_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b7e50_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self_68_60_48, field_1c, 0x1c);
struct Unk_7b7e50_Self {
    u64 _0[0xd];
    Unk_7b7e50_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b7e50_Self, field_78, 0x78);
struct Unk_7b7e50_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_7b7e50_S0, field_0, 0x0);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_764c90_call(const Unk_764c90*);
void Unk_767100_call(Unk_767100*, u32);
void Unk_136e8b0(u32);
extern u8 Unk_1f0dff4 __attribute__((visibility("hidden")));

// The value that item gives, or false when it's the one the object has already.
static inline bool Unk_7b7e50_Find(void* object, u32 number, u32& value) {
    u32 index;
    switch (number) {
        case 0x4cf:
            index = 0;
            break;
        case 0x4d0:
            index = 1;
            break;
        case 0x4d1:
            index = 2;
            break;
        case 0x4d2:
            index = 3;
            break;
        case 0x4d3:
            index = 4;
            break;
        case 0x4d6:
            index = 7;
            break;
        case 0x4d8:
            index = 9;
            break;
        case 0x4da:
            index = 11;
            break;
        case 0x4db:
            index = 12;
            break;
        case 0x4dd:
            index = 14;
            break;
        case 0x4de:
            index = 15;
            break;
        case 0x4df:
            index = 16;
            break;
        case 0x4e0:
            index = 17;
            break;
        case 0x4e3:
            switch (Unk_764c90_call(static_cast<const Unk_764c90*>(object))) {
                case 0:
                case 6:
                case 12:
                case 18:
                case 24:
                    return false;
            }
            value = 12;
            return true;
        case 0x4d4:
            index = 5;
            break;
        case 0x4d5:
            index = 6;
            break;
        case 0x4d7:
            index = 8;
            break;
        case 0x4d9:
            index = 10;
            break;
        case 0x4dc:
            index = 13;
            break;
        case 0x4e1:
            index = 18;
            break;
        case 0x4e2:
            index = 19;
            break;
        default:
            return false;
    }
    value = reinterpret_cast<Unk_7b7e50_S0*>(&Unk_1f0dff4)[index].field_0;
    if (Unk_764c90_call(static_cast<const Unk_764c90*>(object)) == value)
        return false;
    return true;
}

// 0x71007b7e50
bool Unk_7b7e50(void* a0) {
    Unk_7b7e50_Self* self = static_cast<Unk_7b7e50_Self*>(a0);
    Unk_7b7e50_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* type = p0->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    Unk_7b7e50_Self_68_60_48* p3 = p0->field_48;
    void* object = p3->field_10->vf10(p3->field_1c);
    u32 value;
    if (!Unk_7b7e50_Find(object, Unk_7a21c0(self->field_78), value))
        return false;
    Unk_767100_call(static_cast<Unk_767100*>(object), value);
    Unk_136e8b0(9);
    return true;
}
