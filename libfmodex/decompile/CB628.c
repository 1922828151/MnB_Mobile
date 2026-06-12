/*
 * func-name: __gnu_Unwind_Resume_or_Rethrow
 * func-address: 0xcb628
 * export-type: decompile
 * callers: 0x11b88
 * callees: none
 */

int __fastcall _gnu_Unwind_Resume_or_Rethrow(int a1, int a2)
{
  if ( !*(_DWORD *)(a1 + 12) )
    return j___gnu_Unwind_RaiseException();
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a2 + 60);
  return sub_CB3F4(a1, a2, 0);
}
