/*
 * func-name: _ZN14Client_network25read_player_movement_dataER14Network_buffer
 * func-address: 0xb6044
 * export-type: decompile
 * callers: 0xb6ac4
 * callees: 0xb6464, 0xb6604
 */

int *__fastcall Client_network::read_player_movement_data(Client_network *this, Network_buffer *a2)
{
  __int64 v3; // r0
  int v4; // r1
  int v5; // r3
  int v6; // r2
  int v7; // r0
  int v8; // r5
  unsigned int v9; // r1
  int *result; // r0
  __int64 v11; // r0
  float v12; // s0
  float v13; // s2
  int v14; // r2
  int v15; // r0
  int v16; // r3
  unsigned int v17; // r1
  int v18; // r7
  unsigned int v19; // r2
  int v20; // r3
  int v21; // r7
  float v22; // s2
  int v23; // r2
  int v24; // r0
  int v25; // r3
  unsigned int v26; // r1
  int v27; // r7
  unsigned int v28; // r2
  int v29; // r3
  int v30; // r7
  int v31; // r2
  int v32; // r0
  int v33; // r3
  unsigned int v34; // r1
  int v35; // r7
  unsigned int v36; // r2
  int v37; // r3
  int v38; // r7
  float v39; // [sp+8h] [bp-38h] BYREF
  int v40; // [sp+Ch] [bp-34h] BYREF
  _QWORD v41[6]; // [sp+10h] [bp-30h] BYREF

  LODWORD(v3) = Network_buffer::read_time(a2);
  qword_1777DC8 = v3;
  v4 = *((_DWORD *)a2 + 380);
  if ( v4 >= *((_DWORD *)a2 + 379) )
  {
    result = multiplayer_data;
    unk_1777DD8 = 0;
  }
  else
  {
    v5 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
    v6 = *((_DWORD *)a2 + 378);
    if ( v5 != 1 && (*((_DWORD *)a2 + 380) & 0x1F) != 32 )
      v5 = 1;
    v7 = v4 + 1;
    v8 = v4 >> 5;
    v9 = (unsigned int)(*(_DWORD *)(v6 + 4 * (v4 >> 5)) & (*((_DWORD *)&basic_game + v5 + 7606) << (v4 & 0x1F))) >> (v4 & 0x1F);
    if ( !v5 )
      v9 = *(_DWORD *)(v6 + 4 * v8 + 4) & dword_7B8FE4 | v9 & ~dword_7B8FE4;
    *((_DWORD *)a2 + 380) = v7;
    result = (int *)&unk_FBD0F8;
    unk_1777DD8 = v9;
    if ( v9 )
    {
      LODWORD(v11) = Network_buffer::read_time(a2);
      qword_1777E00 = v11;
      v40 = 17;
      v39 = -50.0;
      Network_buffer::read_vec3((Network_buffer *)v41, (const int *)a2, (const float *)&v40, &v39);
      v12 = 0.0;
      v13 = 0.0;
      unk_1777DDC = v41[0];
      unk_1777DE4 = v41[1];
      v14 = *((_DWORD *)a2 + 380);
      v15 = v14 + 8;
      if ( v14 + 8 <= *((_DWORD *)a2 + 379) )
      {
        v16 = *((_DWORD *)a2 + 378);
        v17 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
        if ( v17 > 8 )
          v17 = 8;
        v18 = v14 >> 5;
        v19 = (unsigned int)(*(_DWORD *)(v16 + 4 * (v14 >> 5)) & (*((_DWORD *)&basic_game + v17 + 7606) << (v14 & 0x1F))) >> (v14 & 0x1F);
        if ( v17 <= 7 )
        {
          v20 = v16 + 4 * v18;
          v21 = *((_DWORD *)&basic_game + 8 - v17 + 7606);
          v19 = v19 & ~(v21 << v17) | ((*(_DWORD *)(v20 + 4) & v21) << v17);
        }
        *((_DWORD *)a2 + 380) = v15;
        v13 = (float)((float)v19 * 0.05) + -5.0;
      }
      flt_1777DEC = v13;
      v22 = 0.0;
      v23 = *((_DWORD *)a2 + 380);
      v24 = v23 + 10;
      if ( v23 + 10 <= *((_DWORD *)a2 + 379) )
      {
        v25 = *((_DWORD *)a2 + 378);
        v26 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
        if ( v26 > 0xA )
          v26 = 10;
        v27 = v23 >> 5;
        v28 = (unsigned int)(*(_DWORD *)(v25 + 4 * (v23 >> 5)) & (*((_DWORD *)&basic_game + v26 + 7606) << (v23 & 0x1F))) >> (v23 & 0x1F);
        if ( v26 <= 9 )
        {
          v29 = v25 + 4 * v27;
          v30 = *((_DWORD *)&basic_game + 10 - v26 + 7606);
          v28 = v28 & ~(v30 << v26) | ((*(_DWORD *)(v29 + 4) & v30) << v26);
        }
        *((_DWORD *)a2 + 380) = v24;
        v22 = (float)((float)v28 * 0.05) + -5.0;
      }
      flt_1777DF0 = v22;
      v31 = *((_DWORD *)a2 + 380);
      v32 = v31 + 10;
      if ( v31 + 10 <= *((_DWORD *)a2 + 379) )
      {
        v33 = *((_DWORD *)a2 + 378);
        v34 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
        if ( v34 > 0xA )
          v34 = 10;
        v35 = v31 >> 5;
        v36 = (unsigned int)(*(_DWORD *)(v33 + 4 * (v31 >> 5)) & (*((_DWORD *)&basic_game + v34 + 7606) << (v31 & 0x1F))) >> (v31 & 0x1F);
        if ( v34 <= 9 )
        {
          v37 = v33 + 4 * v35;
          v38 = *((_DWORD *)&basic_game + 10 - v34 + 7606);
          v36 = v36 & ~(v38 << v34) | ((*(_DWORD *)(v37 + 4) & v38) << v34);
        }
        *((_DWORD *)a2 + 380) = v32;
        v12 = (float)((float)v36 * 0.01) + -4.0;
      }
      result = (int *)&flt_1777DF4;
      flt_1777DF4 = v12;
    }
  }
  return result;
}
