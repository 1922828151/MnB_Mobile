/*
 * func-name: sub_18E94
 * func-address: 0x18e94
 * export-type: decompile
 * callers: none
 * callees: 0x318a8, 0x31964
 */

int __fastcall sub_18E94(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r2
  __int64 v6; // r4
  int v7; // r8
  int i; // r3
  int v10; // r1
  _DWORD *v11; // r3
  int v12; // r3
  int v13; // r2
  int v14; // r1
  int v15; // r12
  _DWORD v16[14]; // [sp+8h] [bp-38h] BYREF

  if ( !a2 )
    return 37;
  v5 = *(_DWORD *)(a1 + 20);
  if ( !v5 )
    return 0;
  HIDWORD(v6) = 0;
  v7 = a2[2];
  for ( i = 0; i != 4; ++i )
  {
    if ( (v7 & (16 << i)) != 0 )
      ++HIDWORD(v6);
  }
  LODWORD(v6) = 0;
  v10 = 0;
  v11 = a2;
  if ( (v7 & 0x10) == 0 && v6 )
    goto LABEL_18;
  while ( 1 )
  {
    result = sub_318A8(*(_DWORD *)(a1 + 8) + 22796, v10, *(_DWORD *)(v5 + 52), v11, 0);
    v12 = result;
    if ( result )
      v12 = 1;
    if ( SHIDWORD(v6) > 1 )
      v12 = 0;
    if ( v12 )
      break;
    LODWORD(v6) = v6 + 1;
    if ( (_DWORD)v6 == 4 )
      return 0;
    while ( 1 )
    {
      v10 = v6;
      v5 = *(_DWORD *)(a1 + 20);
      v11 = a2;
      if ( (a2[2] & (16 << v6)) != 0 || !v6 )
        break;
LABEL_18:
      sub_31964(*(_DWORD *)(a1 + 8) + 22796, v6, *(_DWORD *)(v5 + 52), v16, 0);
      v13 = *(_DWORD *)(a1 + 20);
      v14 = v6;
      v15 = *(_DWORD *)(a1 + 8);
      v16[0] = *a2;
      LODWORD(v6) = v6 + 1;
      sub_318A8(v15 + 22796, v14, *(_DWORD *)(v13 + 52), v16, 0);
      if ( (_DWORD)v6 == 4 )
        return 0;
    }
  }
  return result;
}
