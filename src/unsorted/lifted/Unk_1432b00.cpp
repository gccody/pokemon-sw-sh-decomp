// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_1432b00_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x388];
    u8 field_640;
    bool field_641;
};
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_641, 0x641);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1436870_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1436870_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1436870_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1436870_Self {
    u64 _0[0xe];
    Unk_1436870_Self_70* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1436870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1436870_Self, field_78, 0x78);
struct Unk_1436870_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1436870_Self_70, field_48, 0x48);
void* Unk_e80580(u64, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14359d0(void*);
void Unk_1436900(void*);
void Unk_1435d50(void*, u32);
void Unk_1432860(u64, u32);
void Unk_1433520(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7101432b00
void* Unk_1432b00(void* a0, u32 a1) {
    Unk_1432b00_Self* self = static_cast<Unk_1432b00_Self*>(a0);
    switch (a1) {
        case 0:
        case 2:
            self->field_640 = 1;
            return Unk_e80580(reinterpret_cast<u64>(self), self->field_641, true);
        case 1:
        case 3: {
            Unk_14aad40_Result* r0 = Unk_14aad40(
                static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), 0x80a8e808288e407);
            if (r0 == nullptr) {
                return nullptr;
            }
            r0->field_58_0 = false;
            return r0;
        }
        default:
            return self;
    }
}

// 0x7101436870
void Unk_1436870(void* a0) {
    Unk_1436870_Self* self = static_cast<Unk_1436870_Self*>(a0);
    Unk_14359d0(self);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "StateSelectTeam");
    Unk_1436900(self);
    Unk_1435d50(self, 1);
    Unk_1432860(reinterpret_cast<u64>(self->field_78), 1);
    Unk_1433520(self->field_78);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
}
