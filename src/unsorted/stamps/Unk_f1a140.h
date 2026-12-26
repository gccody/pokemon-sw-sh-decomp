// Scope: common
// What a record of another player tells: its parts, and what the functions that read them take
// them as.
#pragma once

#include "unsorted/Unk_10783c0.h"

struct Unk_23a0e68;
struct Unk_1078460;
struct Unk_1078420;
struct Unk_1078400;
struct Unk_10783f0;
struct Unk_106ead0;
struct Unk_106fd40;
struct Unk_106ea00;
struct Unk_106eab0;
struct Unk_106ea20;
struct Unk_106fd30;
struct Unk_106fd00;
struct Unk_106ea40;
struct Unk_106ea30;
struct Unk_106eaf0;
struct Unk_106ea10;
struct Unk_106e9f0;
struct Unk_1074fe0;
struct Unk_1074ff0;
struct Unk_1075000;
struct Unk_1075010;
struct Unk_1075020;
struct Unk_1075030;
struct Unk_1075040;
struct Unk_67bde0;
struct Unk_1064970_Handle {
    Unk_1064970_Handle(const Unk_1064970_Handle& other) : field_0(other.field_0) {}

    void* field_0;
};
extern void* Unk_24ba5b8;
Unk_1064970_Handle Unk_1064970(void* records, void* id);
u8* Unk_1078460_getField210Ptr(Unk_1078460* record);
u8* Unk_1078420_getField90Ptr(Unk_1078420* record);
u8* Unk_1078400_getField190Ptr(Unk_1078400* record);
u8* Unk_10783f0_getField1e8Ptr(Unk_10783f0* record);
bool Unk_10784b0(void* record);
bool Unk_106e9f0_check(const Unk_106e9f0* value);
u8 Unk_106ea00_getField0(const Unk_106ea00* value);
u8* Unk_106ea10_getField4Ptr(Unk_106ea10* value);
u8* Unk_106ea20_getField24Ptr(Unk_106ea20* value);
u8 Unk_106ea30_getField40(const Unk_106ea30* value);
u8 Unk_106ea40_getField44(const Unk_106ea40* value);
u8 Unk_106eab0_getField45(const Unk_106eab0* value);
u16 Unk_106ead0_getField46(const Unk_106ead0* value);
bool Unk_106eaf0_getField48(const Unk_106eaf0* value);
void* Unk_106fcf0(void* value);
u8 Unk_106fd00_getField1c(const Unk_106fd00* value);
u8 Unk_106fd30_getField24(const Unk_106fd30* value);
u8 Unk_106fd40_getField25(const Unk_106fd40* value);
bool Unk_1074fe0_check(const Unk_1074fe0* look);
u32 Unk_1074ff0_getField0(const Unk_1074ff0* look);
u16 Unk_1075000_getField4(const Unk_1075000* look);
u32 Unk_1075010_getField8(const Unk_1075010* look);
bool Unk_1075020_getFieldc(const Unk_1075020* look);
bool Unk_1075030_getFieldd(const Unk_1075030* look);
u32 Unk_1075040_getField10(const Unk_1075040* look);
void Unk_67be60_call(Unk_23a0e68* text, const u16* characters);
void Unk_67bde0_call(Unk_67bde0* text, u64 to, u32 size);
bool Unk_67c270(const u16* a, const u16* b);

// What the functions of a value take it as.
template <class T, class V>
inline T* Unk_f1a140_As(V& value) {
    return reinterpret_cast<T*>(&value);
}

inline const Unk_10783c0_Optional<Unk_1074f20_Value>& Unk_f1a140_Look(Unk_106e890_Value& player) {
    return *reinterpret_cast<const Unk_10783c0_Optional<Unk_1074f20_Value>*>(
        Unk_106ea10_getField4Ptr(Unk_f1a140_As<Unk_106ea10>(player)));
}
