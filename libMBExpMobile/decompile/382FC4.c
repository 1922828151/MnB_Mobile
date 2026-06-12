/*
 * func-name: sub_382FC4
 * func-address: 0x382fc4
 * export-type: decompile
 * callers: 0x389fa4
 * callees: 0x510c4
 */

int __fastcall sub_382FC4(_DWORD *a1, wchar_t *s2, int a3)
{
  int v4; // r5
  wchar_t *v7; // r0
  int v8; // r6
  int v9; // r3
  int v10; // r1
  size_t v11; // r2
  int v12; // r6

  v4 = 0;
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      v7 = (wchar_t *)a1[5];
      v8 = a3 - v4;
      v9 = (a1[6] - (int)v7) >> 2;
      if ( v9 )
      {
        if ( v8 >= v9 )
          v8 = (a1[6] - (int)v7) >> 2;
        v4 += v8;
        v11 = v8;
        v12 = 4 * v8;
        wmemcpy(v7, s2, v11);
        a1[5] += v12;
        if ( a3 <= v4 )
          return v4;
        s2 = (wchar_t *)((char *)s2 + v12);
      }
      v10 = *s2++;
      if ( (*(int (__fastcall **)(_DWORD *, int))(*a1 + 52))(a1, v10) != -1 && a3 > ++v4 )
        continue;
      return v4;
    }
  }
  return v4;
}
