/*
 * func-name: Curl_setup_transfer
 * func-address: 0x34a728
 * export-type: decompile
 * callers: 0x342640, 0x342c00, 0x346094, 0x3485c0, 0x34f398
 * callees: 0x33b184, 0x33e498
 */

_DWORD *__fastcall Curl_setup_transfer(int *a1, int a2, __int64 a3, char a4, int a5, int a6, int a7)
{
  int v8; // r4
  int v9; // r7
  _DWORD *result; // r0
  int v11; // r7

  v8 = *a1;
  v9 = a2;
  result = (_DWORD *)(a2 + 1);
  if ( a2 != -1 )
    v9 = a1[a2 + 76];
  a1[115] = v9;
  v11 = a6;
  if ( a6 != -1 )
  {
    result = (_DWORD *)(4 * (a6 + 76));
    v11 = *(int *)((char *)a1 + (_DWORD)result);
  }
  a1[116] = v11;
  *(_BYTE *)(v8 + 210) = a4;
  *(_QWORD *)(v8 + 24) = a3;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 48) = a7;
  if ( a4
    || (*(_BYTE *)(v8 + 96) = 0,
        a3 > 0 && (result = Curl_pgrsSetDownloadSize((_DWORD *)v8, 96, a3, SHIDWORD(a3)), *(_BYTE *)(v8 + 210)))
    || !*(_BYTE *)(v8 + 631) )
  {
    if ( a1[115] != -1 )
      *(_DWORD *)(v8 + 184) |= 1u;
    if ( a1[116] != -1 )
    {
      if ( *(_BYTE *)(v8 + 34188) )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v8 + 34244) + 88) == 2 )
        {
          *(_DWORD *)(v8 + 156) = 1;
          *(_DWORD *)(v8 + 148) = *(_DWORD *)(v8 + 80);
          *(_DWORD *)(v8 + 152) = *(_DWORD *)(v8 + 84);
          return Curl_expire((_DWORD *)v8, 1000);
        }
        *(_DWORD *)(v8 + 156) = 2;
      }
      *(_DWORD *)(v8 + 184) |= 2u;
    }
  }
  return result;
}
