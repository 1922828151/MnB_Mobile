/*
 * func-name: sub_360720
 * func-address: 0x360720
 * export-type: decompile
 * callers: none
 * callees: 0x35ef84, 0x35fb38, 0x365698, 0x376224, 0x3873cc
 */

_DWORD *__fastcall sub_360720(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        wchar_t a4,
        _DWORD *a5,
        int a6,
        char a7,
        unsigned int a8,
        _DWORD *a9,
        int a10)
{
  char *v11; // r10
  char *v12; // r2
  wchar_t v13; // r1
  char *v14; // r3
  bool v15; // zf
  unsigned int *v17; // r2
  int v18; // r1
  _DWORD v19[2]; // [sp+18h] [bp-38h] BYREF
  _DWORD *v20; // [sp+20h] [bp-30h]
  wchar_t v21; // [sp+24h] [bp-2Ch]
  char *v22; // [sp+28h] [bp-28h] BYREF
  int v23; // [sp+2Ch] [bp-24h] BYREF

  v20 = a3;
  v21 = a4;
  v22 = (char *)&unk_278889C;
  if ( a7 )
    sub_35FB38(v19, a2, a3, a4, a5, a6, a8, a9, (int)&v22);
  else
    sub_35EF84(v19, a2, a3, a4, a5, a6, a8, a9, (int)&v22);
  v11 = v22;
  v20 = (_DWORD *)v19[0];
  v21 = v19[1];
  v23 = sub_376224(v19[0]);
  std::__convert_to_v<long double>(v11, a10, a9, &v23);
  v12 = v22;
  v13 = v21;
  v14 = v22 - 12;
  v15 = v22 - 12 == (char *)&dword_2788890;
  *a1 = v20;
  a1[1] = v13;
  if ( !v15 )
  {
    v17 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v14);
  }
  return a1;
}
