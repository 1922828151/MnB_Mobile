/*
 * func-name: sub_33C59C
 * func-address: 0x33c59c
 * export-type: decompile
 * callers: 0x33c62c, 0x33ce78
 * callees: 0x344070, 0x344088, 0x34a568
 */

int __fastcall sub_33C59C(_DWORD *a1, _DWORD *a2)
{
  int v2; // r3
  _DWORD *v3; // r4
  int v4; // r2
  int result; // r0
  int v6; // r0
  int (*v7)(void); // r3
  int v8; // r2

  v2 = a1[2];
  if ( *(_BYTE *)(v2 + 34189) )
    return 0;
  v3 = (_DWORD *)a1[3];
  if ( !v3 )
    return 0;
  v4 = a1[4];
  if ( (unsigned int)(v4 - 2) <= 0xC )
  {
    *v3 = v2;
    v4 = a1[4];
  }
  switch ( v4 )
  {
    case 3:
    case 4:
      v8 = a1[3];
      result = 1;
      *a2 = *(_DWORD *)(v8 + 304);
      if ( !*(_BYTE *)(v8 + 418) )
        result = 0x10000;
      break;
    case 5:
      result = Curl_protocol_getsock(a1[3], a2, 5);
      break;
    case 7:
    case 8:
      result = Curl_doing_getsock(a1[3], a2, 5);
      break;
    case 9:
      v6 = a1[3];
      if ( !v6 )
        return 0;
      v7 = *(int (**)(void))(*(_DWORD *)(v6 + 448) + 40);
      if ( !v7 )
        return 0;
      result = v7();
      break;
    case 10:
    case 11:
    case 12:
      result = Curl_single_getsock(a1[3], a2, 5);
      break;
    default:
      return 0;
  }
  return result;
}
