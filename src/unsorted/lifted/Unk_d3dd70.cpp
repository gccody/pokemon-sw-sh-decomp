// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
struct Unk_e51bf0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_d3dd70_Self {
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
    virtual void vf50(void*, u32);
    u8 _8[0x5a0];
    u32 field_5a8;
    u8 _5ac[0xa4];
    u32 field_650;
    u8 field_654;
    u8 _655[0x19b];
    u8 field_7f0;
};
PKMN_OFFSET_ASSERT(Unk_d3dd70_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_d3dd70_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_d3dd70_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_d3dd70_Self, field_7f0, 0x7f0);
struct Unk_d46d40_Self {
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
    u8 _8[0x690];
    bool field_698;
};
PKMN_OFFSET_ASSERT(Unk_d46d40_Self, field_698, 0x698);
void Unk_cf1750(void*, void*);
void Unk_d3def0(void*, u32);
void Unk_c83540(Unk_27771c8*, const Unk_5cfaf0_Name&, bool);
void Unk_e51bf0_setField1c8(Unk_e51bf0*, u8);
extern u8 Unk_27d9c90;
extern void* Unk_27e0708;
extern u8 Unk_27dc6d0;
extern u8 Unk_27dc5d0;

// 0x7100d3dd70
void Unk_d3dd70(void* a0, void* a1) {
    Unk_d3dd70_Self* self = static_cast<Unk_d3dd70_Self*>(a0);
    u32 v0 = self->field_5a8;
    Unk_cf1750(self, a1);
    u32 v1 = self->field_5a8;
    if (v0 == v1) {
        return;
    }
    if (!(v1 >= 1 && v1 <= 2)) {
        if (v1 != 3) {
            return;
        }
        u32 r0 = self->vf49(&Unk_27d9c90, 0);
        if (r0 == 0) {
            u8 v2 = self->field_7f0;
            self->field_650 = 1;
            self->field_654 = v2;
        } else {
            if (r0 == 1) {
                Unk_d3def0(self, 2);
            }
        }
        u8 v3 = self->field_7f0;
        if (v3 != 0) {
            return;
        }
        Unk_c83540(reinterpret_cast<Unk_27771c8*>(self),
                   Unk_5cfaf0_Name("Play_PL_Foley_Bicycle_Trans_LtoW"), true);
    } else {
        if (self->vf49(&Unk_27d9c90, 0) != 2) {
            return;
        }
        self->vf50(&Unk_27d9c90, 1);
        void* p0 = Unk_27e0708;
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(p0), 2);
        u8 v4 = self->field_7f0;
        if (v4 != 0) {
            return;
        }
        Unk_c83540(reinterpret_cast<Unk_27771c8*>(self),
                   Unk_5cfaf0_Name("Play_PL_Foley_Bicycle_Trans_WtoL"), true);
    }
}

// 0x7100d46d40
void Unk_d46d40(void* a0, bool a1) {
    Unk_d46d40_Self* self = static_cast<Unk_d46d40_Self*>(a0);
    self->field_698 = a1;
    if (!a1) {
        return;
    }
    self->vf50(&Unk_27dc6d0, 8);
    self->vf54(&Unk_27dc5d0);
    Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(Unk_27e0708), 6);
}
