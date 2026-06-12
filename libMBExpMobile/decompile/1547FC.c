/*
 * func-name: _ZN14Network_player16set_active_stateERKi
 * func-address: 0x1547fc
 * export-type: decompile
 * callers: 0xb7998, 0xc32e8, 0xc3724, 0x13f1d0, 0x140838, 0x1446b0
 * callees: none
 */

int *__fastcall Network_player::set_active_state(Network_player *this, int **a2)
{
  int v2; // r2
  int *result; // r0

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this == 1 )
  {
    --dword_7BADA8;
    v2 = *(_DWORD *)this;
  }
  if ( v2 == 2 )
  {
    --dword_7BADA8;
    --dword_7BADA4;
  }
  *(_DWORD *)this = *a2;
  result = *a2;
  if ( *a2 == (int *)((char *)&dword_0 + 1) )
  {
    ++dword_7BADA8;
    result = *a2;
  }
  if ( result == (int *)((char *)&dword_0 + 2) )
  {
    result = multiplayer_data;
    ++dword_7BADA8;
    ++dword_7BADA4;
  }
  return result;
}
