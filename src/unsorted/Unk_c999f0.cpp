// Scope: common
//
// Waits for a model's motion to end, then plays the next one.
#include <types.h>

struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c999f0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c999f0_Self_408_0;
struct Unk_c999f0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x400];
    Unk_c999f0_Self_408_0** field_408;
    Unk_c999f0_Self_408_0** field_410;
    u8 _418[0x280];
    bool field_698;
};
PKMN_OFFSET_ASSERT(Unk_c999f0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_c999f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c999f0_Self, field_410, 0x410);
struct Unk_c999f0_Self_408_0 {
    u64 _0[0xc];
    Unk_c999f0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c999f0_Self_408_0, field_60, 0x60);
Unk_239a418_Type* Unk_b4a5e0();
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
struct Unk_5b9220_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
const Unk_5b9220_Name& Unk_5b9220(const Unk_5b9220_Motion&);

struct Unk_c999f0_State {
    u8 _0[0x88];
    Unk_c999f0_Self* field_88;
    u8 _90[0x158];
    u32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_c999f0_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c999f0_State, field_1e8, 0x1e8);

bool Unk_cf15b0(void*);
void Unk_d46d40(void*, bool);
extern u8 Unk_27dc6d0;
extern u8 Unk_27dc5d0;
extern u32 Unk_1f25000;

inline Unk_59b250_Model* Unk_ModelOf(Unk_c999f0_Self* self) {
    if (self->field_408 == self->field_410)
        return nullptr;
    Unk_c999f0_Self_408_0* p1 = *self->field_408;
    if (p1 == nullptr)
        return nullptr;
    Unk_c999f0_Self_408_0_60* p2 = p1->field_60;
    if (p2 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_b4a5e0()))
        return reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50);
    return nullptr;
}

// 0x7100c999f0
bool Unk_c999f0(void* a0) {
    Unk_c999f0_State* self = static_cast<Unk_c999f0_State*>(a0);
    if (!self->field_88->field_698)
        return true;
    u64 l0 = Unk_59b250(Unk_ModelOf(self->field_88));
    const Unk_5b9220_Motion& motion = *reinterpret_cast<Unk_5b9220_Motion*>(&l0);
    switch (self->field_1e8) {
        case 0:
            if (Unk_5b9400(motion))
                return false;
            if (Unk_cf15b0(self->field_88)) {
                Unk_d46d40(self->field_88, false);
                return true;
            }
            ++self->field_1e8;
        case 1:
            if (Unk_5b9400(motion))
                return false;
            if (Unk_5b9220(motion).field_0 == 0x305fb82128551508) {
                self->field_88->vf50(&Unk_27dc6d0, Unk_1f25000);
                self->field_88->vf54(&Unk_27dc5d0);
                return false;
            }
            if (!Unk_cf15b0(self->field_88))
                return false;
            Unk_d46d40(self->field_88, false);
            ++self->field_1e8;
        case 2:
            return true;
    }
    return false;
}
