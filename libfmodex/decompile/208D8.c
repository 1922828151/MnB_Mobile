/*
 * func-name: sub_208D8
 * func-address: 0x208d8
 * export-type: decompile
 * callers: 0x208d8, 0x20988, 0x20a70
 * callees: 0x208d8, 0x216f8, 0x23034
 */

int __fastcall sub_208D8(int a1)
{
  int v1; // r3
  float v2; // s14
  int v3; // r3
  int v5; // r4
  int v6; // r3
  _DWORD *i; // r4
  _DWORD *v8; // r6
  _DWORD *v9; // t1
  int v10; // r5
  int v12; // [sp+4h] [bp-1Ch] BYREF

  v1 = *(_DWORD *)(a1 + 36);
  if ( v1 )
    v2 = *(float *)(v1 + 92);
  else
    v2 = 1.0;
  v3 = *(_DWORD *)(a1 + 40);
  *(float *)(a1 + 92) = v2 * *(float *)(a1 + 88);
  if ( v3 )
  {
    v5 = *(_DWORD *)(v3 + 4);
    if ( v5 )
      v5 -= 4;
    while ( v5 != v3 )
    {
      sub_208D8(v5);
      v6 = *(_DWORD *)(v5 + 4);
      v5 = v6 - 4;
      if ( !v6 )
        v5 = 0;
      v3 = *(_DWORD *)(a1 + 40);
    }
  }
  v9 = *(_DWORD **)(a1 + 44);
  v8 = (_DWORD *)(a1 + 44);
  for ( i = v9; i != v8; i = (_DWORD *)*i )
  {
    v10 = i[2];
    sub_216F8(v10, &v12);
    sub_23034(v10, v12);
  }
  return 0;
}
