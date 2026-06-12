/*
 * func-name: sub_39FCE8
 * func-address: 0x39fce8
 * export-type: decompile
 * callers: none
 * callees: 0x51bd4
 */

unsigned int __fastcall sub_39FCE8(int a1, unsigned int a2, unsigned int a3, _BYTE *a4)
{
  _BYTE *v5; // r8
  unsigned int v6; // r6
  unsigned int v7; // r10
  int v8; // r4
  int v9; // r5
  char v10; // r7
  int v11; // r11
  wctype_t v12; // r1

  v5 = a4;
  if ( a2 < a3 )
  {
    v6 = a2 + 4;
    v7 = (unsigned int)&a4[((a3 + 3 - (a2 + 4)) >> 2) + 1];
    do
    {
      v8 = 0;
      v9 = a1;
      v10 = 0;
      v11 = a1;
      do
      {
        v12 = *(_DWORD *)(v9 + 1184);
        ++v8;
        v9 += 4;
        ++v11;
        if ( iswctype(*(_DWORD *)(v6 - 4), v12) )
          v10 |= *(_BYTE *)(v11 + 1167);
      }
      while ( v8 != 16 );
      *v5++ = v10;
      v6 += 4;
    }
    while ( v5 != (_BYTE *)v7 );
  }
  return a3;
}
