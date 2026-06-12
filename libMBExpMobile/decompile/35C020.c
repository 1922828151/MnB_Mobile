/*
 * func-name: sub_35C020
 * func-address: 0x35c020
 * export-type: decompile
 * callers: 0x35c128, 0x35cb78
 * callees: 0x50d70
 */

int __fastcall sub_35C020(int a1, unsigned __int64 a2, int a3, __int16 a4, char a5)
{
  _DWORD *v7; // r6
  _DWORD *v8; // r7
  _DWORD *v10; // r3
  int v11; // r1
  int v12; // r2
  _DWORD *v13; // r3
  int v14; // r2

  if ( a5 )
  {
    v7 = (_DWORD *)(a1 - 4);
    do
    {
      v8 = v7;
      *v7-- = *(_DWORD *)(a3 + 4 * (a2 % 0xA + 4));
      a2 /= 0xAu;
    }
    while ( a2 );
  }
  else if ( (a4 & 0x4A) == 0x40 )
  {
    v13 = (_DWORD *)(a1 - 4);
    do
    {
      v8 = v13;
      v14 = *(_DWORD *)(a3 + 4 * ((a2 & 7) + 4));
      a2 >>= 3;
      *v13-- = v14;
    }
    while ( a2 );
  }
  else
  {
    v10 = (_DWORD *)(a1 - 4);
    if ( (a4 & 0x4000) != 0 )
      v11 = 20;
    else
      v11 = 4;
    do
    {
      v8 = v10;
      v12 = *(_DWORD *)(a3 + 4 * ((a2 & 0xF) + v11));
      a2 >>= 4;
      *v10-- = v12;
    }
    while ( a2 );
  }
  return (a1 - (int)v8) >> 2;
}
