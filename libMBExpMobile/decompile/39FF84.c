/*
 * func-name: sub_39FF84
 * func-address: 0x39ff84
 * export-type: decompile
 * callers: 0x39c864, 0x39c8e8, 0x39c94c
 * callees: 0x518a4, 0x51db4, 0x39fad4
 */

wctype_t __fastcall sub_39FF84(int a1)
{
  int v2; // r5
  wint_t v3; // r4
  wint_t v4; // r0
  int v5; // r0
  int v6; // r5
  int i; // r4
  int v8; // r0
  int v9; // r6
  int v10; // r5
  int v11; // r4
  int v12; // r1
  wctype_t result; // r0

  v2 = a1 + 12;
  v3 = 0;
  do
  {
    v4 = v3++;
    v5 = wctob(v4);
    if ( v5 == -1 )
    {
      *(_BYTE *)(a1 + 12) = 0;
      goto LABEL_5;
    }
    *(_BYTE *)++v2 = v5;
  }
  while ( v3 != 128 );
  *(_BYTE *)(a1 + 12) = 1;
LABEL_5:
  v6 = a1 + 140;
  for ( i = 0; i != 256; ++i )
  {
    v8 = i;
    *(_DWORD *)(v6 + 4) = btowc(v8);
    v6 += 4;
  }
  v9 = a1;
  v10 = a1;
  v11 = 0;
  do
  {
    v12 = 1 << v11++;
    *(_BYTE *)(++v9 + 1167) = v12;
    result = sub_39FAD4(a1, (unsigned __int8)v12);
    v10 += 4;
    *(_DWORD *)(v10 + 1180) = result;
  }
  while ( v11 != 16 );
  return result;
}
