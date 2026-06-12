/*
 * func-name: sub_2EB94
 * func-address: 0x2eb94
 * export-type: decompile
 * callers: 0x2edc8
 * callees: 0xae158
 */

int __fastcall sub_2EB94(_DWORD *a1)
{
  int v2; // r5
  unsigned int v3; // r3
  _DWORD *v4; // r4
  int v5; // r1
  size_t v6; // r2
  int result; // r0

  v2 = a1[3] & 1;
  if ( !v2 )
  {
    v3 = a1[5];
    do
    {
      while ( 1 )
      {
        ++v2;
        v4 = &a1[7 * v3];
        v5 = v4[12];
        v6 = v4[11] - v5;
        if ( v6 )
          break;
        if ( ++v3 > 0x1F )
          v3 = 0;
        a1[5] = v3;
        if ( v2 == 32 )
          return 0;
      }
      result = sub_AE158(a1[4], (void *)(v4[10] + v5), v6);
      v4[12] = v4[12];
      if ( result )
        return result;
      v4[12] = 0;
      v4[11] = 0;
      v3 = a1[5] + 1;
      if ( v3 > 0x1F )
        v3 = 0;
      a1[5] = v3;
    }
    while ( v2 != 32 );
  }
  return 0;
}
