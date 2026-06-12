/*
 * func-name: sub_CB52C
 * func-address: 0xcb52c
 * export-type: decompile
 * callers: 0xcb584, 0xcb648
 * callees: 0x12194, 0x12a88, 0xcb0e4
 */

int __fastcall sub_CB52C(int a1, int a2)
{
  int v4; // r0
  int v5; // r0

  do
  {
    if ( sub_CB0E4((_DWORD *)a1, *(_DWORD *)(a2 + 64)) )
      goto LABEL_4;
    *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 64);
    v4 = (*(int (__fastcall **)(int, int, int))(a1 + 16))(1, a1, a2);
  }
  while ( v4 == 8 );
  if ( v4 != 7 )
LABEL_4:
    abort();
  v5 = j_restore_core_regs();
  return _gnu_Unwind_RaiseException(v5);
}
