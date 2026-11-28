// Scope: common
// Virtual functions of the NEX protocol client in vtable group 0x710244b340
// (and of its base at offset 0x20, vtable 0x710244b5a8), as in
// lib/nex/Unk_1575780.cpp: they forward to the client's calls
// (lib/nex/ddl/Calls.cpp) on its ClientProtocol, which is at +0x28 of the
// class and +8 of the base.
#include <nn/nex/Call.h>
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>

struct Unk_158c460;

// A call's input (0x60 bytes, as in lib/nex/ddl/Streams.h): 0x7101574e80
// resizes its list of strings before it's sent.
struct Unk_158c300 {
    u8 _0[0x48];
    nn::nex::qVector<nn::nex::String> field_48;
};
PKMN_SIZE_ASSERT(Unk_158c300, 0x60);
PKMN_OFFSET_ASSERT(Unk_158c300, field_48, 0x48);

bool Unk_1574f80(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const Unk_158c300& arg2, void* arg3);
bool Unk_15751d0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const Unk_158c460& arg2, void* arg3);
// 0x71015bc1e0: assigns `length` characters of `str` (all of it for -1).
void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);
// 0x71015bb6c0: assigns a C string.
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* str);

static nn::nex::ClientProtocol* Unk_Protocol(void* self, u32 offset) {
    return reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + offset);
}

// 0x7101574e80: gives the list six strings, the first one "Unknown".
void Unk_1574e80(void* self, void* list) {
    nn::nex::qVector<nn::nex::String>& strings = *static_cast<nn::nex::qVector<nn::nex::String>*>(list);
    {
        nn::nex::String empty;
        Unk_15bc1e0(&empty, "", static_cast<size_t>(-1));
        strings.resize(6, empty);
    }
    Unk_15bb6c0(&strings[0], "Unknown");
}

// 0x7101574e30
bool Unk_1574e30(void* self, nn::nex::ProtocolCallContext* ctx, Unk_158c300& arg2, void* arg3) {
    Unk_1574e80(self, &arg2.field_48);
    return Unk_1574f80(Unk_Protocol(self, 0x28), ctx, arg2, arg3);
}

// 0x7101575170
bool Unk_1575170(void* self, nn::nex::ProtocolCallContext* ctx, Unk_158c300& arg2, void* arg3) {
    Unk_1574e80(self, &arg2.field_48);
    return Unk_1574f80(Unk_Protocol(self, 8), ctx, arg2, arg3);
}

// 0x71015751c0
bool Unk_15751c0(void* self, nn::nex::ProtocolCallContext* ctx, const Unk_158c460& arg2, void* arg3) {
    return Unk_15751d0(Unk_Protocol(self, 0x28), ctx, arg2, arg3);
}

// 0x71015753c0
bool Unk_15753c0(void* self, nn::nex::ProtocolCallContext* ctx, const Unk_158c460& arg2, void* arg3) {
    return Unk_15751d0(Unk_Protocol(self, 8), ctx, arg2, arg3);
}
