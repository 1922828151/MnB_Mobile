/*
 * func-name: sub_350BEC
 * func-address: 0x350bec
 * export-type: decompile
 * callers: 0x350cf8, 0x350d64
 * callees: 0x51034, 0x51244, 0x51c7c, 0x34c450
 */

int __fastcall sub_350BEC(_DWORD **a1, unsigned int a2, const char *a3, size_t a4, _QWORD *a5)
{
  _DWORD *v9; // r4
  int result; // r0
  _DWORD *v11; // r3
  void *v12; // r0
  int v13; // r3
  struct stat v14; // [sp+0h] [bp-90h] BYREF

  v9 = Curl_cmalloc(0x10u);
  result = 27;
  if ( v9 )
  {
    *v9 = 0;
    if ( a2 <= 1 )
    {
      if ( !a4 )
        a4 = strlen(a3);
      v12 = Curl_cmalloc(a4 + 1);
      v9[2] = v12;
      if ( !v12 )
      {
        Curl_cfree(v9);
        return 27;
      }
      memcpy(v12, a3, a4);
      v13 = v9[2];
      v9[3] = a4;
      *(_BYTE *)(v13 + a4) = 0;
      v9[1] = a2;
      v11 = *a1;
      if ( *a1 )
        goto LABEL_4;
    }
    else
    {
      v9[2] = a3;
      v9[1] = a2;
      v11 = *a1;
      if ( *a1 )
      {
LABEL_4:
        *v11 = v9;
        *a1 = v9;
        goto LABEL_5;
      }
    }
    *a1 = v9;
LABEL_5:
    if ( a5 )
    {
      if ( a2 != 3 )
      {
        *a5 += a4;
        return 0;
      }
      if ( !curl_strequal("-", (const char *)v9[2]) && !stat((const char *)v9[2], &v14) )
      {
        *a5 += *(_QWORD *)&v14.st_blksize;
        return 0;
      }
    }
    return 0;
  }
  return result;
}
