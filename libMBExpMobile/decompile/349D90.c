/*
 * func-name: Curl_parsenetrc
 * func-address: 0x349d90
 * export-type: decompile
 * callers: 0x34626e
 * callees: 0x50f08, 0x512bc, 0x5143c, 0x51604, 0x51754, 0x519b8, 0x519e8, 0x51ba4, 0x348a38, 0x349d14, 0x34ef44
 */

int __fastcall Curl_parsenetrc(int a1, char *a2, char *a3, char *a4)
{
  int v7; // r9
  int v8; // r5
  char *v9; // r4
  char *v11; // r0
  __uid_t v12; // r0
  struct passwd *v13; // r0
  int v14; // [sp+0h] [bp-170h]
  _BOOL4 v15; // [sp+4h] [bp-16Ch]
  int v16; // [sp+Ch] [bp-164h]
  int v17; // [sp+10h] [bp-160h]
  FILE *stream; // [sp+1Ch] [bp-154h]
  char *filename; // [sp+2Ch] [bp-144h]
  int v20; // [sp+34h] [bp-13Ch]
  int v21; // [sp+38h] [bp-138h]
  char *ptr; // [sp+3Ch] [bp-134h]
  char *save_ptr; // [sp+40h] [bp-130h] BYREF
  char v24[256]; // [sp+44h] [bp-12Ch] BYREF

  filename = a4;
  v15 = *a2 != 0;
  if ( a4 )
  {
    v21 = 0;
    v20 = 0;
    ptr = 0;
  }
  else
  {
    v11 = curl_getenv("HOME");
    v20 = 1;
    ptr = v11;
    if ( !v11 )
    {
      v12 = geteuid();
      v13 = getpwuid(v12);
      if ( !v13 )
        return -1;
      ptr = v13->pw_gecos;
      if ( !ptr )
        return -1;
      v20 = 0;
    }
    filename = curl_maprintf("%s%s%s", ptr, "/", ".netrc");
    v21 = 1;
    if ( !filename )
    {
      if ( v20 )
      {
        Curl_cfree(ptr);
        return -1;
      }
      return -1;
    }
  }
  stream = fopen(filename, "r");
  v17 = 1;
  if ( stream )
  {
    v16 = 0;
    v14 = 0;
    v7 = 0;
    v8 = 0;
    while ( fgets(v24, 256, stream) )
    {
LABEL_7:
      v9 = strtok_r(v24, " \t\n", &save_ptr);
      if ( v9 )
      {
        while ( !*a2 || !*a3 )
        {
          if ( v8 == 1 )
          {
            v8 = 0;
            if ( Curl_raw_equal(a1, v9) )
            {
              v8 = 3;
              v17 = 0;
            }
          }
          else if ( v8 )
          {
            if ( v7 )
            {
              if ( v15 )
                v16 = Curl_raw_equal(a2, v9);
              else
                strncpy(a2, v9, 0x3Fu);
              v7 = 0;
            }
            else if ( v14 )
            {
              if ( v16 || (v14 = 0, !v15) )
              {
                strncpy(a3, v9, 0x3Fu);
                v14 = 0;
              }
            }
            else if ( Curl_raw_equal("login", v9) )
            {
              v7 = 1;
            }
            else if ( Curl_raw_equal("password", v9) )
            {
              v14 = 1;
            }
            else if ( Curl_raw_equal("machine", v9) )
            {
              v16 = 0;
              v8 = 1;
            }
          }
          else
          {
            v8 = Curl_raw_equal("machine", v9) != 0;
          }
          v9 = strtok_r(0, " \t\n", &save_ptr);
          if ( !v9 )
          {
            if ( fgets(v24, 256, stream) )
              goto LABEL_7;
            goto LABEL_15;
          }
        }
        break;
      }
    }
LABEL_15:
    fclose(stream);
  }
  if ( v20 )
    Curl_cfree(ptr);
  if ( v21 )
    Curl_cfree(filename);
  return v17;
}
