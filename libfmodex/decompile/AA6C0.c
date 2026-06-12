/*
 * func-name: sub_AA6C0
 * func-address: 0xaa6c0
 * export-type: decompile
 * callers: 0x44910
 * callees: none
 */

int __fastcall sub_AA6C0(__int16 *a1, __int16 *a2, int a3)
{
  int v3; // r5
  __int16 v4; // r12
  __int16 v5; // t1
  __int16 v6; // r3
  __int16 v7; // r3
  __int16 v8; // t1
  __int16 v9; // r4
  _BOOL4 v10; // r4

  v3 = 0;
  do
  {
    v5 = *a1++;
    v4 = v5;
    ++v3;
    v6 = v5 + 32;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v4 = v6;
    v8 = *a2++;
    v7 = v8;
    v9 = v8 + 32;
    if ( (unsigned __int16)(v8 - 65) <= 0x19u )
      v7 = v9;
    v10 = v4 == v7;
    if ( !v4 )
      v10 = 0;
  }
  while ( v10 && v3 < a3 );
  return v4 - v7;
}
