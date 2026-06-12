/*
 * func-name: sub_39FE48
 * func-address: 0x39fe48
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall sub_39FE48(int a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // r1
  int v5; // t1

  if ( a2 < a3 )
  {
    v4 = a2 - 1;
    do
    {
      v5 = *(unsigned __int8 *)++v4;
      *a4++ = *(_DWORD *)(a1 + 4 * (v5 + 36));
    }
    while ( v4 != a3 - 1 );
  }
  return a3;
}
