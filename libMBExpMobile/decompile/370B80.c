/*
 * func-name: sub_370B80
 * func-address: 0x370b80
 * export-type: decompile
 * callers: none
 * callees: 0x365698, 0x36f450, 0x36ffe8, 0x376224, 0x3873cc
 */

_DWORD *__fastcall sub_370B80(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        char a7,
        unsigned int a8,
        _DWORD *a9,
        double *a10)
{
  const char *v11; // r10
  int v12; // r2
  int v13; // r1
  void *v14; // r3
  bool v15; // zf
  unsigned int *v17; // r2
  int v18; // r1
  _DWORD v19[2]; // [sp+18h] [bp-38h] BYREF
  _DWORD *v20; // [sp+20h] [bp-30h]
  int v21; // [sp+24h] [bp-2Ch]
  _DWORD v22[2]; // [sp+28h] [bp-28h] BYREF

  v20 = a3;
  v21 = a4;
  v22[0] = &unk_278889C;
  if ( a7 )
    sub_36F450(v19, a2, a3, a4, a5, a6, a8, a9, (int)v22);
  else
    sub_36FFE8(v19, a2, a3, a4, a5, a6, a8, a9, (int)v22);
  v11 = (const char *)v22[0];
  v20 = (_DWORD *)v19[0];
  v21 = v19[1];
  v22[1] = sub_376224(v19[0]);
  std::__convert_to_v<long double>(v11, a10, a9);
  v12 = v22[0];
  v13 = v21;
  v14 = (void *)(v22[0] - 12);
  v15 = v22[0] - 12 == (_DWORD)&dword_2788890;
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
