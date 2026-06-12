/*
 * func-name: sub_390CCC
 * func-address: 0x390ccc
 * export-type: decompile
 * callers: none
 * callees: 0x3873cc
 */

int __fastcall sub_390CCC(int a1)
{
  int v1; // r4
  void *v2; // r0
  unsigned int *v4; // r3
  int v5; // r2
  int v6; // [sp+4h] [bp-14h] BYREF

  (*(void (__fastcall **)(int *))(**(_DWORD **)(a1 + 12) + 12))(&v6);
  v1 = v6;
  v2 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_2788890 )
  {
    v4 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v2);
  }
  return v1;
}
