/*
 * func-name: sub_2949C
 * func-address: 0x2949c
 * export-type: decompile
 * callers: 0x29750, 0xa01b4
 * callees: 0x12938, 0x280f8, 0xadb74, 0xadb98
 */

int __fastcall sub_2949C(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  __int16 v11; // r7
  int v12; // r6
  int v13; // r3
  int v14; // r2
  int v15; // lr
  int v16; // r12
  int v17; // r10
  int v18; // r3
  _DWORD *v19; // r10
  int v20; // r12
  unsigned int v21; // r3
  int v22; // r8
  int v23; // lr
  _DWORD *v24; // r12
  int v25; // r0
  int v26; // r1
  int v27; // r2

  v11 = a5;
  v12 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v12);
  if ( a6 && a5 > 2 && (v13 = a1[9], v13 < a1[8]) && (v14 = a5 + a1[7], v14 <= a1[6]) )
  {
    v15 = a1[10];
    if ( a7 )
    {
      *a7 = v13;
      v14 = a1[7];
      v13 = a1[9];
    }
    v16 = a1[11];
    if ( a7 )
      v14 += a5;
    v17 = a1[12];
    a1[7] = v14;
    *(_DWORD *)(v15 + 4 * v13) = v16;
    v18 = a1[11];
    v19 = (_DWORD *)(v17 + v18);
    v20 = a1[9] + 1;
    a1[11] = v18 + 160 + 12 * (a5 - 1);
    a1[9] = v20;
    memset(v19, 0, 0x3Cu);
    memset(v19 + 15, 0, 0x3Cu);
    v19[36] = a5;
    if ( a4 )
    {
      v11 = a5;
      v19[36] = a5 | 0x10000;
    }
    v19[34] = a2;
    v19[35] = a3;
    if ( v11 )
    {
      v21 = 0;
      v22 = *((unsigned __int16 *)v19 + 72);
      v23 = 0;
      do
      {
        ++v23;
        v24 = &v19[v21 / 4 + 37];
        v25 = *(_DWORD *)(a6 + v21);
        v26 = *(_DWORD *)(a6 + v21 + 4);
        v27 = *(_DWORD *)(a6 + v21 + 8);
        v21 += 12;
        *v24 = v25;
        v24[1] = v26;
        v24[2] = v27;
      }
      while ( v22 > v23 );
    }
    v19[14] = a1[14];
    a1[14] = v19;
    sub_280F8((int)a1);
    sub_ADB74(v12);
    return 0;
  }
  else
  {
    sub_ADB74(v12);
    return 37;
  }
}
