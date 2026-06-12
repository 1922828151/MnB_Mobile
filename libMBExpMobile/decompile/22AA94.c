/*
 * func-name: _ZN14Server_network18is_auth_code_validERKi
 * func-address: 0x22aa94
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Server_network::is_auth_code_valid(Server_network *this, const int *a2)
{
  char *v2; // r12
  int i; // r3
  int v4; // r2
  int result; // r0

  v2 = (char *)this + 52;
  for ( i = 0; i < 10; ++i )
  {
    v4 = *(_DWORD *)&v2[4 * i];
    if ( v4 >= 1 )
    {
      result = 1;
      if ( *a2 == v4 )
        break;
    }
    result = 0;
  }
  return result;
}
