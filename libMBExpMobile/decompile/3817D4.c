/*
 * func-name: sub_3817D4
 * func-address: 0x3817d4
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x352714, 0x352dec, 0x353604, 0x38135c, 0x3890fc
 */

int *__fastcall sub_3817D4(int *a1, const char *a2)
{
  const char *v2; // r4
  size_t v4; // r0
  int v5; // r10
  unsigned int v6; // r0
  _DWORD *v7; // r9
  int v8; // r1
  int v9; // r0
  _DWORD *v10; // r5
  unsigned __int8 *v11; // r8
  _DWORD *v12; // r7
  int v13; // t1

  v2 = a2;
  if ( a2 )
  {
    v4 = strlen(a2);
    v5 = v4;
    if ( v4 > 0x1FC00000 )
      v6 = -1;
    else
      v6 = 4 * v4;
    v7 = (_DWORD *)operator new[](v6);
    if ( v5 )
    {
      v8 = *(unsigned __int8 *)v2;
      v9 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
      if ( !v9 )
LABEL_15:
        sub_3890FC(v9);
      v10 = v7 + 1;
      v11 = (unsigned __int8 *)&v2[v5 - 1];
      v12 = v7;
      while ( 1 )
      {
        *v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 40))(v9, v8);
        if ( v2 == (const char *)v11 )
          break;
        v12 = v10;
        v13 = *(unsigned __int8 *)++v2;
        v8 = v13;
        ++v10;
        v9 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
        if ( !v9 )
          goto LABEL_15;
      }
    }
    sub_38135C(a1, (int)v7, v5);
    if ( v7 )
      operator delete[](v7);
  }
  else
  {
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  }
  return a1;
}
