// Scope: common
// NEX: a call's results read, each where the caller asked for it.
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_15bbc10.h>

// Only what a URL that is read and dropped needs: its constructor and destructor
// aren't inlined here, as nn/nex/StationURL.h has them.
namespace nn {
namespace nex {
class StationURL {
public:
    StationURL();
    ~StationURL();
    u64 _0[14];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);
}  // namespace nex
}  // namespace nn

struct Unk_162d5a0;
void Unk_162d5a0_read(nn::nex::ByteStream* s, Unk_162d5a0& v);
void Unk_15bbbe0(Unk_15bbc10* self);
void Unk_162d130(nn::nex::ByteStream* s, Unk_15bbc10* result);

inline void Unk_Read(nn::nex::ByteStream* s, Unk_15bbc10& value) { Unk_162d130(s, &value); }
inline void Unk_Read(nn::nex::ByteStream* s, u32& value) { nn::nex::ReadField(s, value); }
inline void Unk_Read(nn::nex::ByteStream* s, nn::nex::StationURL& value) {
    Unk_162d5a0_read(s, reinterpret_cast<Unk_162d5a0&>(value));
}

// A result as it is before anything is read into it.
struct Unk_1634800_Result : Unk_15bbc10 {
    Unk_1634800_Result() { Unk_15bbbe0(this); }
};

// Reads a value to where it's wanted, or only past it.
template <class T>
inline void Unk_ReadTo(nn::nex::ByteStream* s, T* out) {
    if (out != nullptr) {
        Unk_Read(s, *out);
    } else {
        T unused;
        Unk_Read(s, unused);
    }
}

struct Unk_1634800_Results {
    Unk_1634800_Result* field_0;
    u32* field_8;
    nn::nex::StationURL* field_10;
};
struct Unk_1634800_Call {
    u8 _0[0x90];
    Unk_1634800_Results* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1634800_Call, field_90, 0x90);

// NON_MATCHING: the original reads the error flag again after the number, on both paths.
// 0x7101634800
void Unk_1634800(nn::nex::ByteStream* s, Unk_1634800_Call* call) {
    Unk_ReadTo(s, call->field_90->field_0);
    if (s->m_error)
        return;
    Unk_ReadTo(s, call->field_90->field_8);
    if (s->m_error)
        return;
    Unk_ReadTo(s, call->field_90->field_10);
}

// NON_MATCHING: the original reads the error flag again after the number, on both paths.
// 0x7101634a40
void Unk_1634a40(nn::nex::ByteStream* s, Unk_1634800_Call* call) {
    Unk_ReadTo(s, call->field_90->field_0);
    if (s->m_error)
        return;
    Unk_ReadTo(s, call->field_90->field_8);
    if (s->m_error)
        return;
    Unk_ReadTo(s, call->field_90->field_10);
}
