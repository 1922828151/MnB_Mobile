/*
 * func-name: curl_mvsnprintf
 * func-address: 0x349c58
 * export-type: decompile
 * callers: 0x3439ec, 0x343dd8, 0x348d68, 0x350cf8
 * callees: 0x348d80
 */

int __fastcall curl_mvsnprintf(_BYTE *a1, int a2, char *a3, const char *a4)
{
  int result; // r0
  _BYTE *v5; // [sp+4h] [bp-1Ch] BYREF
  int v6; // [sp+8h] [bp-18h]
  int v7; // [sp+Ch] [bp-14h]

  v7 = a2;
  v5 = a1;
  v6 = 0;
  result = sub_348D80((char *)&v5, (char *)sub_348CC4, a3, a4);
  if ( v7 )
  {
    if ( v7 == v6 )
      *(v5 - 1) = 0;
    else
      *v5 = 0;
  }
  return result;
}
