/*
 * func-name: sub_36BE94
 * func-address: 0x36be94
 * export-type: decompile
 * callers: 0x36bf44, 0x36c268
 * callees: none
 */

int __fastcall sub_36BE94(int a1, unsigned int a2, int a3, __int16 a4, char a5)
{
  _BYTE *v5; // r12
  _BYTE *v6; // r6
  unsigned int v7; // r4
  bool v9; // zf
  _BYTE *v10; // r3
  int v11; // r12
  int v12; // r2
  int v13; // r12
  _BYTE *v14; // r3
  int v15; // r12

  if ( a5 )
  {
    v5 = (_BYTE *)(a1 - 1);
    do
    {
      v6 = v5;
      v7 = a2 % 0xA;
      a2 /= 0xAu;
      *v5-- = *(_BYTE *)(a3 + v7 + 4);
    }
    while ( a2 );
  }
  else if ( (a4 & 0x4A) == 0x40 )
  {
    v14 = (_BYTE *)(a1 - 1);
    do
    {
      v15 = a2 & 7;
      a2 >>= 3;
      v6 = v14;
      *v14-- = *(_BYTE *)(a3 + v15 + 4);
    }
    while ( a2 );
  }
  else
  {
    v9 = (a4 & 0x4000) == 0;
    v10 = (_BYTE *)(a1 - 1);
    if ( v9 )
      v11 = 4;
    else
      v11 = 20;
    v12 = a3 + v11;
    do
    {
      v13 = a2 & 0xF;
      a2 >>= 4;
      v6 = v10;
      *v10-- = *(_BYTE *)(v12 + v13);
    }
    while ( a2 );
  }
  return a1 - (_DWORD)v6;
}
