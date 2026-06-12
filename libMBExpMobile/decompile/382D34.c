/*
 * func-name: sub_382D34
 * func-address: 0x382d34
 * export-type: decompile
 * callers: 0x38a584
 * callees: 0x51244
 */

int __fastcall sub_382D34(_DWORD *a1, char *dest, int a3)
{
  int v4; // r5
  signed int v7; // r6
  _BYTE *v8; // r12
  _BYTE *v9; // r1
  int v10; // r0

  v4 = 0;
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      v7 = a3 - v4;
      v8 = (_BYTE *)a1[3];
      v9 = (_BYTE *)a1[2];
      if ( v8 != v9 )
      {
        if ( v7 >= v8 - v9 )
          v7 = v8 - v9;
        v4 += v7;
        memcpy(dest, v9, v7);
        a1[2] += v7;
        if ( a3 <= v4 )
          return v4;
        dest += v7;
      }
      v10 = (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
      if ( v10 != -1 )
      {
        ++v4;
        *dest++ = v10;
        if ( a3 > v4 )
          continue;
      }
      return v4;
    }
  }
  return v4;
}
