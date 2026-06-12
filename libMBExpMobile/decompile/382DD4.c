/*
 * func-name: sub_382DD4
 * func-address: 0x382dd4
 * export-type: decompile
 * callers: 0x389e70
 * callees: 0x51244
 */

int __fastcall sub_382DD4(_DWORD *a1, unsigned __int8 *src, int a3)
{
  int v4; // r5
  signed int v7; // r6
  _BYTE *v8; // r12
  _BYTE *v9; // r0
  int v10; // r1

  v4 = 0;
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      v7 = a3 - v4;
      v8 = (_BYTE *)a1[6];
      v9 = (_BYTE *)a1[5];
      if ( v8 != v9 )
      {
        if ( v7 >= v8 - v9 )
          v7 = v8 - v9;
        v4 += v7;
        memcpy(v9, src, v7);
        a1[5] += v7;
        if ( a3 <= v4 )
          return v4;
        src += v7;
      }
      v10 = *src++;
      if ( (*(int (__fastcall **)(_DWORD *, int))(*a1 + 52))(a1, v10) != -1 && a3 > ++v4 )
        continue;
      return v4;
    }
  }
  return v4;
}
