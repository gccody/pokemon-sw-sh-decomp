// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_c687b0;
inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
const Unk_239a418_Type* Unk_d139c0();
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_dbfa20_Local58_0_208_0;
struct Unk_dbfa20_Local58_0 {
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
    u8 _8[0x48];
    u8 field_50[0x1b8];
    Unk_dbfa20_Local58_0_208_0** field_208;
    Unk_dbfa20_Local58_0_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_dbfa20_Local58_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dbfa20_Local58_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_dbfa20_Local58_0, field_210, 0x210);
struct Unk_dbfa20_Local58_0_208_0_50 {
    virtual const Unk_239a418_Type* vf0();
};
struct Unk_dbfa20_S0 {
    u64 _0[0x20];
    bool field_100;
};
PKMN_OFFSET_ASSERT(Unk_dbfa20_S0, field_100, 0x100);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dbfa20_Self {
    u64 _0[0x91];
    std::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>> field_488;
};
PKMN_OFFSET_ASSERT(Unk_dbfa20_Self, field_488, 0x488);
struct Unk_dbfa20_Local58_0_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dbfa20_Local58_0_208_0, field_50, 0x50);
struct Unk_23e85b0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d139c0());
        return &type;
    }
};
Unk_dbfa20_Local58_0* Unk_dbfc30(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// Clears the flag of the object's part of the Unk_23e85b0 kind: false without one.
inline bool Unk_dbfa20_Reset(Unk_dbfa20_Local58_0* object) {
    Unk_dbfa20_Local58_0_208_0** it = object->field_208;
    Unk_dbfa20_Local58_0_208_0** end = object->field_210;
    for (; it != end; ++it) {
        auto* part = reinterpret_cast<Unk_dbfa20_Local58_0_208_0_50*>(&(*it)->field_50);
        if (Unk_IsKind(part->vf0(), Unk_23e85b0::Unk_GetType())) {
            reinterpret_cast<Unk_dbfa20_S0*>(reinterpret_cast<u64>(part) - 0x50)->field_100 = false;
            return true;
        }
    }
    return false;
}

// 0x7100dbfa20
void Unk_dbfa20(void* a0) {
    Unk_dbfa20_Self* self = static_cast<Unk_dbfa20_Self*>(a0);
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** end = manager->field_b8;
    for (Unk_27d6158_Data_0_b0_0** it = manager->field_b0; it != end; ++it) {
        Unk_dbfa20_Local58_0* object = Unk_dbfc30((*it)->field_50);
        if (object == nullptr || (*it)->vf17())
            continue;
        if (self->field_488.size() < self->field_488.capacity())
            self->field_488.push_back(reinterpret_cast<Unk_c687b0*>(object));
    }
    for (Unk_c687b0* entry : self->field_488) {
        Unk_dbfa20_Local58_0* object =
            Unk_dbfc30(reinterpret_cast<Unk_dbfa20_Local58_0*>(entry)->field_50);
        object->vf60();
        if (!Unk_dbfa20_Reset(object))
            return;
    }
}
