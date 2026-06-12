/*
 * func-name: sub_9BA30
 * func-address: 0x9ba30
 * export-type: decompile
 * callers: 0x9cbec
 * callees: none
 */

int __fastcall sub_9BA30(int result)
{
  int v1; // r2
  int v2; // r1
  int i; // r3

  v1 = *(_DWORD *)(result + 4);
  if ( v1 )
  {
    v2 = *(_DWORD *)(result + 8);
    if ( v2 > 0 )
    {
      for ( i = 0; i < v2; ++i )
      {
        result = 0;
        *(_DWORD *)(v1 + 4 * i) = 0;
      }
    }
  }
  return result;
}
