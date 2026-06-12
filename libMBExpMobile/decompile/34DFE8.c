/*
 * func-name: curl_getdate
 * func-address: 0x34dfe8
 * export-type: decompile
 * callers: 0x33f46c, 0x3412f4
 * callees: 0x51274, 0x512bc, 0x51c10, 0x51c64, 0x51c7c, 0x51ca0, 0x33de6c, 0x34ef44
 */

int __fastcall curl_getdate(const char *a1)
{
  int v1; // r3
  int v2; // r10
  char *v3; // r4
  int v4; // r9
  int v5; // r6
  int v6; // r0
  signed int v7; // r0
  int v8; // r6
  char *v9; // r8
  char *v10; // r3
  int result; // r0
  int v12; // r5
  signed int v13; // r4
  int v14; // r5
  int v15; // r3
  size_t v16; // r0
  _DWORD *i; // r6
  char v18; // r1
  int v19; // r3
  int v20; // r8
  char **v21; // r6
  int v22; // r1
  char **v23; // r6
  int v24; // r1
  int v25; // [sp+Ch] [bp-8Ch]
  int v26; // [sp+10h] [bp-88h]
  int v27; // [sp+14h] [bp-84h]
  int v28; // [sp+18h] [bp-80h]
  int v29; // [sp+1Ch] [bp-7Ch]
  int v30; // [sp+1Ch] [bp-7Ch]
  _BOOL4 v32; // [sp+2Ch] [bp-6Ch]
  size_t v33; // [sp+30h] [bp-68h]
  char *endptr; // [sp+3Ch] [bp-5Ch] BYREF
  int v35; // [sp+40h] [bp-58h] BYREF
  int v36; // [sp+44h] [bp-54h] BYREF
  int v37; // [sp+48h] [bp-50h] BYREF
  _DWORD v38[8]; // [sp+4Ch] [bp-4Ch] BYREF

  v37 = -1;
  v36 = -1;
  v35 = -1;
  v1 = *(unsigned __int8 *)a1;
  if ( *a1 )
  {
    v26 = -1;
    v27 = -1;
    v28 = -1;
    v29 = -1;
    v32 = 0;
    v2 = -1;
    v3 = (char *)a1;
    v4 = 0;
LABEL_7:
    while ( 1 )
    {
      v18 = *(_BYTE *)(ctype_ + v1 + 1);
      if ( (v18 & 7) != 0 )
        break;
      v1 = (unsigned __int8)*++v3;
      if ( !*v3 )
      {
        v18 = *(_BYTE *)(ctype_ + 1);
        break;
      }
    }
    v5 = v18 & 3;
    if ( (v18 & 3) != 0 )
    {
      while ( 1 )
      {
        memset(v38, 0, sizeof(v38));
        sscanf(v3, "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]", v38);
        v16 = strlen((const char *)v38);
        v33 = v16;
        if ( v29 == -1 )
        {
          v21 = v16 > 3 ? off_3D0FDC : Curl_wkday;
          v25 = 0;
          while ( 1 )
          {
            v22 = (int)*v21++;
            if ( Curl_raw_equal(v38, v22) )
              break;
            if ( ++v25 == 7 )
              goto LABEL_48;
          }
        }
        else
        {
LABEL_48:
          v25 = v29;
          if ( v28 == -1 )
          {
            v23 = Curl_month;
            v30 = 0;
            while ( 1 )
            {
              v24 = (int)*v23++;
              if ( Curl_raw_equal(v38, v24) )
                break;
              if ( ++v30 == 12 )
                goto LABEL_50;
            }
            v28 = v30;
          }
          else
          {
LABEL_50:
            if ( v27 != -1 )
              return -1;
            for ( i = &unk_3B6888; !Curl_raw_equal(v38, i); i += 3 )
            {
              if ( i == (_DWORD *)&unk_3B6BAC )
                return -1;
            }
            v27 = 60 * i[2];
            if ( v27 == -1 )
              return -1;
          }
        }
        v8 = v2;
        v9 = &v3[v33];
        v29 = v25;
LABEL_23:
        v1 = (unsigned __int8)*v9;
        ++v4;
        if ( !*v9 )
          break;
LABEL_44:
        if ( v4 > 5 )
          break;
        v2 = v8;
        v3 = v9;
        if ( v1 )
          goto LABEL_7;
        v1 = 0;
        v5 = *(_BYTE *)(ctype_ + 1) & 3;
        if ( (*(_BYTE *)(ctype_ + 1) & 3) == 0 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      if ( (unsigned int)(v1 - 48) <= 9 )
      {
        if ( v35 != -1 )
          goto LABEL_11;
        if ( sscanf(v3, "%02d:%02d:%02d", &v37, &v36, &v35) != 3 )
        {
          if ( v35 == -1 && sscanf(v3, "%02d:%02d", &v37, &v36) == 2 )
          {
            v35 = v5;
            v9 = v3 + 5;
            v8 = v2;
            goto LABEL_23;
          }
LABEL_11:
          v6 = strtol(v3, &endptr, 10);
          v7 = curlx_sltosi(v6);
          v8 = v7;
          if ( v27 == -1 )
          {
            v9 = endptr;
            v10 = (char *)(endptr - v3);
            if ( v7 <= 1400 && v10 == &byte_4 )
            {
              if ( a1 < v3 )
              {
                v19 = (unsigned __int8)*(v3 - 1);
                if ( v19 == 45 || v19 == 43 )
                {
                  v27 = 60 * (60 * (v7 / 100) + v7 % 100);
                  if ( v19 == 43 )
                    v27 = -60 * (60 * (v7 / 100) + v7 % 100);
                  v8 = v26;
                  goto LABEL_76;
                }
              }
              goto LABEL_14;
            }
          }
          else
          {
            v9 = endptr;
            v10 = (char *)(endptr - v3);
          }
          if ( v10 == byte_8 && v2 == -1 )
          {
            if ( v26 == -1 && v28 == -1 )
            {
              v2 = v7 / 10000;
              v28 = v7 % 10000 / 100 - 1;
              v8 = v7 % 100;
              goto LABEL_76;
            }
            v2 = -1;
          }
LABEL_14:
          if ( v26 != -1 || v32 )
          {
            if ( !v32 )
              return -1;
          }
          else
          {
            v32 = 1;
            if ( (unsigned int)(v7 - 1) <= 0x1E )
            {
LABEL_76:
              v26 = v8;
              v8 = v2;
              goto LABEL_23;
            }
          }
          if ( v2 == -1 )
          {
            if ( v7 <= 1899 )
            {
              if ( v7 <= 70 )
                v8 = v7 + 2000;
              else
                v8 = v7 + 1900;
            }
            v32 = v26 != -1;
            goto LABEL_23;
          }
          return -1;
        }
        v3 += 8;
      }
      v9 = v3;
      v1 = (unsigned __int8)*v3;
      v8 = v2;
      ++v4;
      if ( *v3 )
        goto LABEL_44;
    }
    v20 = v8;
    if ( v35 != -1 )
      goto LABEL_25;
    goto LABEL_77;
  }
  v26 = -1;
  v20 = -1;
  v27 = -1;
  v28 = -1;
LABEL_77:
  v37 = 0;
  v36 = 0;
  v35 = 0;
LABEL_25:
  if ( v28 == -1 || v26 == -1 || v20 == -1 )
    return -1;
  if ( v20 > 2037 )
    return 0x7FFFFFFF;
  result = 0;
  if ( v20 <= 1969 )
    return result;
  if ( v28 > 11 || v26 > 31 || v37 > 23 || v36 > 59 || v35 > 60 )
    return -1;
  v12 = v28;
  if ( v28 < 0 )
  {
    v20 += (11 - v28) / 12;
    v12 = 11 - (11 - v28) % 12;
  }
  v13 = v20 - (((unsigned int)v28 <= 1) + ((unsigned int)v28 >> 31));
  v14 = v26 - 719528 + 365 * v20 + dword_3B6858[v12] + v13 / 4 + v13 / -100;
  result = 60 * (60 * (24 * (v14 + v13 / 400) + v37) + v36) + v35;
  if ( result != -1 )
  {
    v15 = 60 * (60 * (24 * (v14 + v13 / 400) + v37) + v36) + v35;
    if ( v27 == -1 )
      return v15;
    v15 = result + v27;
    if ( v27 <= 0 || v15 >= result )
      return v15;
    return -1;
  }
  return result;
}
