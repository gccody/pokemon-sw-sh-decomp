// Scope: common
//
// The matchmaking card Unk_23ca2e0's (src/unsorted/Unk_adfc90.h) rank texts
// (src/unsorted/Unk_adf320.h): setting the owner's text, two of its
// animations and two of its ranks. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_adf320.h"

struct Unk_1311c60;
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);

// A reference to the message Unk_1311c60_call takes. It's let go of without a
// test: the callee's parameter is a C++ reference in the original.
struct Unk_adf320_Message {
    explicit Unk_adf320_Message(Unk_239a418* ptr) : m_ptr(ptr) {
        if (ptr)
            Unk_GetCount().vf4();
    }
    ~Unk_adf320_Message() { Unk_GetCount().vf5(); }

    Unk_239a458& Unk_GetCount() { return *m_ptr; }

    Unk_239a418* m_ptr;
};

void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);

// 0x7100adf320
void Unk_adf320(Unk_23ca2e0* self, u32 value, u8 kind) {
    {
        Unk_239a418_Ref<Unk_239a418> text(Unk_adf320_GetOwner(self)->field_2e0.m_ptr);
        Unk_1315b90(text.Get(), 0, value, kind, 1, 1);
    }
    Unk_239a418_Ref<Unk_239a418> text = Unk_adf320_GetOwner(self)->field_2e0;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2f0;
    Unk_adf320_Message message(Unk_adf320_GetOwner(self)->field_2e8.m_ptr);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(text.Get()), object.Get(),
                     *reinterpret_cast<Unk_239a418*>(message.m_ptr));
}

// 0x7100adf4a0
void Unk_adf4a0(Unk_23ca2e0* self, bool visible) {
    u64 key = 0x838a71df549aab10;
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key));
    if (visible)
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    1.0f);
    else
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    0.0f);
}

// 0x7100adf510
void Unk_adf510(Unk_23ca2e0* self, bool visible) {
    u64 key = 0xb2498455de8dfde7;
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key));
    if (visible)
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    1.0f);
    else
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    0.0f);
}

// 0x7100adf580
void Unk_adf580(Unk_23ca2e0* self, u32 value) {
    Unk_adf320_SetText(self, 0x6ebef46bc30fcbfd);
    Unk_adf320(self, value, 7);
    Unk_adf320_SetPane(self, "pane_T_matchmake_r_01");
}

// 0x7100adf6b0
void Unk_adf6b0(Unk_23ca2e0* self, u32 value) {
    Unk_adf320_SetText(self, 0x6ebef26bc30fc897);
    Unk_adf320(self, value, 7);
    Unk_adf320_SetPane(self, "pane_T_matchmake_r_03");
}
