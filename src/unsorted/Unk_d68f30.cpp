// Scope: common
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
struct Unk_d68f30_Self_408_0;
struct Unk_d68f30_Self {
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
    virtual u32 vf49(void*, u32);
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    u8 _8[0x400];
    Unk_d68f30_Self_408_0** field_408;
    Unk_d68f30_Self_408_0** field_410;
    u8 _418[0x30a];
    bool field_722;
};
PKMN_OFFSET_ASSERT(Unk_d68f30_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d68f30_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d68f30_Self, field_722, 0x722);
struct Unk_d68f30_Self_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d68f30_Self_408_0 {
    u64 _0[0xc];
    Unk_d68f30_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d68f30_Self_408_0, field_60, 0x60);
void* Unk_b4a5e0();
u64 Unk_59b250(Unk_59b250_Model*);
s64* Unk_5b9220(const Unk_5b9220_Motion&);
extern u8 Unk_27d9c90;

inline void* Unk_d68f30_Find(Unk_d68f30_Self* self) {
    if (self->field_408 == self->field_410)
        return nullptr;
    Unk_d68f30_Self_408_0* p0 = *self->field_408;
    if (p0 == nullptr)
        return nullptr;
    Unk_d68f30_Self_408_0_60* object = p0->field_60;
    if (object == nullptr)
        return nullptr;
    void* type = object->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(type),
                    static_cast<Unk_239a418_Type*>(Unk_b4a5e0())))
        return nullptr;
    return reinterpret_cast<void*>(reinterpret_cast<u64>(object) - 0x50);
}

// 0x7100d68f30
void Unk_d68f30(void* a0) {
    Unk_d68f30_Self* self = static_cast<Unk_d68f30_Self*>(a0);
    if (!self->field_722)
        return;
    switch (self->vf49(&Unk_27d9c90, 0)) {
        case 0:
            self->field_722 = false;
            break;
        case 1: {
            u64 l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(Unk_d68f30_Find(self)));
            switch (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
                case static_cast<s64>(0xd5d6d654da5c5a1d):
                case static_cast<s64>(0xdf7df7bae74b8d92):
                case 0x248cb78e45b7cfed:
                case 0x2e2ef64c69511a81:
                    if (self->vf49(&Unk_27d9c90, 0) != 0)
                        self->vf76();
                    self->field_722 = false;
                    break;
            }
            break;
        }
    }
}
