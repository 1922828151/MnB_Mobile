/*
 * func-name: sub_CB2B4
 * func-address: 0xcb2b4
 * export-type: decompile
 * callers: 0xcb320, 0xcb584
 * callees: 0x11a74, 0x12038, 0x120d4, 0x12be4
 */

_DWORD *__fastcall sub_CB2B4(_DWORD *result)
{
  _DWORD *v1; // r4

  v1 = result;
  if ( (*result & 1) == 0 )
  {
    if ( (*result & 2) != 0 )
      result = (_DWORD *)j___gnu_Unwind_Restore_VFP_D();
    else
      result = (_DWORD *)j___gnu_Unwind_Restore_VFP();
  }
  if ( (*v1 & 4) == 0 )
    result = (_DWORD *)j___gnu_Unwind_Restore_VFP_D_16_to_31();
  if ( (*v1 & 8) == 0 )
    result = (_DWORD *)j___gnu_Unwind_Restore_WMMXD();
  if ( (*v1 & 0x10) == 0 )
    return (_DWORD *)j___gnu_Unwind_Restore_WMMXC();
  return result;
}
