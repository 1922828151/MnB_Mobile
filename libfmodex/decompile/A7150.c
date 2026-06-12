/*
 * func-name: sub_A7150
 * func-address: 0xa7150
 * export-type: decompile
 * callers: 0xa7fec
 * callees: 0x12adc, 0x12f14, 0x2b43c, 0xa6dcc, 0xa87e0, 0xa8b18, 0xaa030, 0xaa180, 0xaa1a8, 0xaa1c4, 0xaa1e8, 0xaa2f8, 0xaa340, 0xaa3a4, 0xaa568, 0xae0a8, 0xae158, 0xae1f8, 0xae370
 */

int __fastcall sub_A7150(int a1, int a2, int a3, int a4, _BYTE *a5, unsigned __int16 a6, int *a7)
{
  int v8; // r4
  int v9; // r7
  int v10; // r0
  int i; // r0
  int v12; // r12
  int v13; // r10
  size_t v14; // r0
  int v15; // r0
  int v16; // r3
  bool v17; // zf
  bool v18; // cc
  int v20; // r0
  _BYTE *v21; // r3
  int v22; // r12
  int v23; // r0
  int v24; // r0
  const void *v25; // r3
  const char *v26; // r2
  int v27; // r2
  int v28; // r3
  bool v29; // zf
  int v30; // r2
  int v31; // r0
  int v32; // r0
  int v33; // r3
  int v34; // r7
  int v35; // r0
  const void *v36; // r3
  const char *v37; // r2
  int v38; // r8
  int v39; // r7
  int v40; // r0
  int v41; // r7
  int v42; // r0
  int v43; // r7
  int v44; // r0
  int v45; // r7
  const void *v46; // r7
  int v47; // r0
  const void *v48; // r6
  int v49; // r0
  const void *v50; // r7
  int v51; // r0
  const void *v52; // r7
  int v53; // r0
  int v54; // r0
  const void *v55; // r7
  int v56; // r0
  int v57; // r7
  const void *v58; // r7
  int v59; // r0
  int v60; // [sp+18h] [bp-890h]
  int v61; // [sp+18h] [bp-890h]
  int v62; // [sp+18h] [bp-890h]
  int v63; // [sp+18h] [bp-890h]
  int v64; // [sp+18h] [bp-890h]
  const void *v65; // [sp+18h] [bp-890h]
  const void *v66; // [sp+18h] [bp-890h]
  const void *v67; // [sp+18h] [bp-890h]
  const void *v68; // [sp+18h] [bp-890h]
  int v70; // [sp+28h] [bp-880h]
  int v73; // [sp+34h] [bp-874h]
  int v74; // [sp+44h] [bp-864h]
  int v75; // [sp+48h] [bp-860h]
  _BYTE v76[1024]; // [sp+50h] [bp-858h] BYREF
  _BYTE v77[944]; // [sp+450h] [bp-458h] BYREF
  char s[32]; // [sp+850h] [bp-58h] BYREF
  int v79; // [sp+870h] [bp-38h]
  int v80; // [sp+874h] [bp-34h] BYREF
  int v81; // [sp+878h] [bp-30h] BYREF
  unsigned __int16 v82; // [sp+87Eh] [bp-2Ah] BYREF

  v74 = a6;
  sprintf(s, "FMODEx/%x.%02x.%02x", 4, 68, 39);
  v8 = sub_A8B18(_data_start[1], 0x2000, "../src/fmod_file_net.cpp", 263, 0, 0);
  if ( !v8 )
    return 43;
  v70 = 0;
  v73 = a1 + 452;
  v75 = 0;
LABEL_4:
  v10 = dword_133D80;
  if ( !dword_133D80 )
    goto LABEL_33;
LABEL_5:
  for ( i = sub_AE370(v10, (unsigned __int16)dword_133D84, v73); ; i = sub_AE370(a3, v74, v73) )
  {
    if ( i )
      goto LABEL_43;
    v12 = a2;
    if ( !dword_133D80 )
      v12 = a4;
    sprintf((char *)v8, "GET %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nIcy-MetaData:1\r\n", v12, a3, s);
    if ( dword_133D8C )
    {
      sub_AA1E8(v8, "Proxy-Authorization: Basic ");
      sub_AA1E8(v8, dword_133D8C);
      sub_AA1E8(v8, "\r\n");
    }
    if ( *a5 )
    {
      sub_AA1E8(v8, "Authorization: Basic ");
      sub_AA1E8(v8, a5);
      sub_AA1E8(v8, "\r\n");
    }
    sub_AA1E8(v8, "Connection: close\r\n\r\n");
    v79 = 0;
    v13 = *(_DWORD *)(a1 + 452);
    v14 = sub_AA180(v8);
    i = sub_AE158(v13, (void *)v8, v14);
    if ( i
      || (i = sub_AE0A8(*(_DWORD *)(a1 + 452))) != 0
      || (v15 = sub_AA180(v8), (i = sub_AA030(v8, v15, &v81, &v80)) != 0) )
    {
LABEL_43:
      v9 = i;
      goto LABEL_27;
    }
    v16 = v80;
    v17 = v80 == 200;
    if ( v80 != 200 )
      v17 = v80 == 206;
    *(_DWORD *)(a1 + 464) = v80;
    if ( v17 )
      break;
    v18 = (unsigned int)v16 > 0x131;
    if ( v16 != 305 )
      v18 = (unsigned int)(v16 - 301) > 2;
    if ( !v18 || v16 == 307 )
    {
      if ( v75 <= 15 )
      {
        while ( !sub_AE0A8(*(_DWORD *)(a1 + 452)) )
        {
          if ( !sub_AA2F8("Location: ", v8, 10) )
          {
            v82 = 0;
            v76[0] = 0;
            v77[0] = 0;
            v20 = sub_AA3A4(v8 + 10, "http://", 7);
            v21 = (_BYTE *)(v8 + 10);
            if ( v20 && (v23 = sub_AA3A4(v8 + 10, "http:\\\\", 7), v21 = (_BYTE *)(v8 + 10), v23) )
            {
              sub_AA1C4(v8 + 3, "http://", 7);
              sub_A6DCC(a1, (_BYTE *)(v8 + 3), (int)v77, 1023, 0, 0, &v82, (int)v76, 1023, 0);
            }
            else
            {
              sub_A6DCC(a1, v21, (int)v77, 1023, 0, 0, &v82, (int)v76, 1023, 0);
            }
            if ( sub_AA180(v77) )
              sub_AA1A8(a3, v77);
            if ( sub_AA180(v76) )
              sub_AA1A8(a4, v76);
            v22 = v74;
            ++v75;
            if ( v82 )
              v22 = v82;
            v74 = v22;
            sub_AE1F8(*(_DWORD *)(a1 + 452));
            *(_DWORD *)(a1 + 452) = -1;
            goto LABEL_4;
          }
          if ( !sub_AA180(v8) )
            goto LABEL_26;
        }
      }
      goto LABEL_26;
    }
    if ( v16 != 403 || v70 )
    {
      if ( v16 == 407 )
      {
        v9 = 28;
        goto LABEL_27;
      }
      if ( v16 > 407 )
      {
        if ( v16 == 408 )
        {
          v9 = 30;
          goto LABEL_27;
        }
        if ( (unsigned int)(v16 - 500) <= 5 )
        {
          v9 = 29;
          goto LABEL_27;
        }
      }
      else
      {
        switch ( v16 )
        {
          case 403:
            goto LABEL_83;
          case 404:
            v9 = 23;
            goto LABEL_27;
          case 401:
LABEL_83:
            v9 = 27;
            goto LABEL_27;
        }
      }
LABEL_26:
      v9 = 26;
      goto LABEL_27;
    }
    v70 = 1;
    strcpy(s, "Winamp");
    v10 = dword_133D80;
    if ( dword_133D80 )
      goto LABEL_5;
LABEL_33:
    ;
  }
  while ( !sub_AE0A8(*(_DWORD *)(a1 + 452)) )
  {
    if ( !sub_AA2F8("Content-Length:", v8, 15) )
    {
      *a7 = atoi((const char *)(v8 + 15));
      if ( *(_DWORD *)(a1 + 456) == -1 )
        *(_DWORD *)(a1 + 456) = 1;
      goto LABEL_49;
    }
    if ( !sub_AA2F8("Transfer-Encoding: chunked", v8, 26) )
    {
      v27 = *(_DWORD *)(a1 + 456);
      *(_BYTE *)(a1 + 528) = 1;
      if ( v27 == -1 )
        *(_DWORD *)(a1 + 456) = 1;
      goto LABEL_49;
    }
    if ( !sub_AA2F8("icy-metaint:", v8, 12) )
    {
      v32 = atoi((const char *)(v8 + 12));
      v33 = *(_DWORD *)(a1 + 456);
      *(_DWORD *)(a1 + 468) = v32;
      if ( v33 != -1 )
        goto LABEL_49;
LABEL_73:
      *(_DWORD *)(a1 + 456) = 2;
      goto LABEL_49;
    }
    if ( !sub_AA2F8("icy-br:", v8, 7) )
    {
      v34 = sub_AA568(v8 + 7);
      v35 = sub_AA180(v34);
      v36 = (const void *)v34;
      v37 = "icy-br";
LABEL_86:
      sub_2B43C((_DWORD *)(a1 + 484), 4, (int)v37, v36, v35 + 1, 3, 0);
      goto LABEL_87;
    }
    if ( !sub_AA2F8("icy-pub:", v8, 8) )
    {
      v39 = sub_AA568(v8 + 8);
      v35 = sub_AA180(v39);
      v36 = (const void *)v39;
      v37 = "icy-pub";
      goto LABEL_86;
    }
    if ( !sub_AA2F8("icy-notice1:", v8, 12) )
    {
      v41 = sub_AA568(v8 + 12);
      v35 = sub_AA180(v41);
      v36 = (const void *)v41;
      v37 = "icy-notice1";
      goto LABEL_86;
    }
    if ( !sub_AA2F8("icy-notice2:", v8, 12) )
    {
      v43 = sub_AA568(v8 + 12);
      v35 = sub_AA180(v43);
      v36 = (const void *)v43;
      v37 = "icy-notice2";
      goto LABEL_86;
    }
    if ( !sub_AA2F8("icy-name:", v8, 9) )
    {
      v45 = sub_AA568(v8 + 9);
      v35 = sub_AA180(v45);
      v36 = (const void *)v45;
      v37 = "icy-name";
      goto LABEL_86;
    }
    if ( sub_AA2F8("icy-genre:", v8, 10) )
    {
      if ( sub_AA2F8("icy-url:", v8, 8) )
      {
        if ( sub_AA2F8("icy-irc:", v8, 8) )
        {
          if ( sub_AA2F8("icy-icq:", v8, 8) )
          {
            if ( !sub_AA2F8("icy-aim:", v8, 8) )
            {
              v58 = (const void *)sub_AA568(v8 + 8);
              v59 = sub_AA180(v58);
              sub_2B43C((_DWORD *)(a1 + 484), 4, (int)"icy-aim", v58, v59 + 1, 3, 0);
              if ( *(_DWORD *)(a1 + 456) == -1 )
                *(_DWORD *)(a1 + 456) = 2;
            }
            goto LABEL_49;
          }
          v57 = sub_AA568(v8 + 8);
          v35 = sub_AA180(v57);
          v36 = (const void *)v57;
          v37 = "icy-icq";
          goto LABEL_86;
        }
        v55 = (const void *)sub_AA568(v8 + 8);
        v56 = sub_AA180(v55);
        sub_2B43C((_DWORD *)(a1 + 484), 4, (int)"icy-irc", v55, v56 + 1, 3, 0);
      }
      else
      {
        v52 = (const void *)sub_AA568(v8 + 8);
        v53 = sub_AA180(v52);
        sub_2B43C((_DWORD *)(a1 + 484), 4, (int)"icy-url", v52, v53 + 1, 3, 0);
      }
    }
    else
    {
      v48 = (const void *)sub_AA568(v8 + 10);
      v49 = sub_AA180(v48);
      sub_2B43C((_DWORD *)(a1 + 484), 4, (int)"icy-genre", v48, v49 + 1, 3, 0);
    }
LABEL_87:
    if ( *(_DWORD *)(a1 + 456) == -1 )
      goto LABEL_73;
LABEL_49:
    if ( !sub_AA2F8("ice-bitrate: ", v8, 13) )
    {
      v60 = sub_AA568(v8 + 13);
      v24 = sub_AA180(v60);
      v25 = (const void *)v60;
      v26 = "ice-bitrate";
      goto LABEL_51;
    }
    if ( !sub_AA2F8("ice-description: ", v8, 17) )
    {
      v61 = sub_AA568(v8 + 17);
      v24 = sub_AA180(v61);
      v25 = (const void *)v61;
      v26 = "ice-description";
      goto LABEL_51;
    }
    if ( !sub_AA2F8("ice-public: ", v8, 12) )
    {
      v62 = sub_AA568(v8 + 12);
      v24 = sub_AA180(v62);
      v25 = (const void *)v62;
      v26 = "ice-public";
      goto LABEL_51;
    }
    if ( !sub_AA2F8("ice-name: ", v8, 10) )
    {
      v63 = sub_AA568(v8 + 10);
      v24 = sub_AA180(v63);
      v25 = (const void *)v63;
      v26 = "ice-name";
      goto LABEL_51;
    }
    if ( !sub_AA2F8("ice-genre: ", v8, 11) )
    {
      v64 = sub_AA568(v8 + 11);
      v24 = sub_AA180(v64);
      v25 = (const void *)v64;
      v26 = "ice-genre";
LABEL_51:
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)v26, v25, v24 + 1, 3, 0);
      if ( *(_DWORD *)(a1 + 456) == -1 )
        *(_DWORD *)(a1 + 456) = 3;
      goto LABEL_53;
    }
    if ( !sub_AA2F8("ice-url: ", v8, 9) )
    {
      v65 = (const void *)sub_AA568(v8 + 9);
      v40 = sub_AA180(v65);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-url", v65, v40 + 1, 3, 0);
      goto LABEL_104;
    }
    if ( !sub_AA2F8("ice-irc: ", v8, 9) )
    {
      v66 = (const void *)sub_AA568(v8 + 9);
      v42 = sub_AA180(v66);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-irc", v66, v42 + 1, 3, 0);
      goto LABEL_104;
    }
    if ( !sub_AA2F8("ice-icq: ", v8, 9) )
    {
      v67 = (const void *)sub_AA568(v8 + 9);
      v44 = sub_AA180(v67);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-icq", v67, v44 + 1, 3, 0);
      goto LABEL_104;
    }
    if ( !sub_AA2F8("ice-aim: ", v8, 9) )
    {
      v46 = (const void *)sub_AA568(v8 + 9);
      v47 = sub_AA180(v46);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-aim", v46, v47 + 1, 3, 0);
      if ( *(_DWORD *)(a1 + 456) == -1 )
        *(_DWORD *)(a1 + 456) = 3;
      goto LABEL_53;
    }
    if ( !sub_AA2F8("ice-audio-info: ", v8, 16) )
    {
      v50 = (const void *)sub_AA568(v8 + 16);
      v51 = sub_AA180(v50);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-audio-info", v50, v51 + 1, 3, 0);
      goto LABEL_104;
    }
    if ( !sub_AA2F8("ice-private: ", v8, 13) )
    {
      v68 = (const void *)sub_AA568(v8 + 13);
      v54 = sub_AA180(v68);
      sub_2B43C((_DWORD *)(a1 + 484), 5, (int)"ice-private", v68, v54 + 1, 3, 0);
LABEL_104:
      if ( *(_DWORD *)(a1 + 456) == -1 )
        *(_DWORD *)(a1 + 456) = 3;
    }
LABEL_53:
    if ( !sub_AA180(v8) )
      break;
  }
  v28 = *(_DWORD *)(a1 + 456);
  v9 = 0;
  v29 = v28 == 3;
  if ( v28 != 3 )
    v29 = v28 == 1;
  if ( v29 )
  {
    if ( sub_AA180(a2) > 4 )
    {
      v38 = a2 + sub_AA180(a2) - 4;
      if ( sub_AA340(v38, ".ogg") )
      {
        if ( !sub_AA340(v38, ".mp3") )
          goto LABEL_67;
      }
      else
      {
        *(_DWORD *)(a1 + 480) = 3;
      }
    }
  }
  else
  {
LABEL_67:
    *(_DWORD *)(a1 + 480) = 4;
  }
  v30 = *(_DWORD *)(a1 + 468);
  if ( v30 )
  {
    *(_DWORD *)(a1 + 472) = v30;
    v31 = sub_A8B18(_data_start[1], 4081, "../src/fmod_file_net.cpp", 727, 0, 0);
    *(_DWORD *)(a1 + 476) = v31;
    if ( !v31 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
      v9 = 43;
    }
  }
LABEL_27:
  sub_A87E0(_data_start[1], v8, "../src/fmod_autocleanup.h", 183);
  return v9;
}
