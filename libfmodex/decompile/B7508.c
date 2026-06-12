/*
 * func-name: sub_B7508
 * func-address: 0xb7508
 * export-type: decompile
 * callers: 0xb7774
 * callees: 0x12efc, 0xb4cc4, 0xb74c0
 */

int __fastcall sub_B7508(_DWORD *a1)
{
  int v2; // r3
  int (__fastcall *v3)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD); // r1
  int v4; // r1
  _DWORD *v5; // r2
  int v6; // r2
  int v7; // r3
  int result; // r0
  void *v9; // r0

  if ( !sub_B74C0((int)a1) )
    return 0;
  v2 = a1[1];
  if ( !*(_DWORD *)(v2 + 3620) )
  {
    if ( *(_UNKNOWN **)(v2 + 56) != &_sF )
    {
      v3 = *(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD))(v2 + 4);
      if ( !v3 )
        goto LABEL_9;
      if ( v3(a1, v3, 0, 0, *(_DWORD *)(v2 + 52)) != 1 )
      {
        v2 = a1[1];
        goto LABEL_9;
      }
    }
    return 0;
  }
  *(_DWORD *)(v2 + 3620) = 0;
LABEL_9:
  v4 = *(_DWORD *)(v2 + 252);
  v5 = (_DWORD *)*a1;
  *(_DWORD *)(v2 + 248) = 0;
  *v5 = 0;
  if ( v4 )
  {
    v9 = *(void **)(v2 + 452);
    if ( v9 )
    {
      free(v9);
      *(_DWORD *)(a1[1] + 452) = 0;
      v5 = (_DWORD *)*a1;
      v2 = a1[1];
      *(_DWORD *)(v2 + 252) = 0;
    }
  }
  v6 = v5[6];
  *(_DWORD *)(v2 + 236) = 0;
  *(_DWORD *)(v2 + 3616) = v6;
  *(_DWORD *)(v2 + 232) = 0;
  sub_B4CC4((_DWORD *)(v2 + 3628));
  v7 = a1[1];
  result = 1;
  *(_DWORD *)(v7 + 6144) = 0;
  *(_QWORD *)(v7 + 6128) = 0;
  return result;
}
