/*
 * func-name: Curl_debug
 * func-address: 0x3436c0
 * export-type: decompile
 * callers: 0x340d94, 0x3412f4, 0x343948, 0x3439ec, 0x343dd8, 0x34b214, 0x34b570, 0x34f4f4
 * callees: 0x512bc, 0x51c7c, 0x343660, 0x348d68
 */

int __fastcall Curl_debug(int a1, unsigned int a2, const void *a3, size_t a4, int a5)
{
  const char *v9; // r0
  const char *v10; // r3
  const char *v11; // r1
  size_t v12; // r0
  int result; // r0
  char v14[160]; // [sp+Ch] [bp-C4h] BYREF

  if ( !*(_BYTE *)(a1 + 616) )
    return sub_343660(a1, a2, a3, a4);
  if ( !a5 )
    return sub_343660(a1, a2, a3, a4);
  v9 = *(const char **)(a5 + 132);
  if ( !v9 )
    return sub_343660(a1, a2, a3, a4);
  if ( a2 == 2 )
  {
    v10 = "Header";
    v11 = "to";
    goto LABEL_8;
  }
  if ( a2 > 2 )
  {
    if ( a2 == 3 )
    {
      v10 = "Data";
      v11 = "from";
    }
    else
    {
      if ( a2 != 4 )
        return sub_343660(a1, a2, a3, a4);
      v10 = "Data";
      v11 = "to";
    }
LABEL_8:
    curl_msnprintf(v14, 160, "[%s %s %s]", v10, v11, v9);
    v12 = strlen(v14);
    result = sub_343660(a1, 0, v14, v12);
    if ( result )
      return result;
    return sub_343660(a1, a2, a3, a4);
  }
  if ( a2 == 1 )
  {
    v10 = "Header";
    v11 = "from";
    goto LABEL_8;
  }
  return sub_343660(a1, a2, a3, a4);
}
