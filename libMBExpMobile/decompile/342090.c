/*
 * func-name: Curl_http
 * func-address: 0x342090
 * export-type: decompile
 * callers: none
 * callees: 0x3429da, 0x344140
 */

int __fastcall Curl_http(int *a1, _BYTE *a2)
{
  int v2; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v7; // [sp+0h] [bp-C0h]
  int v8; // [sp+4h] [bp-BCh]
  int v9; // [sp+8h] [bp-B8h]
  int v10; // [sp+Ch] [bp-B4h]
  int v11; // [sp+10h] [bp-B0h]
  int v12; // [sp+14h] [bp-ACh]
  int v13; // [sp+18h] [bp-A8h]
  int v14; // [sp+1Ch] [bp-A4h]
  int v15; // [sp+20h] [bp-A0h]
  int v16; // [sp+24h] [bp-9Ch]
  int v17; // [sp+28h] [bp-98h]
  int v18; // [sp+2Ch] [bp-94h]
  int v19; // [sp+30h] [bp-90h]
  int v20; // [sp+34h] [bp-8Ch]
  int v21; // [sp+38h] [bp-88h]
  int v22; // [sp+3Ch] [bp-84h]
  int v23; // [sp+40h] [bp-80h]
  int v24; // [sp+44h] [bp-7Ch]
  char *s; // [sp+48h] [bp-78h]
  int v26; // [sp+50h] [bp-70h]

  v2 = *a1;
  s = *(char **)(*a1 + 34212);
  v24 = *(_DWORD *)(*a1 + 492);
  *a2 = 1;
  Curl_reset_reqproto();
  if ( !*(_DWORD *)(v2 + 34244) )
    sub_3429DA(
      0,
      v3,
      v4,
      v5,
      v7,
      v8,
      v9,
      v10,
      v11,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      s,
      2536,
      v26);
  return sub_3420EA();
}
