// Scope: common
// Battle client commands that the other files' ranges leave out: each
// reads the command's arguments and calls the matching server command
// (src/battle/battle_engine/Unk_8139c0.cpp), as Unk_7dc520.cpp's do.
// Placeholder names: rename once the class is known.
#include "battle/battle_engine/Unk_7dc020.h"

// The server commands (src/battle/battle_engine/Unk_8139c0.cpp), declared
// as their placeholder names give them.
void Unk_816e40(const Unk_8139c0_Self* self, u8 arg1, u16 arg2);
void Unk_816eb0(const Unk_8139c0_Self* self, u8 arg1);
void Unk_816ee0(const Unk_8139c0_Self* self, u8 arg1, u32 arg2);
void Unk_817540(const Unk_8139c0_Self* self, u8 arg1, u8 arg2);
void Unk_8175f0(const Unk_8139c0_Self* self, u8 arg1, u16 arg2);
void Unk_817a20(const Unk_8139c0_Self* self, u8 arg1);
void Unk_817a50(const Unk_8139c0_Self* self, u8 arg1);
void Unk_817b70(const Unk_8139c0_Self* self, u8 arg1, u8 arg2);
void Unk_818390(const Unk_8139c0_Self* self, u8 arg1, u32 arg2);
void Unk_8183e0(const Unk_8139c0_Self* self, u8 arg1, u32 arg2);
void Unk_818430(const Unk_8139c0_Self* self, u8 arg1);
void Unk_818470(const Unk_8139c0_Self* self, u8 arg1);
void Unk_8184b0(const Unk_8139c0_Self* self, u8 arg1);
void Unk_8184f0(const Unk_8139c0_Self* self, u8 arg1, u8 arg2);
void Unk_818550(const Unk_8139c0_Self* self, u8 arg1);
void Unk_818590(const Unk_8139c0_Self* self, u8 arg1);
struct Unk_8185d0;
void Unk_8185d0_call(const Unk_8185d0* self, u32 arg1, u32 arg2, u32 arg3, void* values, u32 arg5);
struct Unk_8185e0;
void Unk_8185e0_call(const Unk_8185e0* self, u32 arg1, u32 arg2);
struct Unk_818600;
void Unk_818600_call(const Unk_818600* self, u32 arg1, u32 arg2);
struct Unk_818610;
void Unk_818610_call(const Unk_818610* self, u32 arg1, u32 arg2);
struct Unk_818620;
void Unk_818620_call(const Unk_818620* self, u32 arg1, u32 arg2);
struct Unk_818630;
void Unk_818630_call(const Unk_818630* self, u32 arg1, u32 arg2);
struct Unk_818640;
void Unk_818640_call(const Unk_818640* self, u32 arg1);
void Unk_818650(const Unk_8139c0_Self* self, u8 arg1);
void Unk_818690(const Unk_8139c0_Self* self, u8 arg1);
void Unk_8186d0(const Unk_8139c0_Self* self, u8 arg1, u32 arg2);
void Unk_818720(const Unk_8139c0_Self* self, u8 arg1, u32 arg2);

// 0x71007db380
bool Unk_7db380(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_817a20(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007db3b0
bool Unk_7db3b0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_817a50(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007db3e0
bool Unk_7db3e0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u8 arg2 = args[1];
    Unk_817b70(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007db480
bool Unk_7db480(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_816eb0(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007db4b0
bool Unk_7db4b0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_816ee0(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007db600
bool Unk_7db600(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u16 arg2 = args[1];
    Unk_8175f0(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007db720
bool Unk_7db720(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u16 arg2 = args[1];
    Unk_816e40(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007de030
bool Unk_7de030(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u8 arg2 = args[1];
    Unk_817540(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007deec0
bool Unk_7deec0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818390(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007def00
bool Unk_7def00(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_8183e0(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007def40
bool Unk_7def40(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818430(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007def70
bool Unk_7def70(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818470(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007defa0
bool Unk_7defa0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_8184b0(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007defd0
bool Unk_7defd0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u8 arg2 = args[1];
    Unk_8184f0(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007df010
bool Unk_7df010(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818550(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007df040
bool Unk_7df040(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818590(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007df070: the last four arguments go in an array.
bool Unk_7df070(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    u32 arg3 = args[2];
    u32 arg5 = args[3];
    u32 values[4] = {args[4], args[5], args[6], args[7]};
    Unk_8185d0_call(reinterpret_cast<const Unk_8185d0*>(Unk_7cdac0_Server(self)), arg1, arg2, arg3,
                    values, arg5);
    return true;
}

// 0x71007df0f0
bool Unk_7df0f0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_8185e0_call(reinterpret_cast<const Unk_8185e0*>(Unk_7cdac0_Server(self)), arg1, arg2);
    return true;
}

// 0x71007df180
bool Unk_7df180(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818600_call(reinterpret_cast<const Unk_818600*>(Unk_7cdac0_Server(self)), arg1, arg2);
    return true;
}

// 0x71007df1c0
bool Unk_7df1c0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818610_call(reinterpret_cast<const Unk_818610*>(Unk_7cdac0_Server(self)), arg1, arg2);
    return true;
}

// 0x71007df200
bool Unk_7df200(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818620_call(reinterpret_cast<const Unk_818620*>(Unk_7cdac0_Server(self)), arg1, arg2);
    return true;
}

// 0x71007df240
bool Unk_7df240(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818630_call(reinterpret_cast<const Unk_818630*>(Unk_7cdac0_Server(self)), arg1, arg2);
    return true;
}

// 0x71007df280
bool Unk_7df280(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u32 arg1 = args[0];
    Unk_818640_call(reinterpret_cast<const Unk_818640*>(Unk_7cdac0_Server(self)), arg1);
    return true;
}

// 0x71007df2b0
bool Unk_7df2b0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818650(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007df2e0
bool Unk_7df2e0(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    Unk_818690(Unk_7cdac0_Server(self), arg1);
    return true;
}

// 0x71007df310
bool Unk_7df310(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_8186d0(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}

// 0x71007df350
bool Unk_7df350(Unk_7cdac0_Self* self, u32*, const u32* args) {
    u8 arg1 = args[0];
    u32 arg2 = args[1];
    Unk_818720(Unk_7cdac0_Server(self), arg1, arg2);
    return true;
}
