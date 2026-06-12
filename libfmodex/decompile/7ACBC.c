/*
 * func-name: sub_7ACBC
 * func-address: 0x7acbc
 * export-type: decompile
 * callers: 0x7b6a8, 0x80324
 * callees: none
 */

int __fastcall sub_7ACBC(int a1, int a2, int a3)
{
  int v4; // r12
  int v5; // r3
  int v6; // r1

  if ( a3 != a2 )
    return 37;
  v4 = *(__int16 *)(a1 + 120);
  if ( *(_WORD *)(a1 + 120) || *(float *)(a1 + 124) != 1.0 )
    return 63;
  if ( a3 > 0 )
  {
    do
    {
      v5 = 0;
      v6 = *(_DWORD *)(a1 + 40);
      do
      {
        if ( v4 == v5 )
        {
          if ( *(float *)(v6 + 4 * v4) != 1.0 )
            return 63;
        }
        else if ( *(float *)(v6 + 4 * v5) != 0.0 )
        {
          return 63;
        }
        ++v5;
      }
      while ( v5 != a3 );
      ++v4;
      a1 += 4;
    }
    while ( v4 != a3 );
  }
  return 0;
}
