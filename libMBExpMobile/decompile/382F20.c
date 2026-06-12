/*
 * func-name: sub_382F20
 * func-address: 0x382f20
 * export-type: decompile
 * callers: 0x38aca8
 * callees: 0x510c4
 */

int __fastcall sub_382F20(_DWORD *a1, wchar_t *s1, int a3)
{
  int v4; // r5
  const wchar_t *v7; // r1
  int v8; // r6
  int v9; // r3
  wchar_t v10; // r0
  size_t v11; // r2
  int v12; // r6

  v4 = 0;
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      v7 = (const wchar_t *)a1[2];
      v8 = a3 - v4;
      v9 = (a1[3] - (int)v7) >> 2;
      if ( v9 )
      {
        if ( v8 >= v9 )
          v8 = (a1[3] - (int)v7) >> 2;
        v4 += v8;
        v11 = v8;
        v12 = 4 * v8;
        wmemcpy(s1, v7, v11);
        a1[2] += v12;
        if ( a3 <= v4 )
          return v4;
        s1 = (wchar_t *)((char *)s1 + v12);
      }
      v10 = (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
      if ( v10 != -1 )
      {
        ++v4;
        *s1++ = v10;
        if ( a3 > v4 )
          continue;
      }
      return v4;
    }
  }
  return v4;
}
