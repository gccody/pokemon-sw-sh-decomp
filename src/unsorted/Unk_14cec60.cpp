// Scope: common
//
// Fills in the lines of an information panel: each sets the line's title and
// its contents (numbers with their widths) and shows it only when there's
// something to say. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_14abe00_Parts;
struct Unk_14d13a0_Bound;

extern const u32 Unk_1f36288[] __attribute__((visibility("hidden")));

// The parts a layout refers to, as these functions read them: two references.
class Unk_14cec60_Object : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14cec60_Object, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14cec60_Object, field_2e8, 0x2e8);

// Placeholders: the signatures are what the calls pass.
void Unk_67d450(Unk_239a418* self, u64* key, Unk_239a418* text);
void Unk_1314a80(void* self, u32 index, Unk_239a418& arg2, u8 arg3, u8 arg4);
void Unk_14ab040(u64 self, const u64& pane, bool visible);
void Unk_14ac040(Unk_14abe00_Parts* self, const u64& pane, Unk_239a418* text, u32 arg3);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 pane, u32 arg2);
void Unk_14bc060(void* self, void* value, u32 arg2, void* done);
void Unk_14d13a0_call(Unk_14d13a0_Bound* bound, const u64* arg1);
void Unk_14d13c0_update();
void Unk_1315b90(void* self, u32 index, u32 number, u32 width, u32 arg4, u32 arg5);
struct Unk_23a0e68;
void Unk_13133a0(void* self, u32 index, Unk_23a0e68& arg2, u32 arg3, u32 arg4);

struct Unk_14d1390_arg1 {
    u8 _0[0x58];
    bool field_58_0 : 1;
};

// An object and one of its member functions, as a callable stores them.
struct Unk_14d13d0 {
    void* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_14d13d0, 0x18);

namespace {

// What a line's counted text shows.
struct Unk_14cf290_Value {
    u32 field_0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    u64 field_10 = 0;
    u32 field_18 = static_cast<u32>(-1);
};

// A callable, passed by value.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

struct Unk_14cec60_Self {
    Unk_239a418_Ref2<Unk_239a418> Text() const { return field_78.m_ptr->field_2e8; }
    Unk_239a418_Ref2<Unk_239a418> Words() const { return field_78.m_ptr->field_2e0; }
    u64 Unk_Parts() const { return reinterpret_cast<u64>(field_78.m_ptr); }

    void Unk_SetVisible(const char* name, bool visible) {
        Unk_14ab040(Unk_Parts(), field_80.Pane(name), visible);
    }

    u8 _0[0x68];
    Unk_239a418* field_68;
    u8 _70[0x8];
    Unk_239a418_Ref<Unk_14cec60_Object> field_78;
    Unk_23d3240_Parts field_80;
    u8 _e4[0x110 - 0xe4];
    u8 field_110[0x418];
    Unk_14d1390_arg1* field_528;
    u8 _530[0x24];
    u32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_14cec60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14cec60_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_14cec60_Self, field_554, 0x554);

// Reads a message of the panel's file.
inline void Unk_Read(Unk_239a418* self, const u64& key, Unk_239a418* text) {
    Unk_67d450(self, const_cast<u64*>(&key), text);
}
// Sets a pane's text, and one with its words filled in.
inline void Unk_Set(Unk_14cec60_Object* self, const u64& pane, Unk_239a418* text, const u32& arg) {
    Unk_14ac040(reinterpret_cast<Unk_14abe00_Parts*>(self), pane, text, arg);
}
inline void Unk_Set(Unk_14cec60_Object* self, const u64& pane, const u32& arg) {
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self), reinterpret_cast<u64>(&pane), arg);
}

}  // namespace

// 0x71014cea80
void Unk_14cea80(void* a0, void* a1, u8 a2, u8 a3) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    Unk_Read(self->field_68, 0xe87e4e463c318d5f, self->Text().Get());
    Unk_1314a80(self->Words().Get(), 0, *reinterpret_cast<Unk_239a418*>(*static_cast<void**>(a1)),
                a2, a3);
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_playername_01"), self->field_554);
}

// 0x71014cec60
void Unk_14cec60(void* a0, u32 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    Unk_Read(self->field_68, 0x42f9095f84976df3, self->Text().Get());
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_07"), self->Text().Get(),
            self->field_554);
    Unk_Read(self->field_68, 0x42f9165f8497840a, self->Text().Get());
    Unk_1315b90(self->Words().Get(), 0, a1, 6, 2, 1);
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_06"), self->field_554);
}

// 0x71014cefc0
void Unk_14cefc0(void* a0, void* a1, u8 a2) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a2 == 1) {
        Unk_Read(self->field_68, 0xe87e4f463c318f12, self->Text().Get());
        Unk_13133a0(self->Words().Get(), 0,
                    *reinterpret_cast<Unk_23a0e68*>(*static_cast<void**>(a1)), 0, 0);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_number_01"), self->field_554);
    }
    self->Unk_SetVisible("T_number_01", a2 == 1);
}

// 0x71014d1390
void Unk_14d1390_set(void* /*unused*/, Unk_14d1390_arg1* value) {
    value->field_58_0 = true;
}

// 0x71014d13d0
void Unk_14d13d0_set(const void* from, void* to) {
    ::new (to) Unk_14d13d0(*static_cast<const Unk_14d13d0*>(from));
}

// 0x71014d13f0
void Unk_14d13f0_set(void* from, void* to) {
    ::new (to) Unk_14d13d0(*static_cast<const Unk_14d13d0*>(from));
}

// 0x71014cf290
void Unk_14cf290(void* a0, u8 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    u32 value = a1 != 0xff ? Unk_1f36288[a1] : 0;
    Unk_Read(self->field_68, 0x42f2875f8492255f, self->Text().Get());
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_00"), self->Text().Get(),
            self->field_554);
    self->Unk_SetVisible("T_info_title_00", value != 0);
    self->field_528->field_58_0 = false;
    Unk_14cf290_Value shown;
    shown.field_0 = value;
    // Once it's shown: Unk_14d1390_set on the panel.
    Unk_c6e010_Callable done(&Unk_14d13a0_call, &Unk_14d13c0_update, &Unk_14d13d0_set,
                             &Unk_14d13f0_set,
                             Unk_14d13d0{self, reinterpret_cast<u64>(&Unk_14d1390_set), 0});
    if (value != 0)
        Unk_14bc060(self->field_110, &shown, 2, Unk_ByValue(done));
}

// 0x71014cf610
void Unk_14cf610(void* a0, u16 a1, u8 a2, u8 a3) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    Unk_Read(self->field_68, 0x42f90c5f8497730c, self->Text().Get());
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_02"), self->Text().Get(),
            self->field_554);
    Unk_Read(self->field_68, 0x42f9085f84976c40, self->Text().Get());
    Unk_1315b90(self->Words().Get(), 0, a1, 4, 0, 1);
    Unk_1315b90(self->Words().Get(), 1, a2, 2, 2, 1);
    Unk_1315b90(self->Words().Get(), 2, a3, 2, 2, 1);
    Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_01"), self->field_554);
}

// 0x71014cfa60
void Unk_14cfa60(void* a0, u16 a1, u8) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a1 != 0xffff) {
        Unk_Read(self->field_68, 0x42f90f5f84977825, self->Text().Get());
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_01"), self->Text().Get(),
                self->field_554);
        u16 number = std::min<u16>(999, a1);
        Unk_Read(self->field_68, 0x42f90a5f84976fa6, self->Text().Get());
        Unk_1315b90(self->Words().Get(), 0, number, 3, 1, 1);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_00"), self->field_554);
    }
    self->Unk_SetVisible("T_info_title_01", a1 != 0xffff);
    self->Unk_SetVisible("T_info_content_00", a1 != 0xffff);
}

// 0x71014d0480
void Unk_14d0480(void* a0, u32 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a1 != 0xffffffff) {
        Unk_Read(self->field_68, 0x42fc8c5f849a8263, self->Text().Get());
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_04"), self->Text().Get(),
                self->field_554);
        u32 number = std::min<u32>(99999, a1);
        Unk_Read(self->field_68, 0x42fc8b5f849a80b0, self->Text().Get());
        Unk_1315b90(self->Words().Get(), 0, number, 5, 1, 1);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_03"), self->field_554);
    }
    self->Unk_SetVisible("T_info_title_04", a1 != 0xffffffff);
    self->Unk_SetVisible("T_info_content_03", a1 != 0xffffffff);
}

// 0x71014cff70
void Unk_14cff70(void* a0, u16 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a1 != 0xffff) {
        Unk_Read(self->field_68, 0x42fc9a5f849a9a2d, self->Text().Get());
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_03"), self->Text().Get(),
                self->field_554);
        u16 number = std::min<u16>(999, a1);
        Unk_Read(self->field_68, 0x42fc995f849a987a, self->Text().Get());
        Unk_1315b90(self->Words().Get(), 0, number, 3, 1, 1);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_02"), self->field_554);
    }
    self->Unk_SetVisible("T_info_title_03", a1 != 0xffff);
    self->Unk_SetVisible("T_info_content_02", a1 != 0xffff);
}

// 0x71014d0980
void Unk_14d0980(void* a0, u32 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a1 != 0xffffffff) {
        Unk_Read(self->field_68, 0x42f2825f84921ce0, self->Text().Get());
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_06"), self->Text().Get(),
                self->field_554);
        u32 number = std::min<u32>(99999, a1);
        Unk_Read(self->field_68, 0x42f2835f84921e93, self->Text().Get());
        Unk_1315b90(self->Words().Get(), 0, number, 5, 1, 1);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_05"), self->field_554);
    }
    self->Unk_SetVisible("T_info_title_06", a1 != 0xffffffff);
    self->Unk_SetVisible("T_info_content_05", a1 != 0xffffffff);
}

// 0x71014d0e80
void Unk_14d0e80(void* a0, u16 a1) {
    Unk_14cec60_Self* self = static_cast<Unk_14cec60_Self*>(a0);
    if (a1 != 0xffff) {
        Unk_Read(self->field_68, 0x42f2845f84922046, self->Text().Get());
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_title_05"), self->Text().Get(),
                self->field_554);
        u16 number = std::min<u16>(999, a1);
        Unk_Read(self->field_68, 0x42f2855f849221f9, self->Text().Get());
        Unk_1315b90(self->Words().Get(), 0, number, 3, 1, 1);
        Unk_Set(self->field_78.m_ptr, self->field_80.Pane("T_info_content_04"), self->field_554);
    }
    self->Unk_SetVisible("T_info_title_05", a1 != 0xffff);
    self->Unk_SetVisible("T_info_content_04", a1 != 0xffff);
}
