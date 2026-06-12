/*
 * func-name: sub_C6B10
 * func-address: 0xc6b10
 * export-type: decompile
 * callers: 0xc7e98
 * callees: 0x12938, 0x13010
 */

int __fastcall sub_C6B10(_DWORD *a1, _DWORD *a2, _DWORD *a3, float *a4)
{
  int v4; // r11
  int v5; // r8
  int v6; // r6
  int v7; // r4
  int v8; // r7
  int v9; // r6
  int v10; // r2
  int v11; // r9
  int v12; // r5
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r10
  int v16; // r8
  unsigned int v17; // r12
  int v18; // r7
  float *v19; // r2
  int v20; // r3
  float *v21; // r3
  float v22; // s14
  int v25; // [sp+10h] [bp-48h]
  int v26; // [sp+14h] [bp-44h]
  int v29; // [sp+28h] [bp-30h]
  int v30; // [sp+2Ch] [bp-2Ch]

  v5 = *(_DWORD *)(*(_DWORD *)(*a1 + 28) + 4 * a1[7]) / 2;
  if ( a3 )
  {
    v6 = a2[7];
    v25 = v6;
    if ( v6 <= 1 )
      v4 = 0;
    v29 = a2[8];
    v7 = v29 * *a3;
    if ( v6 > 1 )
    {
      v8 = 0;
      v4 = 0;
      v9 = 1;
      v30 = *(_DWORD *)(*(_DWORD *)(*a1 + 28) + 4 * a1[7]) / 2;
      v26 = a2[3];
      do
      {
        while ( 1 )
        {
          v10 = *(unsigned __int8 *)(v26 + v9);
          if ( a3[v10] == (a3[v10] & 0x7FFF) )
            break;
          if ( v25 <= ++v9 )
            goto LABEL_24;
        }
        v11 = v29 * a3[v10];
        v4 = *(unsigned __int16 *)(a2[2] + 2 * v10);
        v12 = v4 - v8;
        v13 = (v11 - v7) / (v4 - v8);
        v14 = v30;
        v15 = abs32(v11 - v7);
        if ( v11 - v7 >= 0 )
          v16 = v13 + 1;
        else
          v16 = v13 - 1;
        if ( v30 >= v4 )
          v14 = *(unsigned __int16 *)(a2[2] + 2 * v10);
        v17 = v15 - abs32(v12 * v13);
        if ( v8 < v14 )
          a4[v8] = a4[v8] * flt_F0428[v7];
        v18 = v8 + 1;
        if ( v14 > v18 )
        {
          v19 = &a4[v18];
          v20 = 0;
          do
          {
            v20 += v17;
            ++v18;
            if ( v12 > v20 )
              v7 += v13;
            else
              v7 += v16;
            if ( v12 <= v20 )
              v20 -= v12;
            *v19 = flt_F0428[v7] * *v19;
            ++v19;
          }
          while ( v18 != v14 );
        }
        ++v9;
        v7 = v11;
        v8 = v4;
      }
      while ( v25 > v9 );
LABEL_24:
      v5 = v30;
    }
    if ( v5 > v4 )
    {
      v21 = &a4[v4];
      v22 = flt_F0428[v7];
      do
      {
        ++v4;
        *v21 = v22 * *v21;
        ++v21;
      }
      while ( v4 != v5 );
    }
    return 1;
  }
  else
  {
    memset(a4, 0, 4 * v5);
    return 0;
  }
}
