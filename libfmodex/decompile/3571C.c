/*
 * func-name: sub_3571C
 * func-address: 0x3571c
 * export-type: decompile
 * callers: 0xa2e34
 * callees: 0x22b80, 0x25bc4
 */

int __fastcall sub_3571C(_DWORD *a1, float a2)
{
  float v2; // s14
  int v3; // s15
  _DWORD *v4; // r9
  _DWORD *v5; // r10
  int v7; // r2
  int v8; // r3
  int v9; // r4
  int v10; // r6
  int v11; // r0
  int v12; // r3
  int v14; // [sp+4h] [bp-24h] BYREF

  v2 = a2;
  v3 = 1065353216;
  if ( a2 < 0.0 )
    v2 = 0.0;
  v4 = a1 + 6;
  v5 = (_DWORD *)a1[6];
  if ( v2 <= 1.0 )
    v3 = LODWORD(v2);
  a1[18] = v3;
  if ( v5 != v4 )
  {
    v7 = a1[4];
    v8 = v7 + 368;
    do
    {
      v9 = *(_DWORD *)(v7 + 372);
      v10 = v5[2];
      if ( v9 )
        v9 -= 4;
      v11 = v9;
      if ( v9 != v8 )
      {
        do
        {
          if ( *(_DWORD *)(v9 + 72) )
          {
            v14 = 0;
            sub_22B80(v11, &v14);
            if ( v14 == v10 )
              sub_25BC4(v9, *(float *)(v9 + 236), 0);
            v7 = a1[4];
          }
          v12 = *(_DWORD *)(v9 + 4);
          v9 = v12 - 4;
          if ( !v12 )
            v9 = 0;
          v8 = v7 + 368;
          v11 = v9;
        }
        while ( v9 != v7 + 368 );
      }
      v5 = (_DWORD *)*v5;
    }
    while ( v5 != v4 );
  }
  return 0;
}
