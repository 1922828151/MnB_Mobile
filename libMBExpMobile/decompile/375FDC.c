/*
 * func-name: sub_375FDC
 * func-address: 0x375fdc
 * export-type: decompile
 * callers: none
 * callees: 0x519d0, 0x51e20, 0x351aa0, 0x3528a4, 0x375d30, 0x3873cc, 0x38740c
 */

int __fastcall sub_375FDC(int a1, int a2)
{
  int v4; // r8
  int v5; // r9
  char *v6; // r6
  char *v7; // r7
  size_t v8; // r2
  _BOOL4 v9; // r4
  char *v10; // r0
  char *v11; // r0
  unsigned int *v13; // r6
  int v14; // r3
  unsigned int *v15; // r7
  int v16; // r3
  void *s1; // [sp+8h] [bp-28h] BYREF
  void *s2; // [sp+Ch] [bp-24h] BYREF

  if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
    return 1;
  v4 = *(_DWORD *)(*(_DWORD *)a1 + 16);
  if ( !*(_DWORD *)v4 )
    return 0;
  v5 = *(_DWORD *)(*(_DWORD *)a2 + 16);
  if ( !*(_DWORD *)v5 )
    return 0;
  if ( strcmp(*(const char **)v4, *(const char **)v5) )
    return 0;
  if ( *(_DWORD *)(v4 + 4) || *(_DWORD *)(v5 + 4) )
  {
    sub_375D30((int *)&s1, a1);
    sub_375D30((int *)&s2, a2);
    v6 = (char *)s1;
    v7 = (char *)s2;
    v8 = *((_DWORD *)s1 - 3);
    v9 = v8 == *((_DWORD *)s2 - 3) && memcmp(s1, s2, v8) == 0;
    v10 = v7 - 12;
    if ( v7 - 12 != (char *)&dword_2788890 )
    {
      v15 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v10);
      v6 = (char *)s1;
    }
    v11 = v6 - 12;
    if ( v6 - 12 != (char *)&dword_2788890 )
    {
      v13 = (unsigned int *)(v6 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v11);
    }
    return v9;
  }
  return 1;
}
