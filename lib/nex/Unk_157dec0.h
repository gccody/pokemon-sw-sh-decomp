#pragma once
// NEX 4.6.8's DataStore client: the job that checks for notifications (RTTI
// N2nn3nex29JobDataStoreCheckNotificationE), a StepSequenceJob that asks for
// the notifications' URL unless it has it, and reads what's there: two numbers
// and a version, separated by commas. The structures' names are their RTTI's,
// members and slots are placeholders.
#include "Unk_1580450.h"

namespace nn {
namespace nex {

// N2nn3nex37_DDL_DataStoreGetNotificationUrlParamE (lib/nex/ddl/Classes.cpp)
class _DDL_DataStoreGetNotificationUrlParam : public RootObject {
public:
    _DDL_DataStoreGetNotificationUrlParam() : field_8(0) {}
    ~_DDL_DataStoreGetNotificationUrlParam() override {}

    u8 field_8;
    String m_10;
};
// N2nn3nex32DataStoreGetNotificationUrlParamE
class DataStoreGetNotificationUrlParam : public _DDL_DataStoreGetNotificationUrlParam {
public:
    ~DataStoreGetNotificationUrlParam() override {}
};

// N2nn3nex39_DDL_DataStoreReqGetNotificationUrlInfoE: the URL in three parts
class _DDL_DataStoreReqGetNotificationUrlInfo : public RootObject {
public:
    _DDL_DataStoreReqGetNotificationUrlInfo() : field_8(0) {}
    ~_DDL_DataStoreReqGetNotificationUrlInfo() override {}

    u8 field_8;
    String m_10;
    String m_38;
    String m_60;
    qVector<u8> m_88;
};
// N2nn3nex34DataStoreReqGetNotificationUrlInfoE
class DataStoreReqGetNotificationUrlInfo : public _DDL_DataStoreReqGetNotificationUrlInfo {
public:
    ~DataStoreReqGetNotificationUrlInfo() override {}
};
PKMN_OFFSET_ASSERT(DataStoreReqGetNotificationUrlInfo, m_88, 0x88);
PKMN_SIZE_ASSERT(DataStoreReqGetNotificationUrlInfo, 0xa0);

struct Unk_157e1a0_Client {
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
    virtual bool vf20(ProtocolCallContext* context, const DataStoreGetNotificationUrlParam& param,
                      DataStoreReqGetNotificationUrlInfo* info);
};

class JobDataStoreCheckNotification : public StepSequenceJob, public Unk_1591c20 {
public:
    // inlined into 0x7101572cf0
    JobDataStoreCheckNotification()
        : StepSequenceJob(2, Unk_15c5880_arg()), m_callId(0), m_client(nullptr), field_b8(nullptr),
          m_urlOut(nullptr), m_url(""), field_f0(0), field_f4(0), m_context(nullptr),
          field_1b8(nullptr), field_1c0(0), m_versionOut(nullptr), m_version(0), field_1d8(0),
          m_status(0), m_isTooLong(false), field_29d(false), field_2a0(nullptr),
          m_isInvalid(false) {}
    ~JobDataStoreCheckNotification() override;

    // the call's arguments
    virtual Unk_15bbc10 vf13(u32 callId, Unk_157e1a0_Client* client, u32 a3, u32 a4,
                             const String& url, String* urlOut, u64 a7, u64* a8, u32 version,
                             u32* versionOut, u64 a11, bool* a12, bool a13);
    void vf14(void* request) override;
    void vf15(Unk_1580450_arg1* response, u32 status) override;
    bool vf16(const void* data, size_t size) override;

    // the steps: asks for the URL, takes the answer, gets what's there, reads it
    void Unk_157e1a0();
    void Unk_157e780();
    void Unk_157e400();
    void Unk_157ec40();

    // 0x710157e5f0: ends the job.
    void Complete(const Unk_15bbc10& result);
    ProtocolCallContext* Unk_Context() { return Unk_15c5e40(Unk_CallContexts(), m_callId); }

    u32 m_callId;
    Unk_157e1a0_Client* m_client;
    Unk_2455720* field_b8;
    String* m_urlOut;
    String m_url;
    u32 field_f0;
    u32 field_f4;
    ProtocolCallContext m_context;
    u64* field_1b8;
    u64 field_1c0;
    u32* m_versionOut;
    u32 m_version;
    u64 field_1d8;
    DataStoreReqGetNotificationUrlInfo m_info;
    qVector<u8> m_received;
    u32 m_status;
    bool m_isTooLong;
    bool field_29d;
    bool* field_2a0;
    bool m_isInvalid;  // the URL has to be asked for again
};
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_callId, 0xa8);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_url, 0xc8);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_context, 0xf8);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_info, 0x1e0);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_received, 0x280);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, m_status, 0x298);
PKMN_OFFSET_ASSERT(JobDataStoreCheckNotification, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(JobDataStoreCheckNotification, 0x2b0);

}  // namespace nex
}  // namespace nn
