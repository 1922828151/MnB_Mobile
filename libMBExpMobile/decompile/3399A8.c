/*
 * func-name: curl_easy_recv
 * func-address: 0x3399a8
 * export-type: decompile
 * callers: none
 * callees: 0x33990c, 0x3437b0
 */

int __fastcall curl_easy_recv(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  int v8; // [sp+Ch] [bp-1Ch] BYREF
  int v9; // [sp+10h] [bp-18h] BYREF
  int v10; // [sp+14h] [bp-14h] BYREF

  result = sub_33990C(a1, &v10, (int)&v8);
  if ( !result )
  {
    *a4 = 0;
    result = Curl_read(v8, v10, a2, a3, &v9);
    if ( !result )
      *a4 = v9;
  }
  return result;
}
