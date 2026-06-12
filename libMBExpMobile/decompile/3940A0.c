/*
 * func-name: sub_3940A0
 * func-address: 0x3940a0
 * export-type: decompile
 * callers: 0x3941a8, 0x394c18
 * callees: 0x391f94, 0x393504
 */

int __fastcall sub_3940A0(_DWORD *a1)
{
  unsigned __int8 *v1; // r2
  int v2; // r3
  bool v4; // zf
  int *v5; // r5
  int v6; // r0
  bool v7; // zf
  bool v8; // zf
  int v9; // r2
  int result; // r0
  int v11; // r3
  _DWORD *v12; // r1
  int v13; // r1
  int v14; // [sp+4h] [bp-14h] BYREF

  v1 = (unsigned __int8 *)a1[3];
  v14 = 0;
  v2 = *v1;
  v4 = v2 == 69;
  if ( v2 != 69 )
    v4 = v2 == 0;
  if ( v4 || v2 == 46 )
    return 0;
  v5 = &v14;
  do
  {
    v8 = v2 == 82;
    if ( v2 != 82 )
      v8 = v2 == 79;
    if ( v8 && v1[1] == 69 )
      break;
    v9 = sub_393504((int)a1);
    if ( !v9 )
      return 0;
    v6 = sub_391F94(a1, 46, v9, 0);
    *v5 = v6;
    if ( !v6 )
      return 0;
    v1 = (unsigned __int8 *)a1[3];
    v5 = (int *)(v6 + 8);
    v2 = *v1;
    v7 = v2 == 69;
    if ( v2 != 69 )
      v7 = v2 == 0;
  }
  while ( !v7 && v2 != 46 );
  v11 = v14;
  if ( !v14 )
    return 0;
  if ( *(_DWORD *)(v14 + 8) )
    return v14;
  v12 = *(_DWORD **)(v14 + 4);
  if ( *v12 != 39 )
    return v14;
  v13 = v12[1];
  if ( *(_DWORD *)(v13 + 16) != 9 )
    return v14;
  result = v14;
  a1[12] -= *(_DWORD *)(v13 + 4);
  *(_DWORD *)(v11 + 4) = 0;
  return result;
}
