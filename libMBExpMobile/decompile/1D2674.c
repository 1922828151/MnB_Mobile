/*
 * func-name: _ZN7Request14GetHostAddressEPKc
 * func-address: 0x1d2674
 * export-type: decompile
 * callers: none
 * callees: 0x514a8
 */

int __fastcall Request::GetHostAddress(Request *this, const char *a2)
{
  struct hostent *v2; // r1
  int result; // r0

  v2 = gethostbyname((const char *)this);
  result = 0;
  if ( v2 )
    return **(_DWORD **)v2->h_addr_list;
  return result;
}
