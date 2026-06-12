/*
 * func-name: Curl_raw_equal
 * func-address: 0x34ef44
 * export-type: decompile
 * callers: 0x33f280, 0x33f2dc, 0x33f46c, 0x341f88, 0x342232, 0x344368, 0x345386, 0x345cd4, 0x3462c2, 0x346844, 0x347b26, 0x347bbe, 0x3481bc, 0x349d90, 0x34cc04, 0x34d008, 0x34dfe8, 0x34e5bc
 * callees: 0x34eec0
 */

bool __fastcall Curl_raw_equal(unsigned __int8 *a1, _BYTE *a2)
{
  _BYTE *v2; // r5
  int v3; // r0
  int v5; // r6
  int v6; // r5

  v2 = a1;
  v3 = *a1;
  if ( v3 )
  {
    while ( *a2 )
    {
      v5 = Curl_raw_toupper(v3);
      if ( v5 != Curl_raw_toupper((unsigned __int8)*a2) )
      {
        v3 = (unsigned __int8)*v2;
        break;
      }
      v3 = (unsigned __int8)*++v2;
      ++a2;
      if ( !*v2 )
        break;
    }
  }
  v6 = Curl_raw_toupper(v3);
  return v6 == Curl_raw_toupper((unsigned __int8)*a2);
}
