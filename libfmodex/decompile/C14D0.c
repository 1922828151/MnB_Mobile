/*
 * func-name: sub_C14D0
 * func-address: 0xc14d0
 * export-type: decompile
 * callers: 0x6ab84, 0xc14d0, 0xc27ac, 0xc2bc4, 0xc3f68
 * callees: 0xc14d0
 */

__int64 __fastcall sub_C14D0(_DWORD *a1, int a2)
{
  __int64 v3; // r4
  int v5; // r3
  int v6; // r7
  __int64 v7; // r0

  if ( (int)a1[22] <= 1 )
    return -131;
  if ( !a1[1] )
    return -131;
  v5 = a1[13];
  if ( v5 <= a2 )
    return -131;
  if ( a2 >= 0 )
    return *(_QWORD *)(a1[17] + 16 * a2 + 8);
  if ( v5 <= 0 )
    return 0;
  v6 = 0;
  v3 = 0;
  do
  {
    v7 = sub_C14D0(a1, v6++);
    v3 += v7;
  }
  while ( a1[13] > v6 );
  return v3;
}
