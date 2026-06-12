/*
 * func-name: sub_39B1C8
 * func-address: 0x39b1c8
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20, 0x36f450, 0x36ffe8, 0x370e4c, 0x371d4c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: none
 */

bool __fastcall sub_39B1C8(unsigned __int8 *a1, int a2, unsigned __int8 **a3)
{
  unsigned int v3; // r1
  unsigned __int8 *v4; // r5
  int v5; // r12
  int v6; // r3
  unsigned int v7; // r6
  unsigned __int8 *v8; // r12
  unsigned __int8 *v9; // r1
  int v10; // r2
  int v11; // t1
  int v12; // t1
  _BOOL4 v13; // r2
  _BOOL4 v15; // r1
  unsigned int v16; // r0
  _BOOL4 v17; // r1

  v3 = a2 - 1;
  v4 = *a3;
  v5 = *((_DWORD *)*a3 - 3);
  v6 = v5 - 1;
  if ( v3 >= v5 - 1 )
    v7 = v5 - 1;
  else
    v7 = v3;
  if ( v7 )
  {
    v8 = &v4[v5];
    v9 = a1;
    do
    {
      v11 = *v9++;
      v10 = v11;
      --v6;
      v12 = *--v8;
      v13 = v12 == v10;
    }
    while ( v9 - a1 < v7 && v13 );
  }
  else
  {
    v13 = 1;
  }
  if ( v6 )
    v15 = v13;
  else
    v15 = 0;
  v16 = a1[v7];
  if ( v15 )
  {
    do
    {
      v13 = v4[v6--] == v16;
      if ( v6 )
        v17 = v13;
      else
        v17 = 0;
    }
    while ( v17 );
  }
  if ( (char)v16 > 0 && *v4 > v16 )
    return 0;
  return v13;
}
