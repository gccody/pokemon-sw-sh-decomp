// Scope: common
// NEX 4.6.8: the job that ends a connection takes its URLs out of NEX's.
#include "Unk_StationURLs.h"

// 0x71015f2fd0: this station's own URLs.
void Unk_15f2fd0(void* self, void* urls);

void Unk_1645e00(void* self);
void Unk_1645e70(void* self);

// The job (the functions around have it as they were lifted).
class Unk_1645730_Job : public nn::nex::StepSequenceJob {
public:
    u32 m_callId;
    Unk_24555e8* m_owner;
    Unk_2455700* m_connection;
    Unk_24556c0* field_b8;
    Unk_24556c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Job, m_connection, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1645730_Job, field_c0, 0xc0);

struct Unk_15e6fc0 {
    u8 _0[0xe8];
    void* field_e8;
};

// 0x71016458a0
void Unk_16458a0(void* a0) {
    Unk_1645730_Job* self = static_cast<Unk_1645730_Job*>(a0);
    nn::nex::qList<nn::nex::StationURL> urls;
    Unk_15e6fc0* own = Unk_GetStations();
    Unk_15f2fd0(own != nullptr ? own->field_e8 : nullptr, &urls);
    u32 id = self->m_connection->field_18;
    if (id != 0 && Unk_GetStations() != nullptr) {
        // forgets the URLs with this ID
        Unk_15e6fc0_Stations* stations = Unk_15e6fc0_get(Unk_GetStations());
        Unk_ScopedLock lock(stations->m_cs);
        for (auto it = stations->m_urls.begin(); it != stations->m_urls.end();) {
            if (Unk_15dacb0(&*it) == id) {
                stations->m_urls.erase(it++);
            } else {
                ++it;
            }
        }
    }
    if (self->m_connection->field_78 != nullptr || self->m_connection->field_70 != nullptr) {
        self->m_connection->Unk_TakeManagers(&self->field_b8, &self->field_c0);
        self->Unk_15cc060(Unk_2455740_Step(&Unk_1645e00, ""));
    } else {
        self->Unk_15cc060(Unk_2455740_Step(&Unk_1645e70, ""));
    }
}
