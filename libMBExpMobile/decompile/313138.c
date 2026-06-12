/*
 * func-name: _ZN14rglHash_vectorI5PartyE5clearEv
 * func-address: 0x313138
 * export-type: decompile
 * callers: 0x31266c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

Elf32_Sym *__fastcall rglHash_vector<Party>::clear(int a1)
{
  int v2; // r1
  int v3; // r2
  int v4; // r0
  unsigned __int8 *v5; // r5
  _DWORD *v6; // r7
  unsigned int i; // r8
  _DWORD *v8; // r0
  int v9; // r2
  unsigned int v10; // r0
  int v11; // r1
  int v12; // r2
  unsigned int *v13; // r0
  char *v14; // r6
  void *v15; // r5
  int v16; // r1
  signed int v17; // r7
  int v18; // r0
  unsigned int v19; // r9
  unsigned int *v20; // r10
  unsigned int *v21; // r1
  Elf32_Sym *result; // r0
  void **v23; // [sp+10h] [bp-28h]

  *(unsigned __int32 *)((char *)&stru_138B8.st_name + a1) = 0;
  v2 = -a1;
  v3 = 10007;
  do
  {
    *(_DWORD *)-v2 = -1;
    --v3;
    *(_DWORD *)(4 - v2) = -1;
    v2 -= 8;
  }
  while ( v3 );
  v4 = *(unsigned __int32 *)((char *)&stru_138B8.st_size + a1);
  v23 = (void **)((char *)&stru_138B8.st_size + a1);
  v5 = &stru_138B8.st_info + a1;
  if ( *(_DWORD *)v5 != v4 )
    *(_DWORD *)v5 = v4;
  if ( *(int *)(a1 + 80060) >= 1 )
  {
    v6 = (_DWORD *)(a1 + 80072);
    for ( i = 0; (signed int)i < *(_DWORD *)(a1 + 80060); ++i )
    {
      if ( i <= 0x2716 && *(_DWORD *)(a1 + 8 * i) == i )
      {
        v8 = (_DWORD *)(a1 + 8 * i);
      }
      else
      {
        v9 = 1;
        v10 = i % 0x2717;
        if ( *(_DWORD *)(a1 + 8 * (i % 0x2717)) != i )
        {
          do
          {
            v11 = v9;
            v10 = (int)(v10 + 79) % 10007;
            if ( *(_DWORD *)(a1 + 8 * v10) == i )
              break;
            ++v9;
          }
          while ( v11 < 1000 );
          v12 = -1;
          if ( v11 >= 1000 )
            goto LABEL_16;
        }
        v8 = (_DWORD *)(a1 + 8 * v10);
      }
      v12 = v8[1];
LABEL_16:
      *(_DWORD *)(23824 * (v12 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 80076) + 4 * (v12 >> 4)) + 4) = 0;
      v13 = *(unsigned int **)v5;
      if ( *(_DWORD *)v5 == *v6 )
      {
        v14 = 0;
        v15 = *v23;
        v16 = 1;
        v17 = (char *)v13 - (_BYTE *)*v23;
        v18 = 1;
        if ( v17 >> 2 )
          v18 = v17 >> 2;
        v19 = v18 + (v17 >> 2);
        if ( !(v19 >> 30) )
          v16 = v19 >> 30;
        if ( (v19 < v17 >> 2) | v16 )
          v19 = 0x3FFFFFFF;
        if ( v19 )
        {
          if ( v19 >= 0x40000000 )
            sub_3890B0();
          v14 = (char *)operator new(4 * v19);
        }
        v20 = (unsigned int *)&v14[4 * (v17 >> 2)];
        if ( v20 )
          *v20 = i;
        if ( v17 >> 2 )
          memmove(v14, v15, v17);
        if ( v15 )
          operator delete(v15);
        v5 = &stru_138B8.st_info + a1;
        *v23 = v14;
        *(_DWORD *)v5 = v20 + 1;
        v6 = (_DWORD *)(a1 + 80072);
        *(_DWORD *)(a1 + 80072) = &v14[4 * v19];
      }
      else
      {
        v21 = 0;
        if ( v13 )
        {
          *v13 = i;
          v21 = *(unsigned int **)v5;
        }
        *(_DWORD *)v5 = v21 + 1;
      }
    }
  }
  result = &stru_138D8;
  *(unsigned __int32 *)((char *)&stru_138D8.st_name + a1) = 0;
  return result;
}
