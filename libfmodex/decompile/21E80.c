/*
 * func-name: sub_21E80
 * func-address: 0x21e80
 * export-type: decompile
 * callers: 0x9dfac
 * callees: none
 */

int __fastcall sub_21E80(_DWORD *a1, float a2)
{
  float v2; // s15
  int result; // r0
  int v5; // r3
  int v6; // r7
  _DWORD *v7; // r5
  unsigned int v8; // r4
  int v9; // t1

  v2 = a2;
  if ( !a1[18] )
    return 36;
  v5 = a1[17];
  if ( a2 < 0.0 )
    v2 = 0.0;
  if ( v2 <= 1.0 )
    v6 = LODWORD(v2);
  else
    v6 = 1065353216;
  a1[56] = v6;
  if ( !v5 )
    return 0;
  v7 = a1 + 17;
  v8 = 0;
  while ( 1 )
  {
    v9 = v7[1];
    ++v7;
    ++v8;
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 120))(v9, v6);
    if ( result )
      break;
    if ( a1[17] <= v8 )
      return 0;
  }
  return result;
}
