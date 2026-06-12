/*
 * func-name: sub_33F114
 * func-address: 0x33f114
 * export-type: decompile
 * callers: 0x33f208, 0x33fed0
 * callees: 0x349d14
 */

int __fastcall sub_33F114(int a1)
{
  const char *v1; // r1
  const char *v2; // r3
  const char *v3; // r2
  const char *v4; // r5
  const char *v5; // r8
  const char *v6; // r4
  const char *v7; // r7

  if ( *(_BYTE *)(a1 + 50) )
    v1 = "#HttpOnly_";
  else
    v1 = "";
  if ( !*(_BYTE *)(a1 + 36) )
  {
    v2 = *(const char **)(a1 + 16);
    if ( v2 )
      goto LABEL_5;
    goto LABEL_18;
  }
  v2 = *(const char **)(a1 + 16);
  if ( !v2 )
  {
LABEL_18:
    v2 = "unknown";
    goto LABEL_19;
  }
  if ( *v2 != 46 )
  {
    v3 = ".";
    goto LABEL_14;
  }
LABEL_19:
  if ( !*(_BYTE *)(a1 + 36) )
  {
LABEL_5:
    v3 = "";
    v4 = "FALSE";
    v5 = *(const char **)(a1 + 12);
    if ( v5 )
      goto LABEL_6;
LABEL_15:
    v5 = "/";
    if ( !*(_BYTE *)(a1 + 48) )
      goto LABEL_7;
    goto LABEL_16;
  }
  v3 = "";
LABEL_14:
  v4 = "TRUE";
  v5 = *(const char **)(a1 + 12);
  if ( !v5 )
    goto LABEL_15;
LABEL_6:
  if ( !*(_BYTE *)(a1 + 48) )
  {
LABEL_7:
    v6 = "FALSE";
    goto LABEL_8;
  }
LABEL_16:
  v6 = "TRUE";
LABEL_8:
  v7 = *(const char **)(a1 + 8);
  if ( !v7 )
    v7 = "";
  return curl_maprintf(
           "%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",
           v1,
           v3,
           v2,
           v4,
           v5,
           v6,
           *(_QWORD *)(a1 + 24),
           *(const char **)(a1 + 4),
           v7);
}
