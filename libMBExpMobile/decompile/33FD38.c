/*
 * func-name: Curl_cookie_init
 * func-address: 0x33fd38
 * export-type: decompile
 * callers: 0x339ba0, 0x33fe84, 0x347f92, 0x3481bc, 0x34ca30
 * callees: 0x50f08, 0x51754, 0x519e8, 0x33f46c, 0x34c450, 0x34ef8c
 */

int __fastcall Curl_cookie_init(int a1, const char *a2, int a3, char a4)
{
  int v7; // r6
  FILE *v8; // r8
  char *v9; // r4
  char *v10; // r3
  int v11; // r2
  int v12; // r1
  FILE *v14; // r0
  void *v15; // r0
  const char *v16; // r0
  int v17; // [sp+Ch] [bp-2Ch]

  v7 = a3;
  if ( a3 )
  {
LABEL_3:
    *(_BYTE *)(v7 + 8) = 0;
    if ( !a2 )
      goto LABEL_17;
    if ( curl_strequal(a2, "-") )
    {
      *(_BYTE *)(v7 + 16) = a4;
      v17 = 0;
      v8 = (FILE *)&_sF;
LABEL_6:
      v9 = (char *)Curl_cmalloc(0x1388u);
      if ( v9 )
      {
        while ( fgets(v9, 5000, v8) )
        {
          if ( Curl_raw_nequal("Set-Cookie:", v9, 11) )
          {
            v10 = v9 + 11;
            v11 = 1;
          }
          else
          {
            v10 = v9;
            v11 = 0;
          }
          while ( 1 )
          {
            v12 = (unsigned __int8)*v10;
            if ( !*v10 || v12 != 9 && v12 != 32 )
              break;
            ++v10;
          }
          Curl_cookie_add(a1, v7, v11, v10, 0, 0);
        }
        Curl_cfree(v9);
      }
      if ( v17 )
        fclose(v8);
      goto LABEL_18;
    }
    if ( *a2 )
    {
      v14 = fopen(a2, "r");
      *(_BYTE *)(v7 + 16) = a4;
      v8 = v14;
      if ( v14 )
      {
        v17 = 1;
        goto LABEL_6;
      }
    }
    else
    {
LABEL_17:
      *(_BYTE *)(v7 + 16) = a4;
    }
LABEL_18:
    *(_BYTE *)(v7 + 8) = 1;
    return v7;
  }
  v15 = Curl_ccalloc(1u, 0x14u);
  v7 = (int)v15;
  if ( v15 )
  {
    v16 = a2;
    if ( !a2 )
      v16 = "none";
    *(_DWORD *)(v7 + 4) = Curl_cstrdup(v16);
    goto LABEL_3;
  }
  return v7;
}
