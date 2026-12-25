// Scope: common
// NEX 4.6.8: the job that connects to a server (Unk_2455740.h) starts.
#include "Unk_2455740.h"

void Unk_1642230(void* self);

// 0x7101641ea0
Unk_2455740::Unk_2455740(u32 callId, Unk_24555e8* owner, Unk_15bbc10* result,
                         const nn::nex::String& accessKey, const char* user, const char* host,
                         u16 port, const char* uri, void** out, u64 a10, u64 a11, u32 timeout,
                         MakeManager makeManager, GetFlags getFlags, GetPort getPort)
    : StepSequenceJob(2), m_callId(callId), m_accessKey(accessKey),
      m_host(host), m_port(port), m_uri(uri == nullptr ? "" : uri), field_130(out),
      field_1c8(nullptr), m_owner(owner), m_resultOut(result), field_480(a10), field_488(a11),
      field_490(nullptr), field_498(nullptr), field_4a0(nullptr), m_deadline(Unk_15bead0(timeout)),
      field_4b0(false), field_4b1(false), m_client(new nn::nex::AuthenticationClient),
      field_500(0), field_508(makeManager), field_510(getFlags), field_518(getPort) {
    Unk_SetUser(user);
    *field_130 = nullptr;
    Unk_15cc060(Unk_2455740_Step(&Unk_1642230, ""));
}
