/*
 * func-name: Curl_input_digest
 * func-address: 0x34d008
 * export-type: decompile
 * callers: 0x340f1c
 * callees: 0x512bc, 0x5143c, 0x34cb38, 0x34ef44, 0x34ef8c
 */

int __fastcall Curl_input_digest(_DWORD *a1, int a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // r7
  Elf32_Dyn **v4; // r5
  int v5; // r6
  int v6; // r0
  int v7; // r3
  _BYTE *v8; // r4
  int v9; // r9
  int v10; // r3
  const char *v11; // r11
  int v12; // r1
  char *v13; // r2
  unsigned int v15; // r3
  int v16; // r12
  Elf32_Dyn **v17; // r6
  _BYTE *v18; // r1
  int v19; // r5
  int v20; // r2
  int v21; // r0
  Elf32_Dyn **v22; // r12
  int v23; // r0
  int v24; // r1
  __int32 d_tag; // r2
  int v26; // r0
  int v27; // r0
  char *v28; // r0
  char *v29; // r8
  const char *v30; // r3
  _BYTE *v31; // r11
  char *v32; // r4
  int v33; // r8
  Elf32_Dyn **v34; // r6
  const char *v35; // r5
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // [sp+Ch] [bp-544h]
  int v40; // [sp+10h] [bp-540h]
  void *ptr; // [sp+14h] [bp-53Ch]
  char *ptra; // [sp+14h] [bp-53Ch]
  char *v43; // [sp+20h] [bp-530h] BYREF
  _BYTE v44[1024]; // [sp+24h] [bp-52Ch] BYREF
  _BYTE v45[255]; // [sp+424h] [bp-12Ch] BYREF
  char v46; // [sp+523h] [bp-2Dh] BYREF

  v3 = a3;
  v4 = &GLOBAL_OFFSET_TABLE_;
  v5 = *a1 + 34028;
  if ( a2 )
    v5 = *a1 + 34064;
  if ( *a3 && (*(_BYTE *)(ctype_ + *a3 + 1) & 8) != 0 )
  {
    do
      ++v3;
    while ( *v3 && (*(_BYTE *)(ctype_ + *v3 + 1) & 8) != 0 );
  }
  v6 = Curl_raw_nequal("Digest", v3, 6);
  v7 = 0;
  if ( v6 )
  {
    v8 = v3 + 6;
    v9 = *(_DWORD *)v5;
    sub_34CB38(v5);
    v10 = v3[6];
    v40 = 0;
    v39 = 0;
    v11 = "auth";
    while ( 1 )
    {
      if ( v10 )
      {
        if ( (*(_BYTE *)(v4[864]->d_tag + v10 + 1) & 8) != 0 )
          goto LABEL_17;
        if ( v10 != 61 )
        {
          v13 = v45;
          do
          {
            *v13 = v10;
            v10 = (unsigned __int8)*++v8;
            ++v13;
            v12 = v10;
          }
          while ( v10 != 61 && *v8 && v13 != &v46 );
          goto LABEL_11;
        }
      }
      while ( 1 )
      {
        do
        {
          v12 = (unsigned __int8)*v8;
          v13 = v45;
LABEL_11:
          *v13 = 0;
          if ( v12 != 61 )
          {
            if ( v9 && !*(_BYTE *)(v5 + 16) )
              return 1;
            v7 = 4;
            if ( !*(_DWORD *)v5 )
              return 1;
            return v7;
          }
          v15 = (unsigned __int8)*++v8;
          v16 = 0;
          if ( v15 == 34 )
          {
            v15 = (unsigned __int8)*++v8;
            v16 = 1;
            if ( !*v8 )
              goto LABEL_60;
LABEL_20:
            ptr = (void *)v5;
            v17 = v4;
            v18 = v44;
            v19 = v16;
            v20 = 1022;
            v21 = 0;
            v22 = v17;
            while ( 2 )
            {
              if ( v15 == 34 )
              {
                if ( v21 || !v19 )
                  goto LABEL_23;
              }
              else
              {
                if ( v15 > 0x22 )
                {
                  if ( v15 == 44 )
                  {
                    if ( v19 )
                      goto LABEL_23;
                    v20 = 0;
                  }
                  else
                  {
                    if ( v15 == 92 && !v21 )
                    {
                      *v18 = 92;
                      v15 = (unsigned __int8)*++v8;
                      ++v18;
                      v21 = 1;
                      if ( !*v8 )
                      {
LABEL_33:
                        v5 = (int)ptr;
                        v4 = v22;
                        goto LABEL_34;
                      }
                      goto LABEL_25;
                    }
LABEL_23:
                    *v18 = v15;
                    v21 = 0;
                    ++v18;
                  }
LABEL_24:
                  v15 = (unsigned __int8)*++v8;
                  if ( !*v8 )
                    goto LABEL_33;
LABEL_25:
                  if ( !v20 )
                    goto LABEL_33;
                  --v20;
                  continue;
                }
                if ( v15 != 10 && v15 != 13 )
                  goto LABEL_23;
              }
              break;
            }
            v20 = 0;
            goto LABEL_24;
          }
          if ( *v8 )
            goto LABEL_20;
LABEL_60:
          v18 = v44;
LABEL_34:
          *v18 = 0;
          if ( Curl_raw_equal(v45, "nonce") )
          {
            v23 = ((int (__fastcall *)(_BYTE *))v4[800]->d_tag)(v44);
            *(_DWORD *)v5 = v23;
            if ( !v23 )
              return 3;
          }
          else if ( Curl_raw_equal(v45, "stale") )
          {
            if ( Curl_raw_equal(v44, "true") )
            {
              *(_BYTE *)(v5 + 16) = 1;
              *(_DWORD *)(v5 + 32) = 1;
            }
          }
          else if ( Curl_raw_equal(v45, "realm") )
          {
            v26 = ((int (__fastcall *)(_BYTE *))v4[800]->d_tag)(v44);
            *(_DWORD *)(v5 + 8) = v26;
            if ( !v26 )
              return 3;
          }
          else if ( Curl_raw_equal(v45, "opaque") )
          {
            v27 = ((int (__fastcall *)(_BYTE *))v4[800]->d_tag)(v44);
            *(_DWORD *)(v5 + 20) = v27;
            if ( !v27 )
              return 3;
          }
          else if ( Curl_raw_equal(v45, "qop") )
          {
            v28 = (char *)((int (__fastcall *)(_BYTE *))v4[800]->d_tag)(v44);
            ptra = v28;
            if ( !v28 )
              return 3;
            v29 = strtok_r(v28, ",", &v43);
            if ( v29 )
            {
              v30 = v11;
              v31 = v8;
              v32 = v29;
              v33 = v5;
              v34 = v4;
              v35 = v30;
              do
              {
                if ( Curl_raw_equal(v32, v35) )
                {
                  v39 = 1;
                }
                else if ( Curl_raw_equal(v32, "auth-int") )
                {
                  v40 = 1;
                }
                v32 = strtok_r(0, ",", &v43);
              }
              while ( v32 );
              v8 = v31;
              v11 = v35;
              v4 = v34;
              v5 = v33;
            }
            ((void (__fastcall *)(char *))v4[502]->d_tag)(ptra);
            if ( v39 )
            {
              v37 = ((int (__fastcall *)(const char *))v4[800]->d_tag)("auth");
              *(_DWORD *)(v5 + 24) = v37;
              if ( !v37 )
                return 3;
            }
            else if ( v40 )
            {
              v36 = ((int (__fastcall *)(const char *))v4[800]->d_tag)("auth-int");
              *(_DWORD *)(v5 + 24) = v36;
              if ( !v36 )
                return 3;
            }
          }
          else if ( Curl_raw_equal(v45, "algorithm") )
          {
            v38 = ((int (__fastcall *)(_BYTE *))v4[800]->d_tag)(v44);
            *(_DWORD *)(v5 + 28) = v38;
            if ( !v38 )
              return 3;
            if ( Curl_raw_equal(v44, "MD5-sess") )
            {
              *(_DWORD *)(v5 + 12) = 1;
            }
            else
            {
              if ( !Curl_raw_equal(v44, "MD5") )
                return 2;
              *(_DWORD *)(v5 + 12) = 0;
            }
          }
          v24 = (unsigned __int8)*v8;
        }
        while ( !*v8 );
        d_tag = v4[864]->d_tag;
        if ( (*(_BYTE *)(d_tag + v24 + 1) & 8) == 0 )
          break;
        while ( 1 )
        {
          v24 = (unsigned __int8)*++v8;
          if ( !*v8 )
            break;
          if ( (*(_BYTE *)(d_tag + v24 + 1) & 8) == 0 )
            goto LABEL_40;
        }
      }
LABEL_40:
      v10 = v24;
      if ( v24 == 44 )
LABEL_17:
        v10 = (unsigned __int8)*++v8;
    }
  }
  return v7;
}
