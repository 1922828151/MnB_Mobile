/*
 * func-name: sub_B9B10
 * func-address: 0xb9b10
 * export-type: decompile
 * callers: 0xba3c0
 * callees: none
 */

_DWORD *__fastcall sub_B9B10(_DWORD *result)
{
  unsigned int v1; // r2
  int v2; // r12
  unsigned int v3; // r3
  int v4; // r4
  int v5; // r1
  int v6; // r12
  int i; // r2
  int v8; // r1

  if ( result )
  {
    v1 = 0;
    *(_BYTE *)(*result + 22) = 0;
    *(_BYTE *)(*result + 23) = 0;
    *(_BYTE *)(*result + 24) = 0;
    *(_BYTE *)(*result + 25) = 0;
    v2 = result[1];
    if ( v2 <= 0 )
    {
      v4 = *result;
      v3 = 0;
    }
    else
    {
      v3 = 0;
      v4 = *result;
      do
      {
        v5 = *(unsigned __int8 *)(v4 + v1++);
        v3 = dword_EFB9C[v5 ^ HIBYTE(v3)] ^ (v3 << 8);
      }
      while ( v1 != v2 );
      v1 = HIBYTE(v3);
    }
    v6 = result[3];
    if ( v6 > 0 )
    {
      for ( i = 0; i != v6; ++i )
      {
        v8 = *(unsigned __int8 *)(result[2] + i);
        v3 = dword_EFB9C[v8 ^ HIBYTE(v3)] ^ (v3 << 8);
      }
      v1 = HIBYTE(v3);
    }
    *(_BYTE *)(v4 + 22) = v3;
    *(_BYTE *)(*result + 23) = BYTE1(v3);
    *(_BYTE *)(*result + 24) = BYTE2(v3);
    *(_BYTE *)(*result + 25) = v1;
  }
  return result;
}
