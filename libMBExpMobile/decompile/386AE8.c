/*
 * func-name: sub_386AE8
 * func-address: 0x386ae8
 * export-type: decompile
 * callers: 0x386b84, 0x386b90
 * callees: 0x519d0
 */

unsigned int __fastcall sub_386AE8(int *a1, char *s2, unsigned int a3, unsigned int a4)
{
  int v4; // r6
  unsigned int v5; // r0
  unsigned int v7; // r9
  size_t v8; // r8
  char *v9; // r7
  int v10; // r10
  unsigned __int8 *v11; // r4
  unsigned int i; // r5
  unsigned __int8 *v13; // r11
  int v14; // t1
  unsigned int v15; // r3
  int v16; // r0

  v4 = *a1;
  v5 = *(_DWORD *)(*a1 - 12);
  if ( a4 )
  {
    if ( a4 > v5 )
      return -1;
    v7 = v5 - a4;
    if ( a3 > v5 - a4 )
    {
      return -1;
    }
    else
    {
      v8 = a4 - 1;
      v9 = s2 + 1;
      v10 = (unsigned __int8)*s2;
      v11 = (unsigned __int8 *)(v4 + a3);
      for ( i = a3 + 1; ; ++i )
      {
        v13 = &v11[-v4];
        v14 = *v11++;
        v15 = i;
        if ( v14 == v10 )
        {
          v16 = memcmp(v11, v9, v8);
          v15 = i;
          if ( !v16 )
            break;
        }
        if ( v7 < v15 )
          return -1;
      }
      return (unsigned int)v13;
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
