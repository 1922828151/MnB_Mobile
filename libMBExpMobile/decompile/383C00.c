/*
 * func-name: sub_383C00
 * func-address: 0x383c00
 * export-type: decompile
 * callers: 0x353380, 0x3539f8, 0x383c60
 * callees: 0x352e0c
 */

void __fastcall sub_383C00(int a1)
{
  _DWORD *v1; // r2
  unsigned int *v3; // r3
  unsigned int v4; // r1
  _DWORD *v5; // r4

  v1 = *(_DWORD **)(a1 + 24);
  if ( v1 )
  {
    do
    {
      v3 = v1 + 3;
      __dmb(0xFu);
      do
        v4 = __ldrex(v3);
      while ( __strex(v4 - 1, v3) );
      __dmb(0xFu);
      if ( v4 )
        break;
      v5 = (_DWORD *)*v1;
      operator delete(v1);
      v1 = v5;
    }
    while ( v5 );
  }
  *(_DWORD *)(a1 + 24) = 0;
}
