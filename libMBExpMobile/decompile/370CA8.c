/*
 * func-name: sub_370CA8
 * func-address: 0x370ca8
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x36869c, 0x36f450, 0x36ffe8, 0x3873cc, 0x3875c8, 0x388430, 0x39c7f4
 */

_DWORD *__fastcall sub_370CA8(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        char a7,
        unsigned int a8,
        _DWORD *a9,
        void **a10)
{
  _BYTE *v12; // r9
  char *v13; // r3
  int v14; // r6
  void *v15; // r10
  const void *v16; // r11
  char *v17; // r6
  int v18; // r1
  char *v19; // r2
  unsigned int *v21; // r3
  int v22; // r1
  _DWORD v23[2]; // [sp+18h] [bp-40h] BYREF
  _DWORD *v24; // [sp+20h] [bp-38h]
  int v25; // [sp+24h] [bp-34h]
  void *src[10]; // [sp+2Ch] [bp-2Ch] BYREF

  v24 = a3;
  v25 = a4;
  src[0] = &unk_278889C;
  v12 = sub_36869C(a8 + 108);
  if ( a7 )
    sub_36F450(v23, a2, v24, v25, a5, a6, a8, a9, (int)src);
  else
    sub_36FFE8(v23, a2, v24, v25, a5, a6, a8, a9, (int)src);
  v13 = (char *)src[0];
  v14 = *((_DWORD *)src[0] - 3);
  v24 = (_DWORD *)v23[0];
  v25 = v23[1];
  if ( v14 )
  {
    sub_388430(a10, v14, 0);
    v15 = *a10;
    v16 = src[0];
    v17 = (char *)src[0] + v14;
    if ( *((int *)*a10 - 1) >= 0 )
    {
      sub_3875C8(a10);
      v15 = *a10;
    }
    if ( v12[28] == 1 )
    {
      memcpy(v15, v16, v17 - (_BYTE *)v16);
      v13 = (char *)src[0];
    }
    else
    {
      if ( !v12[28] )
        sub_39C7F4(v12);
      (*(void (__fastcall **)(_BYTE *, const void *, char *, void *))(*(_DWORD *)v12 + 28))(v12, v16, v17, v15);
      v13 = (char *)src[0];
    }
  }
  v18 = v25;
  v19 = v13 - 12;
  *a1 = v24;
  a1[1] = v18;
  if ( v13 - 12 != (char *)&dword_2788890 )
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
