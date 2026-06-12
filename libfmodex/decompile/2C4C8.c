/*
 * func-name: sub_2C4C8
 * func-address: 0x2c4c8
 * export-type: decompile
 * callers: 0x2c5ec
 * callees: none
 */

int __fastcall sub_2C4C8(int result, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r12
  unsigned int v4; // r5
  unsigned int v5; // r4
  _DWORD *v6; // r3
  _DWORD *v7; // r3
  int v8; // r1
  int v9; // r3
  int v10; // r3
  int v11; // r0

  if ( (a2[6] & 4) != 0 )
  {
    v3 = a2;
  }
  else
  {
    v3 = (_DWORD *)a2[14];
    if ( !v3 )
    {
      v10 = a3[6];
      a3[11] = a2;
      a2[14] = a3;
      a3[6] = v10 | 0x10;
      return result;
    }
  }
  v4 = a3[7];
  v5 = v3[7];
  if ( v4 > v5 )
  {
    v6 = (_DWORD *)v3[14];
    if ( v6 )
    {
      while ( 1 )
      {
        v5 = v6[7];
        if ( v4 <= v5 )
        {
          v3 = v6;
          goto LABEL_8;
        }
        if ( !v6[14] )
          break;
        v6 = (_DWORD *)v6[14];
      }
      v3 = v6;
    }
LABEL_19:
    if ( v4 > v5 )
    {
      v9 = a3[6];
      a3[11] = v3;
      v3[14] = a3;
      a3[6] = v9 | 0x10;
      return result;
    }
    goto LABEL_9;
  }
LABEL_8:
  if ( !v3[14] )
    goto LABEL_19;
LABEL_9:
  v7 = (_DWORD *)v3[11];
  if ( v7 )
  {
    if ( (_DWORD *)v7[14] == v3 )
    {
      v11 = v7[6];
      v8 = v3[6];
      v7[14] = a3;
      result = v11 & v8;
      if ( (result & 4) != 0 )
      {
        a3[6] |= 0x10u;
        v8 = v3[6];
      }
    }
    else
    {
      if ( (_DWORD *)v7[12] == v3 )
        v7[12] = a3;
      else
        v7[13] = a3;
      v8 = v3[6];
    }
  }
  else
  {
    *(_DWORD *)result = a3;
    v8 = v3[6];
  }
  a3[11] = v7;
  v3[11] = a3;
  v3[6] = v8 | 0x10;
  a3[14] = v3;
  return result;
}
