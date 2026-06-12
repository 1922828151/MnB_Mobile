/*
 * func-name: _ZN14Network_buffer9read_vec3ERKiRKfS3_
 * func-address: 0xb6604
 * export-type: decompile
 * callers: 0xb6044, 0xb7998, 0xf50f0, 0xf5a68, 0x141650, 0x222624, 0x2230f0
 * callees: none
 */

_QWORD *__fastcall Network_buffer::read_vec3(_QWORD *this, const int *a2, const float *a3, float *a4, float *a5)
{
  int v5; // r6
  int v6; // r12
  int v7; // r9
  int v8; // r6
  int v9; // r3
  char v10; // r2
  int v11; // r7
  unsigned int v12; // r1
  unsigned int v13; // r4
  int v14; // r6
  __int64 v15; // d17
  int v16; // r4
  int v17; // r8
  unsigned int v18; // lr
  int v19; // r5
  int v20; // r10
  int v21; // r6
  unsigned int v22; // r4
  int v23; // r7
  int v24; // r12
  unsigned int v25; // r9
  int v26; // r6
  int v27; // r12
  int v28; // r7
  unsigned int v29; // r4
  int v30; // r2
  unsigned int v31; // r7
  int v32; // r6
  float v33; // s0
  float v34; // s2
  float v35; // s4
  float v36; // s6
  _QWORD *v37; // [sp+8h] [bp-40h]
  _QWORD v39[7]; // [sp+10h] [bp-38h]

  v5 = *(_DWORD *)a3;
  v6 = a2[380];
  if ( 3 * *(_DWORD *)a3 + v6 <= a2[379] )
  {
    v7 = a2[378];
    v37 = this;
    if ( v5 == 32 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        v10 = v6 & 7;
        v11 = 8 - (v6 & 7);
        if ( 96 - v8 < v11 )
          v11 = 96 - v8;
        if ( v11 >= 8 - (v9 & 7) )
          v11 = 8 - (v9 & 7);
        v8 += v11;
        v12 = *(unsigned __int8 *)(v7 + (v6 >> 3));
        v6 += v11;
        v13 = *((unsigned __int8 *)v39 + (v9 >> 3)) & ((*((_DWORD *)&basic_game + v11 + 7606) << (v9 & 7)) ^ 0xFF)
            | ((v12 & (*((_DWORD *)&basic_game + v11 + 7606) << v10)) >> v10 << (v9 & 7));
        *((_BYTE *)v39 + (v9 >> 3)) = *((_BYTE *)v39 + (v9 >> 3))
                                    & ~(*((_BYTE *)&basic_game + 4 * v11 + 30424) << (v9 & 7))
                                    | ((v12 & (*((_DWORD *)&basic_game + v11 + 7606) << v10)) >> v10 << (v9 & 7));
        v9 += v11;
        *((_DWORD *)a2 + 380) = v6;
      }
      while ( v8 < 96 );
      if ( v9 < 0 && (unsigned __int8)v13 >> ((v9 + 7) & 7) )
      {
        do
        {
          v14 = 8 - (v9 & 7);
          if ( v14 > -v9 )
            v14 = -v9;
          *((_BYTE *)v39 + (v9 >> 3)) |= *((_BYTE *)&basic_game + 4 * v14 + 30424) << (v9 & 7);
          v9 += v14;
        }
        while ( v9 < 0 );
      }
      v15 = v39[1];
      *this = v39[0];
      this[1] = v15;
    }
    else
    {
      v16 = 32 - (a2[380] & 0x1F);
      if ( v5 < v16 )
        v16 = *(_DWORD *)a3;
      v17 = a2[378];
      v18 = (unsigned int)(*(_DWORD *)(v7 + 4 * (v6 >> 5)) & (*((_DWORD *)&basic_game + v16 + 7606) << (v6 & 0x1F))) >> (v6 & 0x1F);
      if ( v16 < (unsigned int)v5 )
      {
        v19 = *((_DWORD *)&basic_game + v5 - v16 + 7606);
        v18 = v18 & ~(v19 << v16) | ((*(_DWORD *)(v7 + 4 * (v6 >> 5) + 4) & v19) << v16);
      }
      if ( v5 < 0 && v18 >> (v5 - 1) )
        v18 |= ((_DWORD *)&basic_game - v5)[7606] << v5;
      v20 = v6 + v5;
      v21 = (v6 + v5) & 0x1F;
      v22 = 32 - v21;
      *((_DWORD *)a2 + 380) = v20;
      v23 = *(_DWORD *)a3;
      v24 = v20 >> 5;
      if ( *(_DWORD *)a3 < 32 - v21 )
        v22 = *(_DWORD *)a3;
      v25 = (unsigned int)(*(_DWORD *)(v7 + 4 * v24) & (*((_DWORD *)&basic_game + v22 + 7606) << v21)) >> v21;
      if ( v22 < v23 )
      {
        v26 = *((_DWORD *)&basic_game + v23 - v22 + 7606);
        v25 = v25 & ~(v26 << v22) | ((*(_DWORD *)(v17 + 4 * v24 + 4) & v26) << v22);
      }
      if ( v23 < 0 && v25 >> (v23 - 1) )
        v25 |= ((_DWORD *)&basic_game - v23)[7606] << v23;
      v27 = v20 + v23;
      v28 = (v20 + v23) & 0x1F;
      v29 = 32 - v28;
      *((_DWORD *)a2 + 380) = v27;
      v30 = *(_DWORD *)a3;
      if ( v30 < 32 - v28 )
        v29 = v30;
      v31 = (unsigned int)(*(_DWORD *)(v17 + 4 * (v27 >> 5)) & (*((_DWORD *)&basic_game + v29 + 7606) << v28)) >> v28;
      if ( v29 < v30 )
      {
        v32 = *((_DWORD *)&basic_game + v30 - v29 + 7606);
        v31 = v31 & ~(v32 << v29) | ((*(_DWORD *)(v17 + 4 * (v27 >> 5) + 4) & v32) << v29);
      }
      if ( v30 < 0 && v31 >> (v30 - 1) )
        v31 |= ((_DWORD *)&basic_game - v30)[7606] << v30;
      *((_DWORD *)a2 + 380) = v27 + v30;
      v33 = (float)v18 * *a5;
      v34 = (float)v25 * *a5;
      v35 = (float)v31 * *a5;
      v36 = *a4;
      this = 0;
      *((_DWORD *)v37 + 3) = 0;
      *(float *)v37 = v33 + v36;
      *((float *)v37 + 1) = v34 + v36;
      *((float *)v37 + 2) = v35 + v36;
    }
  }
  else
  {
    *this = 0;
    *((_DWORD *)this + 2) = 0;
  }
  return this;
}
