/*
 * func-name: sub_36C5D4
 * func-address: 0x36c5d4
 * export-type: decompile
 * callers: 0x36c6d8, 0x36cee4
 * callees: 0x50d70
 */

int __fastcall sub_36C5D4(int a1, unsigned __int64 a2, int a3, __int16 a4, char a5)
{
  _BYTE *v7; // r6
  _BYTE *v8; // r7
  _BYTE *v10; // r3
  int v11; // r2
  char v12; // r1
  _BYTE *v13; // r3
  char v14; // r2

  if ( a5 )
  {
    v7 = (_BYTE *)(a1 - 1);
    do
    {
      v8 = v7;
      *v7-- = *(_BYTE *)(a3 + a2 % 0xA + 4);
      a2 /= 0xAu;
    }
    while ( a2 );
  }
  else if ( (a4 & 0x4A) == 0x40 )
  {
    v13 = (_BYTE *)(a1 - 1);
    do
    {
      v8 = v13;
      v14 = *(_BYTE *)(a3 + (a2 & 7) + 4);
      a2 >>= 3;
      *v13-- = v14;
    }
    while ( a2 );
  }
  else
  {
    v10 = (_BYTE *)(a1 - 1);
    if ( (a4 & 0x4000) != 0 )
      v11 = 20;
    else
      v11 = 4;
    do
    {
      v12 = *(_BYTE *)(a3 + v11 + (a2 & 0xF));
      v8 = v10;
      a2 >>= 4;
      *v10-- = v12;
    }
    while ( a2 );
  }
  return a1 - (_DWORD)v8;
}
