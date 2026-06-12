/*
 * func-name: sub_207A0
 * func-address: 0x207a0
 * export-type: decompile
 * callers: 0x207a0, 0x20884
 * callees: 0x207a0, 0x223bc, 0x252f0
 */

int __fastcall sub_207A0(int a1)
{
  float v1; // s15
  int v2; // r3
  float v3; // s13
  int v4; // r3
  int v6; // r4
  int v7; // r3
  _DWORD *i; // r4
  _DWORD *v9; // r5
  _DWORD *v10; // t1
  int v11; // r8
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch] BYREF

  v1 = 1.0;
  v2 = *(_DWORD *)(a1 + 36);
  if ( v2 )
    v3 = *(float *)(v2 + 80);
  else
    v3 = 1.0;
  if ( v2 )
    v1 = *(float *)(v2 + 84);
  v4 = *(_DWORD *)(a1 + 40);
  *(float *)(a1 + 80) = v3 * (float)(1.0 - *(float *)(a1 + 72));
  *(float *)(a1 + 84) = v1 * (float)(1.0 - *(float *)(a1 + 76));
  if ( v4 )
  {
    v6 = *(_DWORD *)(v4 + 4);
    if ( v6 )
      v6 -= 4;
    while ( v6 != v4 )
    {
      sub_207A0(v6);
      v7 = *(_DWORD *)(v6 + 4);
      v6 = v7 - 4;
      if ( !v7 )
        v6 = 0;
      v4 = *(_DWORD *)(a1 + 40);
    }
  }
  v10 = *(_DWORD **)(a1 + 44);
  v9 = (_DWORD *)(a1 + 44);
  for ( i = v10; i != v9; i = (_DWORD *)*i )
  {
    v11 = i[2];
    sub_223BC(v11, &v14, &v13);
    sub_252F0(v11, v14, v13, 0);
  }
  return 0;
}
