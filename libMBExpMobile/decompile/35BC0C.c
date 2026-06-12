/*
 * func-name: sub_35BC0C
 * func-address: 0x35bc0c
 * export-type: decompile
 * callers: 0x35bcc0, 0x35c748
 * callees: none
 */

int __fastcall sub_35BC0C(int a1, unsigned int a2, int a3, __int16 a4, char a5)
{
  _DWORD *v5; // r12
  _DWORD *v6; // r6
  unsigned int v7; // r4
  bool v9; // zf
  _DWORD *v10; // r3
  int v11; // r12
  int v12; // r4
  _DWORD *v13; // r3
  int v14; // r12

  if ( a5 )
  {
    v5 = (_DWORD *)(a1 - 4);
    do
    {
      v6 = v5;
      v7 = a2 % 0xA;
      a2 /= 0xAu;
      *v5-- = *(_DWORD *)(a3 + 4 * (v7 + 4));
    }
    while ( a2 );
  }
  else if ( (a4 & 0x4A) == 0x40 )
  {
    v13 = (_DWORD *)(a1 - 4);
    do
    {
      v14 = a2 & 7;
      a2 >>= 3;
      v6 = v13;
      *v13-- = *(_DWORD *)(a3 + 4 * (v14 + 4));
    }
    while ( a2 );
  }
  else
  {
    v9 = (a4 & 0x4000) == 0;
    v10 = (_DWORD *)(a1 - 4);
    if ( v9 )
      v11 = 4;
    else
      v11 = 20;
    do
    {
      v12 = a2 & 0xF;
      a2 >>= 4;
      v6 = v10;
      *v10-- = *(_DWORD *)(a3 + 4 * (v12 + v11));
    }
    while ( a2 );
  }
  return (a1 - (int)v6) >> 2;
}
