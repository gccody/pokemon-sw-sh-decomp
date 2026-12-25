// Scope: common
// Wwise's loop over the packets of a Vorbis stream (lib/wwise/tremor decodes them). Placeholder
// names.
#include "../tremor/tremor.h"
#include <string.h>
#include <types.h>

void* Unk_3045e0(int pool, unsigned long size);
void* Unk_3046a0(int pool, unsigned long size, unsigned int align);
void Unk_3047c0(int pool, void* p);
void Unk_406a40(void* vd);
extern s32 Unk_2381488;

struct Unk_408100_Speakers {
    u32 field_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;  // a bit for each speaker, the fourth the low frequency one
};
struct Unk_408100_State {
    u32 field_0;  // samples written
    s32 field_4;  // result
    s32 field_8;  // 4: the last packet has been read
    u32 field_c;  // bytes read
    vorbis_dsp_state field_10;
    u8 _58[0x8];
    Unk_408100_Speakers field_60;
    u32 field_64;
    u32 field_68;   // bytes of data
    bool field_6c;  // the data are the stream's last
};
PKMN_OFFSET_ASSERT(Unk_408100_State, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_408100_State, field_6c, 0x6c);

// The channel that comes last in the output.
static inline s32 Unk_408100_LfeIndex(Unk_408100_Speakers c, s32 channels) {
    if (c.field_0_12 & 8) {
        u32 before = 0;
        for (s32 i = 0; i < 3; i++) before += (c.field_0_12 >> i) & 1;
        return before;
    }
    return channels + 1;
}

// 0x7100408100
// NON_MATCHING: the original keeps the test of `tmp` after a failure, and adds the last two bits
// of the speaker mask the other way around
void Unk_408100(void* a0, unsigned short max, unsigned long data, void* a3) {
  Unk_408100_State* s = static_cast<Unk_408100_State*>(a0);
  void** out = static_cast<void**>(a3);
  u32 size = s->field_68;
  u32 pos = 0;
  void* tmp = nullptr;
  s32 n;
  s->field_0 = 0;
  do {
    if (pos + 2ull > size) goto more;
    ogg_packet pkt;
    bool last = s->field_6c;
    if (tmp) { Unk_3047c0(Unk_2381488, tmp); 
tmp = nullptr;   }
    u16* p = reinterpret_cast<u16*>(pos + data);
    u16 bytes = *p++;
    if (bytes > max) goto fail;
    if (s->field_8 == 4 || pos + 2ull + bytes > size) goto more;
    if (pos + 2ull + bytes + 8 > size) {
      tmp = (Unk_3045e0(Unk_2381488, bytes + 8ull));
      if (!tmp) goto fail;
      memcpy(tmp, p, bytes);
      pkt.packet = reinterpret_cast<u8*>(tmp);
    } else {
      pkt.packet = reinterpret_cast<u8*>(p);
    }
    pos += bytes + 2;
    pkt.bytes = bytes;
    pkt.e_o_s = last && pos == size;
    if (pkt.e_o_s) s->field_8 = 4;
    vorbis_dsp_synthesis(&s->field_10, &pkt);
    n = s->field_10.out_end - s->field_10.out_begin;
  } while (n == 0);
  s->field_c = pos;
  {
      void* buf = Unk_3046a0(Unk_2381488, s->field_10.channels * n * sizeof(s32), 16);
      *out = buf;
      if (!buf) {
        s->field_4 = 2;
        s->field_64 = 0;
        goto done;
      }
      vorbis_dsp_pcmout(&s->field_10, static_cast<s32*>(buf), n, Unk_408100_LfeIndex(s->field_60, s->field_10.channels));
      s->field_64 = n;
      s->field_0 = n;
      if (s->field_8 == 4 && vorbis_dsp_pcmout(&s->field_10, nullptr, 0, 0) == 0) { s->field_4 = 0x11; goto done; }
      s->field_4 = s->field_0 ? 0x2d : 0x2e;
      goto done;
  }
more:
  s->field_4 = 0x2e;
  s->field_c = pos;
  if (*s->field_10.work) Unk_406a40(&s->field_10);
  goto done;
fail:
  s->field_0 = 0;
  s->field_4 = 2;
done:
  if (tmp) Unk_3047c0(Unk_2381488, tmp);
}
