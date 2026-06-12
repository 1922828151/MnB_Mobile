/*
 * func-name: sub_B96A0
 * func-address: 0xb96a0
 * export-type: decompile
 * callers: 0xbb804, 0xbbd6c, 0xbbfec, 0xbc2e0
 * callees: none
 */

int __fastcall sub_B96A0(_DWORD *a1, unsigned int a2)
{
  int v2; // r4
  int v3; // r2
  int v4; // r5
  int v5; // r1
  unsigned __int8 *v6; // r12
  int v7; // r3

  if ( a2 > 0x20 )
    return -1;
  v2 = a1[4];
  v3 = a1[1];
  v4 = dword_EFB18[a2];
  v5 = a2 + v3;
  if ( *a1 < v2 - 4 )
    goto LABEL_3;
  if ( *a1 > v2 - ((v5 + 7) >> 3) )
    return -1;
  if ( !v5 )
    return 0;
LABEL_3:
  v6 = (unsigned __int8 *)a1[3];
  v7 = (int)*v6 >> v3;
  if ( v5 > 8 )
  {
    v7 |= v6[1] << (8 - v3);
    if ( v5 > 16 )
    {
      v7 |= v6[2] << (16 - v3);
      if ( v5 > 24 )
      {
        v7 |= v6[3] << (24 - v3);
        if ( v5 > 32 )
        {
          if ( v3 )
            v7 |= v6[4] << (32 - v3);
        }
      }
    }
  }
  return v7 & v4;
}
