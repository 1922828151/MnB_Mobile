/*
 * func-name: sub_344368
 * func-address: 0x344368
 * export-type: decompile
 * callers: 0x345686
 * callees: 0x50f68, 0x51c7c, 0x34ef44, 0x34ef8c
 */

int __fastcall sub_344368(const char *a1, const char *a2)
{
  size_t v5; // r6
  char *v6; // r0
  size_t v7; // r9
  size_t v8; // r4
  size_t i; // r5
  size_t v10; // r4

  if ( !a2 || !*a2 )
    return 0;
  if ( !Curl_raw_equal("*", a2) )
  {
    v5 = strlen(a2);
    v6 = strchr(a1, 58);
    v7 = v6 - a1;
    if ( !v6 )
      v7 = strlen(a1);
    if ( v5 )
    {
      v8 = 0;
      while ( 1 )
      {
        do
        {
          if ( !strchr(", ", (unsigned __int8)a2[v8]) )
            break;
          ++v8;
        }
        while ( v5 > v8 );
        if ( v8 == v5 )
          break;
        for ( i = v8; v5 > i; ++i )
        {
          if ( strchr(", ", (unsigned __int8)a2[i]) )
            break;
        }
        v10 = v8 + (a2[v8] == 46);
        if ( v7 >= i - v10
          && Curl_raw_nequal(&a2[v10], &a1[v7 - i + v10], i - v10)
          && (v7 == i - v10 || a1[v7 - i - 1 + v10] == 46) )
        {
          return 1;
        }
        v8 = i + 1;
        if ( v5 <= i + 1 )
          return 0;
      }
    }
    return 0;
  }
  return 1;
}
