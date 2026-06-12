/*
 * func-name: sub_B97DC
 * func-address: 0xb97dc
 * export-type: decompile
 * callers: 0xbb9e0, 0xbcaf0, 0xbd0ec, 0xbd3dc, 0xbd434, 0xbd7c4, 0xbe38c, 0xc01a4, 0xc0ff8, 0xc1080, 0xc1168
 * callees: none
 */

int __fastcall sub_B97DC(int *a1, unsigned int a2)
{
  int v3; // r6
  int v4; // r5
  int v5; // r12
  bool v6; // nf
  int v7; // r0
  int v8; // r1
  int v9; // r7
  int result; // r0
  unsigned __int8 *v11; // r4
  int v12; // r2

  if ( a2 > 0x20 )
  {
    v3 = a1[4];
LABEL_17:
    result = -1;
    a1[3] = 0;
    *a1 = v3;
    a1[1] = 1;
    return result;
  }
  v3 = a1[4];
  v4 = *a1;
  v5 = a1[1];
  v6 = *a1 - (v3 - 4) < 0;
  v7 = dword_EFB18[a2];
  v8 = a2 + v5;
  if ( v6 != __OFSUB__(v4, v3 - 4) )
  {
    v9 = v8 + 7;
  }
  else
  {
    v9 = v8 + 7;
    if ( v4 > v3 - ((v8 + 7) >> 3) )
      goto LABEL_17;
    if ( !v8 )
      return 0;
  }
  v11 = (unsigned __int8 *)a1[3];
  v12 = (int)*v11 >> v5;
  if ( v8 > 8 )
  {
    v12 |= v11[1] << (8 - v5);
    if ( v8 > 16 )
    {
      v12 |= v11[2] << (16 - v5);
      if ( v8 > 24 )
      {
        v12 |= v11[3] << (24 - v5);
        if ( v8 > 32 )
        {
          if ( v5 )
            v12 |= v11[4] << (32 - v5);
        }
      }
    }
  }
  result = v12 & v7;
  if ( v8 >= 0 )
    v9 = v8;
  a1[1] = v8 & 7;
  *a1 = v4 + (v9 >> 3);
  a1[3] = (int)&v11[v9 >> 3];
  return result;
}
