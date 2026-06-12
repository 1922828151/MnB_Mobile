/*
 * func-name: sub_35617C
 * func-address: 0x35617c
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x351aa0, 0x384a04, 0x384a44, 0x386178, 0x39bc20
 */

int __fastcall sub_35617C(int a1, int a2, int a3, int a4, int a5)
{
  int v7; // r9
  int v8; // r10
  wchar_t *v9; // r4
  wchar_t *v10; // r11
  int v11; // r7
  int v12; // r6
  wchar_t *v13; // r11
  wchar_t *v14; // r0
  int v15; // r8
  void *v16; // r0
  void *v17; // r0
  unsigned int *v19; // r10
  int v20; // r3
  unsigned int *v21; // r9
  int v22; // r3
  int v23; // [sp+0h] [bp-38h]
  _BYTE v24[44]; // [sp+Ch] [bp-2Ch] BYREF

  v7 = sub_386178(a2, a3, v24, 0, v24);
  v8 = sub_386178(a4, a5, v24, 0, v23);
  v9 = (wchar_t *)v8;
  v10 = (wchar_t *)v7;
  v11 = v8 + 4 * *(_DWORD *)(v8 - 12);
  v12 = v7 + 4 * *(_DWORD *)(v7 - 12);
  while ( 1 )
  {
    v15 = sub_39BC20(a1, v10, v9);
    if ( v15 )
      break;
    v13 = &v10[wcslen(v10)];
    v14 = &v9[wcslen(v9)];
    if ( v14 == (wchar_t *)v11 && v13 == (wchar_t *)v12 )
      break;
    if ( v13 == (wchar_t *)v12 )
    {
      v15 = -1;
      break;
    }
    if ( v14 == (wchar_t *)v11 )
    {
      v15 = 1;
      break;
    }
    v10 = v13 + 1;
    v9 = v14 + 1;
  }
  v16 = (void *)(v8 - 12);
  if ( (_UNKNOWN *)(v8 - 12) != &unk_2788880 )
  {
    v19 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v16);
  }
  v17 = (void *)(v7 - 12);
  if ( (_UNKNOWN *)(v7 - 12) != &unk_2788880 )
  {
    v21 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v17);
  }
  return v15;
}
