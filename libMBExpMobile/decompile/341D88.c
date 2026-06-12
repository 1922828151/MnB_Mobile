/*
 * func-name: sub_341D88
 * func-address: 0x341d88
 * export-type: decompile
 * callers: 0x341f88
 * callees: 0x51c7c, 0x340420, 0x343dd8, 0x348d68, 0x349d14, 0x34cc04, 0x3505d4
 */

int __fastcall sub_341D88(int a1, int a2, int a3, int a4, char a5)
{
  int v7; // r8
  int v8; // r1
  int v9; // r7
  int v11; // r11
  void **v12; // r10
  const char *v13; // r3
  const char *v14; // r1
  size_t v15; // r0
  const char *v16; // r2
  const char *v17; // r1
  const char *v18; // r3
  int v19; // r0
  const char *v20; // r0
  const char *v21; // r2
  int v22; // r1
  void *ptr; // [sp+8h] [bp-30h] BYREF
  _DWORD v24[11]; // [sp+Ch] [bp-2Ch] BYREF

  v7 = *(_DWORD *)a1;
  v8 = *(_DWORD *)(a2 + 4);
  if ( v8 == 2 )
  {
    v19 = Curl_output_digest();
    v9 = v19;
    if ( v19 )
      return v9;
    v18 = "Digest";
    goto LABEL_23;
  }
  if ( v8 != 1 )
  {
LABEL_4:
    *(_BYTE *)(a2 + 13) = 0;
    return 0;
  }
  if ( !a5 )
  {
    if ( *(_BYTE *)(a1 + 408) && !Curl_checkheaders(*(_DWORD *)a1, "Authorization:") )
    {
      v22 = *(_DWORD *)a1;
      v24[0] = 0;
      ptr = 0;
      v12 = (void **)(a1 + 480);
      v11 = v22;
      v13 = *(const char **)(a1 + 260);
      v14 = *(const char **)(a1 + 264);
      goto LABEL_12;
    }
LABEL_8:
    *(_BYTE *)(a2 + 12) = 1;
    goto LABEL_4;
  }
  if ( !*(_BYTE *)(a1 + 409) || Curl_checkheaders(*(_DWORD *)a1, "Proxy-authorization:") )
    goto LABEL_8;
  v11 = *(_DWORD *)a1;
  v12 = (void **)(a1 + 468);
  v13 = *(const char **)(a1 + 268);
  v14 = *(const char **)(a1 + 272);
  v24[0] = 0;
  ptr = 0;
LABEL_12:
  curl_msnprintf(v11 + 1204, 16385, "%s:%s", v13, v14);
  v15 = strlen((const char *)(v11 + 1204));
  v9 = Curl_base64_encode(v11, (char *)(v11 + 1204), v15, (int)&ptr, (int)v24);
  if ( !v9 )
  {
    v16 = (const char *)ptr;
    if ( !ptr )
      return 9;
    if ( *v12 )
    {
      Curl_cfree(*v12);
      *v12 = 0;
      v16 = (const char *)ptr;
    }
    v17 = a5 ? "Proxy-" : "";
    v9 = 27;
    *v12 = (void *)curl_maprintf("%sAuthorization: Basic %s\r\n", v17, v16);
    Curl_cfree(ptr);
    if ( *v12 )
    {
      *(_BYTE *)(a2 + 12) = 1;
      v18 = "Basic";
LABEL_23:
      if ( a5 )
      {
        v20 = *(const char **)(a1 + 268);
        v21 = "Proxy";
        if ( !v20 )
          v20 = "";
      }
      else
      {
        v20 = *(const char **)(a1 + 260);
        v21 = "Server";
        if ( !v20 )
          v20 = "";
      }
      Curl_infof(v7, "%s auth using %s with user '%s'\n", v21, v18, v20);
      v9 = 0;
      *(_BYTE *)(a2 + 13) = *(_BYTE *)(a2 + 12) ^ 1;
    }
  }
  return v9;
}
