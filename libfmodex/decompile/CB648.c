/*
 * func-name: __gnu_Unwind_Resume
 * func-address: 0xcb648
 * export-type: decompile
 * callers: 0x12df4
 * callees: 0x12194, 0x12a88, 0xcb3f4, 0xcb52c
 */

void __fastcall __noreturn _gnu_Unwind_Resume(int a1, int a2)
{
  int v4; // r0

  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_CB3F4(a1, a2, 1);
    goto LABEL_8;
  }
  v4 = (*(int (__fastcall **)(int, int, int))(a1 + 16))(2, a1, a2);
  if ( v4 == 7 )
  {
    j_restore_core_regs();
  }
  else if ( v4 != 8 )
  {
    goto LABEL_8;
  }
  sub_CB52C(a1, a2);
LABEL_8:
  abort();
}
