/*
 * func-name: Curl_timeleft
 * func-address: 0x339fcc
 * export-type: decompile
 * callers: 0x33a88c, 0x33a9bc, 0x33b4bc, 0x345a2c, 0x34b570, 0x34bf0c, 0x34e63c, 0x34e6c8, 0x34ec04
 * callees: 0x33de90, 0x33def0
 */

int __fastcall Curl_timeleft(_DWORD *a1, _DWORD *a2, int a3)
{
  int v4; // r0
  unsigned int v5; // r3
  int v6; // r5
  int result; // r0
  _DWORD v8[2]; // [sp+0h] [bp-28h] BYREF
  _DWORD v9[8]; // [sp+8h] [bp-20h] BYREF

  if ( !a3 )
  {
    v4 = a1[95];
    v6 = 0;
    v5 = (unsigned int)((v4 >> 31) - v4) >> 31;
    if ( v5 != 2 )
      goto LABEL_5;
LABEL_10:
    v6 = a1[96];
    goto LABEL_12;
  }
  v4 = a1[95];
  v5 = (unsigned int)((v4 >> 31) - v4) >> 31;
  if ( (int)a1[96] > 0 )
    v5 |= 2u;
  v6 = 300000;
  if ( v5 == 2 )
    goto LABEL_10;
LABEL_5:
  if ( v5 == 3 )
  {
    v6 = v4;
    if ( v4 > a1[96] )
      v6 = a1[96];
  }
  else if ( v5 == 1 )
  {
    v6 = v4;
  }
  else
  {
    result = 0;
    if ( !a3 )
      return result;
  }
LABEL_12:
  if ( !a2 )
  {
    curlx_tvnow(v8);
    a2 = v9;
    v9[0] = v8[0];
    v9[1] = v8[1];
  }
  result = v6 - curlx_tvdiff(*a2, a2[1], a1[266], a1[267]);
  if ( !result )
    return -1;
  return result;
}
