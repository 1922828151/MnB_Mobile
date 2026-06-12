/*
 * func-name: _ZN14Network_buffer9read_vec2ERKiRKfS3_
 * func-address: 0xc23fc
 * export-type: decompile
 * callers: 0xb7998
 * callees: none
 */

float *__fastcall Network_buffer::read_vec2(float *this, const int *a2, const float *a3, const float *a4, float *a5)
{
  int v5; // r6
  int v6; // r12
  int v8; // r5
  int v9; // r3
  int v10; // r10
  char v11; // r4
  int v12; // r6
  unsigned int v13; // r1
  unsigned int v14; // r7
  int v15; // r5
  int v16; // r1
  int v17; // r5
  int v18; // r8
  unsigned int v19; // r9
  int v20; // r0
  int v21; // r6
  int v22; // r2
  int v23; // r7
  unsigned int v24; // r5
  int v25; // r0
  float v26; // s2
  float *v27; // [sp+4h] [bp-34h]
  float *v28; // [sp+8h] [bp-30h]
  int v29; // [sp+Ch] [bp-2Ch]

  v5 = *(_DWORD *)a3;
  v6 = a2[380];
  if ( v6 + 2 * *(_DWORD *)a3 <= a2[379] )
  {
    v27 = this;
    if ( v5 == 32 )
    {
      v8 = 0;
      v28 = 0;
      v29 = 0;
      v9 = 0;
      v10 = a2[378];
      do
      {
        v11 = v6 & 7;
        v12 = 8 - (v6 & 7);
        if ( 64 - v8 < v12 )
          v12 = 64 - v8;
        if ( v12 >= 8 - (v9 & 7) )
          v12 = 8 - (v9 & 7);
        v8 += v12;
        v13 = *(unsigned __int8 *)(v10 + (v6 >> 3));
        v6 += v12;
        v14 = *((unsigned __int8 *)&v28 + (v9 >> 3)) & ((*((_DWORD *)&basic_game + v12 + 7606) << (v9 & 7)) ^ 0xFF)
            | ((v13 & (*((_DWORD *)&basic_game + v12 + 7606) << v11)) >> v11 << (v9 & 7));
        *((_BYTE *)&v28 + (v9 >> 3)) = *((_BYTE *)&v28 + (v9 >> 3))
                                     & ~(*((_BYTE *)&basic_game + 4 * v12 + 30424) << (v9 & 7))
                                     | ((v13 & (*((_DWORD *)&basic_game + v12 + 7606) << v11)) >> v11 << (v9 & 7));
        v9 += v12;
        *((_DWORD *)a2 + 380) = v6;
      }
      while ( v8 < 64 );
      if ( v9 < 0 && (unsigned __int8)v14 >> ((v9 + 7) & 7) )
      {
        do
        {
          v15 = 8 - (v9 & 7);
          if ( v15 > -v9 )
            v15 = -v9;
          *((_BYTE *)&v28 + (v9 >> 3)) |= *((_BYTE *)&basic_game + 4 * v15 + 30424) << (v9 & 7);
          v9 += v15;
        }
        while ( v9 < 0 );
      }
      this = v28;
      v16 = v29;
      *(_DWORD *)v27 = v28;
      *((_DWORD *)v27 + 1) = v16;
    }
    else
    {
      v17 = 32 - (a2[380] & 0x1F);
      if ( v5 < v17 )
        v17 = *(_DWORD *)a3;
      v18 = a2[378];
      v19 = (unsigned int)(*(_DWORD *)(v18 + 4 * (v6 >> 5)) & (*((_DWORD *)&basic_game + v17 + 7606) << (v6 & 0x1F))) >> (v6 & 0x1F);
      if ( v17 < (unsigned int)v5 )
      {
        v20 = *((_DWORD *)&basic_game + v5 - v17 + 7606);
        v19 = v19 & ~(v20 << v17) | ((*(_DWORD *)(v18 + 4 * (v6 >> 5) + 4) & v20) << v17);
      }
      if ( v5 < 0 && v19 >> (v5 - 1) )
        v19 |= ((_DWORD *)&basic_game - v5)[7606] << v5;
      v21 = v6 + v5;
      *((_DWORD *)a2 + 380) = v21;
      v22 = *(_DWORD *)a3;
      v23 = 32 - (v21 & 0x1F);
      if ( v22 < v23 )
        v23 = v22;
      v24 = (unsigned int)(*(_DWORD *)(v18 + 4 * (v21 >> 5)) & (*((_DWORD *)&basic_game + v23 + 7606) << (v21 & 0x1F))) >> (v21 & 0x1F);
      if ( v23 < (unsigned int)v22 )
      {
        v25 = *((_DWORD *)&basic_game + v22 - v23 + 7606);
        v24 = v24 & ~(v25 << v23) | ((*(_DWORD *)(v18 + 4 * (v21 >> 5) + 4) & v25) << v23);
      }
      if ( v22 < 0 && v24 >> (v22 - 1) )
        v24 |= ((_DWORD *)&basic_game - v22)[7606] << v22;
      this = (float *)(v21 + v22);
      *((_DWORD *)a2 + 380) = v21 + v22;
      v26 = (float)((float)v24 * *a5) + *a4;
      *v27 = (float)((float)v19 * *a5) + *a4;
      v27[1] = v26;
    }
  }
  else
  {
    *(_QWORD *)this = 0;
  }
  return this;
}
