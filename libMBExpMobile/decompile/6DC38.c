/*
 * func-name: _ZN5Agent10make_soundERKbRKiS3_RKf
 * func-address: 0x6dc38
 * export-type: decompile
 * callers: 0x7bb98, 0x839bc, 0x8c3c0, 0x93884, 0x97dec, 0xb7998, 0xfa740
 * callees: 0x6d554
 */

_DWORD *__fastcall Agent::make_sound(_DWORD *this, bool *a2, int *a3, int *a4, const float *a5)
{
  unsigned int v5; // r6
  float v6; // s2
  float v7; // s0
  __int64 v8; // d17
  float v9; // s0
  float *v10; // r4
  char v11; // [sp+17h] [bp-31h] BYREF
  __int64 v12; // [sp+18h] [bp-30h] BYREF
  float v13[3]; // [sp+20h] [bp-28h]
  float v14[7]; // [sp+2Ch] [bp-1Ch] BYREF

  if ( !this[318] )
    return this;
  v14[0] = 1.0;
  if ( *a5 > 0.001 )
  {
    v5 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v6 = *a5
       * (float)((float)((float)((float)(v5 % 0x3DC9) / 15817.0) + -0.5)
               + (float)((float)((float)(v5 % 0x3DC9) / 15817.0) + -0.5));
    if ( v6 > 0.001 )
    {
      v7 = v6 + 1.0;
LABEL_7:
      v14[0] = v7;
      goto LABEL_8;
    }
    if ( v6 < -0.001 )
    {
      v7 = 1.0 / (float)(1.0 - v6);
      goto LABEL_7;
    }
  }
LABEL_8:
  v8 = *(_QWORD *)(this[318] + 144);
  v12 = *(_QWORD *)(this[318] + 136);
  *(_QWORD *)v13 = v8;
  if ( this[10] )
  {
    v9 = 1.2;
  }
  else
  {
    v10 = &flt_6DDA8;
    if ( this[68] == -1 )
      v10 = &flt_6DDAC;
    v9 = *v10 + -0.3;
  }
  v11 = 1;
  v13[0] = v9 + v13[0];
  return (_DWORD *)Agent::play_sound((int)this, a2, 0, &v11, a3, a4, (float *)&v12, v14);
}
