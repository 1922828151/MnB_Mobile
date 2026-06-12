/*
 * func-name: Curl_getformdata
 * func-address: 0x350d64
 * export-type: decompile
 * callers: 0x342232, 0x3511f0
 * callees: 0x50ea8, 0x512bc, 0x51754, 0x519e8, 0x3439ec, 0x34c450, 0x3508f0, 0x3509e8, 0x350bb4, 0x350bec, 0x350cf8
 */

int __fastcall Curl_getformdata(int a1, _DWORD *a2, int *a3, const char *a4, _DWORD *a5)
{
  int *v5; // r10
  int v7; // r5
  char *v8; // r11
  int v9; // r3
  int v10; // r0
  int *v11; // r9
  const char *v12; // r3
  _DWORD *v13; // r4
  int v14; // r0
  int v16; // r3
  _BOOL4 v17; // r3
  int *v18; // r4
  int v19; // r4
  int v20; // r2
  size_t v21; // r3
  const char *v22; // r2
  size_t v23; // r3
  FILE *v24; // r0
  int v25; // r0
  void *v26; // r4
  const char *v27; // r3
  int v28; // r0
  int v29; // r3
  char *ptr; // [sp+10h] [bp-268h]
  __int64 v33; // [sp+38h] [bp-240h] BYREF
  void *v34; // [sp+44h] [bp-234h] BYREF
  _DWORD *v35; // [sp+48h] [bp-230h] BYREF
  char v36[512]; // [sp+4Ch] [bp-22Ch] BYREF

  v5 = a3;
  v33 = 0;
  v35 = 0;
  *a2 = 0;
  v7 = 0;
  if ( !a3 )
    return v7;
  v7 = 27;
  ptr = Curl_FormBoundary();
  if ( !ptr )
    return v7;
  if ( !a4 )
    a4 = "Content-Type: multipart/form-data";
  v7 = sub_350CF8(&v35, 0, "%s; boundary=%s\r\n", a4, ptr);
  if ( v7 )
  {
    Curl_cfree(ptr);
    return v7;
  }
  v34 = v35;
  v8 = 0;
LABEL_8:
  if ( v33 && (v7 = sub_350CF8(&v35, &v33, "\r\n")) != 0
    || (v7 = sub_350CF8(&v35, &v33, "--%s\r\n", ptr)) != 0
    || (v7 = sub_350CF8(&v35, &v33, "Content-Disposition: form-data; name=\"")) != 0
    || (v7 = sub_350BEC(&v35, 0, (const char *)v5[1], v5[2], &v33)) != 0
    || (v7 = sub_350CF8(&v35, &v33, "\"")) != 0 )
  {
LABEL_29:
    Curl_formclean(&v34);
    Curl_cfree(ptr);
    return v7;
  }
  v9 = 0;
  if ( v5[9] )
  {
    v8 = Curl_FormBoundary();
    v10 = sub_350CF8(&v35, &v33, "\r\nContent-Type: multipart/mixed, boundary=%s\r\n", v8);
    if ( v10 )
    {
LABEL_54:
      v7 = v10;
      goto LABEL_29;
    }
    v9 = v5[9];
  }
  v11 = v5;
  if ( !v9 )
  {
    do
    {
      v20 = v5[10];
      if ( (v20 & 0x51) != 0 )
      {
        if ( v5[11] )
        {
          v7 = sub_350CF8(&v35, &v33, "; filename=\"%s\"");
          goto LABEL_21;
        }
        if ( (v20 & 1) == 0 )
          goto LABEL_21;
        v28 = sub_350BB4((const char *)v5[3]);
        v29 = v5[11];
        v26 = (void *)v28;
        if ( !v29 )
          v29 = v28;
        v7 = sub_350CF8(&v35, &v33, "; filename=\"%s\"", v29);
        if ( !v26 )
        {
LABEL_21:
          if ( !v7 )
            goto LABEL_22;
          goto LABEL_29;
        }
LABEL_67:
        Curl_cfree(v26);
        goto LABEL_21;
      }
LABEL_22:
      v12 = (const char *)v11[7];
      if ( v12 )
      {
        v7 = sub_350CF8(&v35, &v33, "\r\nContent-Type: %s", v12);
        if ( v7 )
          goto LABEL_29;
      }
      v13 = (_DWORD *)v11[8];
      if ( v13 )
      {
        while ( 1 )
        {
          v14 = sub_350CF8(&v35, &v33, "\r\n%s", *v13);
          if ( v14 )
            break;
          v13 = (_DWORD *)v13[1];
          if ( !v13 )
            goto LABEL_31;
        }
        v7 = v14;
        goto LABEL_29;
      }
      if ( v7 )
        goto LABEL_29;
LABEL_31:
      v7 = sub_350CF8(&v35, &v33, "\r\n\r\n");
      if ( v7 )
        goto LABEL_29;
      v16 = v5[10];
      if ( v16 << 30 )
      {
        if ( curl_strequal("-", (const char *)v11[3]) )
          goto LABEL_51;
        v24 = fopen((const char *)v11[3], "rb");
        if ( !v24 )
        {
          if ( a1 )
            Curl_failf(a1, "couldn't open file \"%s\"\n", (const char *)v11[3]);
          v7 = 26;
          *a2 = 0;
          goto LABEL_29;
        }
        if ( v24 == (FILE *)_sF )
        {
LABEL_51:
          while ( 1 )
          {
            v21 = fread(v36, 1u, 0x200u, (FILE *)_sF);
            if ( !v21 )
              break;
            v10 = sub_350BEC(&v35, 1u, v36, v21, &v33);
            if ( v10 )
              goto LABEL_54;
          }
          v17 = 1;
        }
        else
        {
          fclose(v24);
          v7 = sub_350BEC(&v35, 3u, (const char *)v11[3], 0, &v33);
          v17 = v7 == 0;
        }
      }
      else
      {
        if ( (v16 & 0x10) != 0 )
        {
          v22 = (const char *)v5[5];
          v23 = v5[6];
LABEL_56:
          v7 = sub_350BEC(&v35, 1u, v22, v23, &v33);
          v17 = v7 == 0;
          goto LABEL_38;
        }
        if ( (v16 & 0x40) == 0 )
        {
          v22 = (const char *)v5[3];
          v23 = v5[4];
          goto LABEL_56;
        }
        v7 = sub_350BEC(&v35, 2u, (const char *)v5[12], v5[4], &v33);
        v17 = v7 == 0;
      }
LABEL_38:
      v18 = (int *)v11[9];
      v11 = v18;
      if ( !v17 || !v18 )
      {
        if ( !v7 )
        {
          if ( !v5[9] || (v7 = sub_350CF8(&v35, &v33, "\r\n--%s--", v8), Curl_cfree(v8), !v7) )
          {
            v5 = (int *)*v5;
            if ( v5 )
              goto LABEL_8;
            v7 = sub_350CF8(&v35, &v33, "\r\n--%s--\r\n", ptr);
            if ( !v7 )
            {
              v19 = HIDWORD(v33);
              *a5 = v33;
              a5[1] = v19;
              Curl_cfree(ptr);
              *a2 = v34;
              return v7;
            }
          }
        }
        goto LABEL_29;
      }
    }
    while ( !v5[9] );
  }
  if ( v11[11] )
  {
    v7 = sub_350CF8(
           &v35,
           &v33,
           "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\"",
           v8,
           (const char *)v11[11]);
    goto LABEL_21;
  }
  v25 = sub_350BB4((const char *)v11[3]);
  v26 = (void *)v25;
  if ( v25 )
  {
    v27 = (const char *)v11[11];
    if ( !v27 )
      v27 = (const char *)v25;
    v7 = sub_350CF8(&v35, &v33, "\r\n--%s\r\nContent-Disposition: attachment; filename=\"%s\"", v8, v27);
    goto LABEL_67;
  }
  Curl_formclean(&v34);
  v7 = 27;
  Curl_cfree(ptr);
  return v7;
}
