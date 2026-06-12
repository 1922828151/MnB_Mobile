/*
 * func-name: nv_app_force_quit_no_cleanup
 * func-address: 0x339468
 * export-type: decompile
 * callers: none
 * callees: 0x50e3c, 0x51850
 */

int __fastcall nv_app_force_quit_no_cleanup(int a1)
{
  int result; // r0
  int v3; // [sp+0h] [bp-18h]

  ANativeActivity_finish();
  *(_QWORD *)(a1 + 4) = 0;
  for ( result = *(unsigned __int8 *)(a1 + 88); (result & 1) != 0; result = *(unsigned __int8 *)(a1 + 88) )
  {
    result = ALooper_pollAll();
    if ( result < 0 )
      break;
    if ( v3 )
      (*(void (__fastcall **)(int))(v3 + 8))(a1);
  }
  return result;
}
