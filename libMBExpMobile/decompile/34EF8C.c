/*
 * func-name: Curl_raw_nequal
 * func-address: 0x34ef8c
 * export-type: decompile
 * callers: 0x33fd38, 0x3403d8, 0x340420, 0x34052c, 0x340c04, 0x340f1c, 0x3410c0, 0x3412f4, 0x341ce0, 0x342232, 0x344368, 0x345686, 0x345cee, 0x345f30, 0x346740, 0x3467c8, 0x3481bc, 0x3485c0, 0x34d008, 0x34f4f4
 * callees: 0x34eec0
 */

bool __fastcall Curl_raw_nequal(unsigned __int8 *a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // r5
  int v4; // r0
  int v8; // r5
  int v9; // r7

  v3 = a1;
  v4 = *a1;
  if ( v4 )
  {
    while ( a3 )
    {
      if ( !*a2 )
        goto LABEL_5;
      v9 = Curl_raw_toupper(v4);
      if ( v9 != Curl_raw_toupper((unsigned __int8)*a2) )
      {
        v4 = (unsigned __int8)*v3;
        goto LABEL_6;
      }
      v4 = (unsigned __int8)*++v3;
      --a3;
      ++a2;
      if ( !*v3 )
        goto LABEL_5;
    }
    return 1;
  }
LABEL_5:
  if ( !a3 )
    return 1;
LABEL_6:
  v8 = Curl_raw_toupper(v4);
  return v8 == Curl_raw_toupper((unsigned __int8)*a2);
}
