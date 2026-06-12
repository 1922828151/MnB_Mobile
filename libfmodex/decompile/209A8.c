/*
 * func-name: sub_209A8
 * func-address: 0x209a8
 * export-type: decompile
 * callers: 0x209a8, 0x20a70, 0x20c38
 * callees: 0x209a8, 0x216cc, 0x25bc4
 */

int __fastcall sub_209A8(int a1)
{
  int v1; // r3
  float v2; // s14
  float v3; // s15
  float v4; // s14
  int v5; // r3
  int v7; // r4
  int v8; // r3
  _DWORD *i; // r4
  _DWORD *v10; // r5
  _DWORD *v11; // t1
  int v12; // r8
  int v14; // [sp+4h] [bp-1Ch] BYREF

  v1 = *(_DWORD *)(a1 + 36);
  if ( v1 )
    v2 = *(float *)(v1 + 68);
  else
    v2 = 1.0;
  v3 = v2 * *(float *)(a1 + 64);
  v4 = *(float *)(a1 + 68);
  v5 = *(_DWORD *)(a1 + 40);
  *(float *)(a1 + 68) = v3;
  if ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 4);
    if ( v7 )
      v7 -= 4;
    while ( v7 != v5 )
    {
      sub_209A8(v7);
      v8 = *(_DWORD *)(v7 + 4);
      v7 = v8 - 4;
      if ( !v8 )
        v7 = 0;
      v5 = *(_DWORD *)(a1 + 40);
    }
  }
  v11 = *(_DWORD **)(a1 + 44);
  v10 = (_DWORD *)(a1 + 44);
  for ( i = v11; i != v10; i = (_DWORD *)*i )
  {
    v12 = i[2];
    sub_216CC(v12, &v14);
    sub_25BC4(v12, v14, v3 != v4);
  }
  return 0;
}
