/*
 * func-name: sub_C16DC
 * func-address: 0xc16dc
 * export-type: decompile
 * callers: 0xc1890, 0xc1ce0, 0xc1eb0, 0xc2104, 0xc27ac, 0xc2bc4, 0xc3b14, 0xc3f68
 * callees: 0x12e0c, 0xb9bf8, 0xba3c0, 0xba598
 */

int __fastcall sub_C16DC(int a1, int a2, _DWORD *a3, int a4, __int64 a5)
{
  __int64 v5; // r8
  int v11; // r0
  int v12; // r11
  int *v13; // r0
  int v14; // r3
  char *v15; // r0
  int v16; // r0
  int v17; // r11
  __int64 v18; // r2

  v5 = a5;
  if ( a5 > 0 )
    v5 = a5 + *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v5 > 0 || !HIDWORD(v5) && (_DWORD)v5) && *(_QWORD *)(a2 + 8) >= v5 )
        return -1;
      v11 = sub_BA3C0((int *)(a2 + 24), a3);
      v12 = v11;
      if ( v11 >= 0 )
        break;
      *(_QWORD *)(a2 + 8) -= v11;
    }
    if ( v11 )
    {
      v18 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = v18 + v11;
      return v18;
    }
    if ( !v5 )
      return -1;
    v13 = (int *)_errno();
    v14 = *(_DWORD *)(a2 + 680);
    *v13 = v12;
    if ( !v14 )
      return -128;
    if ( !*(_DWORD *)a2 )
      return -2;
    v15 = sub_BA598(a1, (void **)(a2 + 24), 8500);
    if ( !v15 )
      return -139;
    v16 = (*(int (__fastcall **)(char *, int, int, _DWORD))(a2 + 680))(v15, 1, 8500, *(_DWORD *)a2);
    v17 = v16;
    if ( v16 > 0 )
    {
      sub_B9BF8(a2 + 24, v16);
      goto LABEL_17;
    }
    if ( !v16 )
      break;
    if ( v16 == -139 )
      return -139;
LABEL_17:
    if ( v17 < 0 )
      return -128;
  }
  if ( !*(_DWORD *)_errno() )
    return -2;
  return -128;
}
