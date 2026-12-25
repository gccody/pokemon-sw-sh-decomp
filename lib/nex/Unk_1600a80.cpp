// Scope: common
// NEX: a connection's change of state, and what waits for one.
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_1600a80_Self;

// What's called with the result of a connection's opening or closing, once.
struct Unk_1600a80_Callback {
    typedef void (*Function)(Unk_1600a80_Self* self, Unk_15bbc10 result, void* data);
    // Forgets the function and what it holds.
    void Unk_Forget() {
        if (field_8 != nullptr) field_8->Release();
        field_8 = nullptr;
        field_0 = 0;
        field_10 = nullptr;
    }
    u64 field_0;
    nn::nex::RefCountedObject* field_8;
    Function field_10;
    u8 field_18[0x20];
};
struct Unk_1600a80_Self {
    bool Unk_1600a80(u32 state);
    void Unk_Call(Unk_15bbc10 result) {
        Unk_1600a80_Callback::Function f = field_2f8.field_10;
        field_2f8.Unk_Forget();
        f(this, result, field_2f8.field_18);
    }
    u8 _0[0x114];
    u32 field_114;
    u8 _118[0x1e0];
    Unk_1600a80_Callback field_2f8;
    bool field_330;
};
PKMN_OFFSET_ASSERT(Unk_1600a80_Self, field_330, 0x330);

// 0x7101600a80: sets the state (field_114), and calls what waits for it with
// whether it's the state that was wanted.
bool Unk_1600a80_Self::Unk_1600a80(u32 state) {
    const u32 old = field_114;
    if (state == 2) field_330 = false;
    field_114 = state;
    if (field_2f8.field_10 != nullptr) {
        Unk_15bbc10 result(0x80050007);
        switch (old) {
        case 1:
            if (state == 2) {
                result = Unk_15bbc10(0x10001);
            } else {
                result = Unk_15bbc10(0x80050007);
            }
            break;
        case 3:
            result = state == 0 ? Unk_15bbc10(0x10001) : Unk_15bbc10(0x80050007);
            break;
        }
        Unk_Call(result);
    }
    return true;
}

// 0x7101600c20: calls what waits for the state with a result. False if nothing
// waits.
bool Unk_1600c20(void* self, Unk_15bbc10 result) {
    Unk_1600a80_Self* connection = static_cast<Unk_1600a80_Self*>(self);
    if (connection->field_2f8.field_10 == nullptr) return false;
    connection->Unk_Call(result);
    connection->field_2f8.Unk_Forget();
    return true;
}
