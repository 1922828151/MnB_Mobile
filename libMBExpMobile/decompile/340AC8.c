/*
 * func-name: sub_340AC8
 * func-address: 0x340ac8
 * export-type: decompile
 * callers: 0x342640
 * callees: 0x340144, 0x340420, 0x34052c, 0x340a60
 */

int __fastcall sub_340AC8(int a1, int a2, void **a3)
{
  _BOOL4 v5; // r3
  int result; // r0
  int v7; // r0

  *(_BYTE *)(a1 + 34188) = 0;
  v5 = sub_340144(a1, a2);
  result = 0;
  if ( v5 )
  {
    v7 = Curl_checkheaders(a1, "Expect:");
    if ( v7 )
    {
      *(_BYTE *)(a1 + 34188) = Curl_compareheader(v7, "Expect:", "100-continue");
      return 0;
    }
    else
    {
      result = Curl_add_bufferf(a3, (int)"Expect: 100-continue\r\n");
      if ( !result )
        *(_BYTE *)(a1 + 34188) = 1;
    }
  }
  return result;
}
