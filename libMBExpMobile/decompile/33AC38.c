/*
 * func-name: Curl_hash_str
 * func-address: 0x33ac38
 * export-type: decompile
 * callers: none
 * callees: 0x51a30
 */

int __fastcall Curl_hash_str(unsigned __int8 *a1, int a2, unsigned int a3)
{
  unsigned __int8 *v3; // r1
  unsigned __int8 *v4; // r3
  unsigned int v5; // r0
  int v6; // r4

  v3 = &a1[a2];
  v4 = a1;
  if ( a1 >= v3 )
  {
    v5 = 5381;
  }
  else
  {
    v5 = 5381;
    do
    {
      v6 = *v4++;
      v5 = (33 * v5) ^ v6;
    }
    while ( v4 != v3 );
  }
  return v5 % a3;
}
