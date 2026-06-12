/*
 * func-name: _ZN5Agent20is_updated_by_serverERKi
 * func-address: 0xa7708
 * export-type: decompile
 * callers: 0xc6864
 * callees: none
 */

int __fastcall Agent::is_updated_by_server(Agent *this, int *a2)
{
  int v2; // r1
  int result; // r0

  v2 = *a2;
  if ( v2 == 2 || (result = 1, !v2) && *((int *)this + 68) >= 1 )
  {
    result = *((_DWORD *)this + 10);
    if ( result != 1 )
      return 0;
  }
  return result;
}
