/*
 * func-name: sub_3840BC
 * func-address: 0x3840bc
 * export-type: decompile
 * callers: 0x38415c, 0x384168
 * callees: 0x515f8
 */

int __fastcall sub_3840BC(_DWORD *a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r1
  unsigned int v7; // r10
  const wchar_t *v8; // r5
  unsigned int v9; // r4
  size_t v10; // r9
  wchar_t v11; // t1
  unsigned int v12; // r3
  int v13; // r0

  v5 = *(_DWORD *)(*a1 - 12);
  if ( a4 )
  {
    if ( a4 > v5 )
      return -1;
    v7 = v5 - a4;
    if ( v5 - a4 < a3 )
    {
      return -1;
    }
    else
    {
      v8 = (const wchar_t *)(*a1 + 4 * a3);
      v9 = a3 + 1;
      v10 = a4 - 1;
      while ( 1 )
      {
        v11 = *v8++;
        v12 = v9;
        if ( v11 == *(_DWORD *)a2 )
        {
          v13 = wmemcmp(v8, (const wchar_t *)(a2 + 4), v10);
          v12 = v9;
          if ( !v13 )
            break;
        }
        ++v9;
        if ( v7 < v12 )
          return -1;
      }
      return v9 - 1;
    }
  }
  else if ( a3 > v5 )
  {
    return -1;
  }
  else
  {
    return a3;
  }
}
