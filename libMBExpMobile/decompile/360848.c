/*
 * func-name: sub_360848
 * func-address: 0x360848
 * export-type: decompile
 * callers: none
 * callees: 0x35848c, 0x35ef84, 0x35fb38, 0x384c08, 0x385a90, 0x3873cc
 */

_DWORD *__fastcall sub_360848(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        wchar_t a4,
        _DWORD *a5,
        int a6,
        char a7,
        unsigned int a8,
        _DWORD *a9,
        int *a10)
{
  void *v12; // r9
  int v13; // r3
  int v14; // r6
  int v15; // r3
  int v16; // r10
  int v17; // r6
  wchar_t v18; // r1
  void *v19; // r2
  unsigned int *v21; // r3
  int v22; // r1
  _DWORD v23[2]; // [sp+18h] [bp-40h] BYREF
  _DWORD *v24; // [sp+20h] [bp-38h]
  wchar_t v25; // [sp+24h] [bp-34h]
  _DWORD v26[10]; // [sp+2Ch] [bp-2Ch] BYREF

  v24 = a3;
  v25 = a4;
  v26[0] = &unk_278889C;
  v12 = sub_35848C(a8 + 108);
  if ( a7 )
    sub_35FB38(v23, a2, v24, v25, a5, a6, a8, a9, (int)v26);
  else
    sub_35EF84(v23, a2, v24, v25, a5, a6, a8, a9, (int)v26);
  v13 = v26[0];
  v14 = *(_DWORD *)(v26[0] - 12);
  v24 = (_DWORD *)v23[0];
  v25 = v23[1];
  if ( v14 )
  {
    sub_385A90(a10, v14, 0);
    v15 = *a10;
    v16 = v26[0];
    v17 = v26[0] + v14;
    if ( *(int *)(*a10 - 4) >= 0 )
    {
      sub_384C08(a10);
      v15 = *a10;
    }
    (*(void (__fastcall **)(void *, int, int, int))(*(_DWORD *)v12 + 44))(v12, v16, v17, v15);
    v13 = v26[0];
  }
  v18 = v25;
  v19 = (void *)(v13 - 12);
  *a1 = v24;
  a1[1] = v18;
  if ( (int *)(v13 - 12) != &dword_2788890 )
  {
    v21 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v19);
  }
  return a1;
}
