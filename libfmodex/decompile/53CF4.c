/*
 * func-name: sub_53CF4
 * func-address: 0x53cf4
 * export-type: decompile
 * callers: 0x54498, 0x56c38
 * callees: 0x12938
 */

int __fastcall sub_53CF4(_DWORD *a1)
{
  unsigned __int8 *v2; // r1
  unsigned __int8 *v3; // r2
  char v4; // r3
  int result; // r0
  bool v6; // zf
  int v7; // r0
  unsigned __int8 v8; // r3
  unsigned __int8 *v9; // r12
  unsigned int v10; // r2
  bool v11; // cc
  int v12; // r12
  unsigned __int8 *v13; // r2
  unsigned __int8 v14; // r12
  _BYTE *v15; // r2
  unsigned __int8 v16; // r12
  char *v17; // r6
  char *v18; // r12
  unsigned __int8 v19; // r2
  char *v20; // r0

  if ( !a1[3885] )
    return 33;
  memset(a1 + 460, 0, 5 * a1[201]);
  while ( 1 )
  {
    v2 = (unsigned __int8 *)a1[3885];
    v3 = v2 + 1;
    v4 = *v2;
    result = *v2;
    a1[3885] = v2 + 1;
    if ( !v4 )
      break;
    v6 = (v4 & 0x80) == 0;
    v7 = ((_BYTE)result - 1) & 0x3F;
    if ( v4 < 0 )
      v3 = v2 + 2;
    else
      v2 = (unsigned __int8 *)a1 + v7;
    if ( v4 < 0 )
    {
      v8 = v2[1];
      v2 = (unsigned __int8 *)a1 + v7;
      a1[3885] = v3;
    }
    else
    {
      v8 = v2[1776];
    }
    if ( !v6 )
      v2[1776] = v8;
    if ( (v8 & 1) != 0 )
    {
      v9 = (unsigned __int8 *)a1[3885];
      v10 = *v9;
      v11 = v10 > 0xFD;
      a1[3885] = v9 + 1;
      v12 = 5 * v7;
      if ( v10 > 0xFD )
        v12 += (int)a1;
      else
        LOBYTE(v10) = v10 + 1;
      if ( !v11 )
        v12 += (int)a1;
      *(_BYTE *)(v12 + 1840) = v10;
      v2[1456] = v10;
    }
    if ( (v8 & 2) != 0 )
    {
      v13 = (unsigned __int8 *)a1[3885];
      v14 = *v13;
      *((_BYTE *)a1 + 5 * v7 + 1841) = *v13;
      a1[3885] = v13 + 1;
      v2[1520] = v14;
    }
    if ( (v8 & 4) != 0 )
    {
      v15 = (_BYTE *)a1[3885];
      v16 = *v15 + 1;
      *((_BYTE *)a1 + 5 * v7 + 1842) = v16;
      a1[3885] = v15 + 1;
      v2[1584] = v16;
    }
    if ( (v8 & 8) != 0 )
    {
      v17 = (char *)a1[3885];
      v18 = (char *)a1 + 5 * v7;
      v18[1843] = *v17;
      a1[3885] = v17 + 1;
      v19 = v17[1];
      v18[1844] = v19;
      a1[3885] = v17 + 2;
      LOBYTE(v18) = v18[1843];
      v2[1712] = v19;
      v2[1648] = (unsigned __int8)v18;
    }
    if ( (v8 & 0x10) != 0 )
      *((_BYTE *)a1 + 5 * v7 + 1840) = v2[1456];
    if ( (v8 & 0x20) != 0 )
      *((_BYTE *)a1 + 5 * v7 + 1841) = v2[1520];
    if ( (v8 & 0x40) != 0 )
      *((_BYTE *)a1 + 5 * v7 + 1842) = v2[1584];
    if ( (v8 & 0x80) != 0 )
    {
      v20 = (char *)a1 + 5 * v7;
      v20[1843] = v2[1648];
      v20[1844] = v2[1712];
    }
  }
  return result;
}
