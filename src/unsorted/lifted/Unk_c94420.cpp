// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
struct Unk_c94420_Self {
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
    virtual void vf54(const Unk_5cfaf0_Name&);
    u8 _8[0x4fc];
    u32 field_504;
    u8 _508[0x4];
    u8 field_50c;
    u8 _50d[0x3];
    u32 field_510;
    u8 _514[0x4];
    u64 field_518;
};
PKMN_OFFSET_ASSERT(Unk_c94420_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_c94420_Self, field_50c, 0x50c);
PKMN_OFFSET_ASSERT(Unk_c94420_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_c94420_Self, field_518, 0x518);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100c94420
void Unk_c94420(void* a0) {
    Unk_c94420_Self* self = static_cast<Unk_c94420_Self*>(a0);
    u32 v0 = self->field_504;
    switch (v0) {
        case 2:
        case 3:
            self->vf54(Unk_5cfaf0_Name("map_door_trigger"));
            break;
        case 1:
            self->field_50c = v0;
            self->field_510 = 0;
            break;
    }
    void* p0 = &self->field_518;
    Unk_8a9570_Name* p1 = &Unk_8a9570_Name::Default();
    u64 v1 = self->field_518;
    u64 v2 = p1->field_0;
    if (v1 == v2) {
        return;
    }
    Unk_24ba4f0_Data_0* p2 = Unk_24ba4f0;
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p2->field_108), static_cast<const void*>(p0));
}
