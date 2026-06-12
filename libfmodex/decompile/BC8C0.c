/*
 * func-name: sub_BC8C0
 * func-address: 0xbc8c0
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0x13010
 */

int __fastcall sub_BC8C0(int a1, int a2, int a3, _DWORD *a4, float *a5)
{
  int v5; // r11
  int v6; // r0
  int v7; // r1
  int v8; // r4
  int v9; // r10
  int v10; // r8
  int v11; // r6
  int v12; // r2
  int v13; // t1
  int v14; // r1
  int v15; // r9
  int v16; // r5
  int v17; // r0
  int v18; // r2
  int v19; // r12
  unsigned int v20; // r1
  int v21; // r10
  float *v22; // r9
  int v23; // r3
  float *v24; // r3
  float v25; // s14
  int v28; // [sp+4h] [bp-44h]
  int v29; // [sp+8h] [bp-40h]
  unsigned int v30; // [sp+Ch] [bp-3Ch]
  int v31; // [sp+10h] [bp-38h]
  int v32; // [sp+14h] [bp-34h]
  int v33; // [sp+18h] [bp-30h]

  v6 = *(_DWORD *)(a3 + 1036);
  v32 = v6;
  v31 = *(_DWORD *)(*(_DWORD *)(**(_DWORD **)(a2 + 64) + 28) + 4 * *(_DWORD *)(a2 + 28)) / 2;
  if ( a4 )
  {
    v7 = *(_DWORD *)(a3 + 1024);
    v28 = v7;
    if ( v7 <= 1 )
      v5 = 0;
    v33 = *(_DWORD *)(v6 + 832);
    v8 = v33 * *a4;
    if ( v7 > 1 )
    {
      v9 = 0;
      v10 = a3;
      v5 = 0;
      v11 = 1;
      do
      {
        while ( 1 )
        {
          v13 = *(_DWORD *)(v10 + 4);
          v10 += 4;
          v12 = v13;
          v14 = a4[v13];
          if ( v14 == (v14 & 0x7FFF) )
            break;
          if ( ++v11 == v28 )
            goto LABEL_24;
        }
        v29 = v33 * v14;
        v15 = v33 * v14 - v8;
        v5 = *(_DWORD *)(v32 + 4 * v12 + 836);
        v30 = abs32(v15);
        v16 = v5 - v9;
        v17 = v15 / (v5 - v9);
        v18 = v31;
        if ( v15 >= 0 )
          v19 = v17 + 1;
        else
          v19 = v17 - 1;
        if ( v31 >= v5 )
          v18 = v5;
        v20 = v30 - abs32(v16 * v17);
        if ( v18 > v9 )
          a5[v9] = a5[v9] * flt_EFF9C[v8];
        v21 = v9 + 1;
        if ( v18 > v21 )
        {
          v22 = &a5[v21];
          v23 = 0;
          do
          {
            v23 += v20;
            ++v21;
            if ( v16 > v23 )
              v8 += v17;
            else
              v8 += v19;
            if ( v16 <= v23 )
              v23 -= v16;
            *v22 = flt_EFF9C[v8] * *v22;
            ++v22;
          }
          while ( v21 != v18 );
        }
        ++v11;
        v8 = v29;
        v9 = v5;
      }
      while ( v11 != v28 );
    }
LABEL_24:
    if ( v31 > v5 )
    {
      v24 = &a5[v5];
      v25 = flt_EFF9C[v8];
      do
      {
        ++v5;
        *v24 = v25 * *v24;
        ++v24;
      }
      while ( v5 != v31 );
    }
    return 1;
  }
  else
  {
    memset(a5, 0, 4 * v31);
    return 0;
  }
}
