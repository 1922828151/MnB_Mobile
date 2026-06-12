/*
 * func-name: sub_34FF20
 * func-address: 0x34ff20
 * export-type: decompile
 * callers: none
 * callees: 0x50f20, 0x50f68, 0x5110c, 0x51364, 0x51598, 0x5170c, 0x51754, 0x519e8, 0x51b38, 0x51b80, 0x33de88, 0x33def0, 0x33e480, 0x33e48c, 0x33e498, 0x33e4c4, 0x33e4f0, 0x33e778, 0x33ee68, 0x3439ec, 0x343a88, 0x34894c, 0x348d68, 0x34a018, 0x34a868, 0x34b098, 0x34dfcc
 */

int __fastcall sub_34FF20(int *a1, _BYTE *a2)
{
  int v2; // r6
  int v5; // r10
  unsigned int unused4; // r1
  int v7; // r5
  const char *v8; // r0
  char *v9; // r0
  int i; // r3
  int v11; // r3
  _QWORD *v12; // r11
  int v13; // r5
  int v15; // r6
  const char **v16; // r5
  char *v17; // r7
  int v18; // r0
  int v19; // r2
  int v20; // r3
  __int64 *v21; // r8
  int *v22; // r7
  int v23; // r0
  __int64 v24; // r2
  char *v25; // r4
  const void *v26; // r0
  FILE *v27; // r10
  void *v28; // r9
  _DWORD *v29; // r8
  __int64 v30; // r6
  ssize_t v31; // r5
  int v32; // r0
  size_t v33; // r0
  int v34; // r0
  int v35; // r1
  int v36; // r1
  int v37; // r0
  __int64 v38; // r2
  __blkcnt_t st_blocks; // r3
  __int64 v40; // [sp+18h] [bp-168h]
  __int64 v41; // [sp+20h] [bp-160h]
  __int64 v42; // [sp+20h] [bp-160h]
  __int64 v43; // [sp+20h] [bp-160h]
  __int64 offset; // [sp+28h] [bp-158h]
  __int64 v45; // [sp+30h] [bp-150h]
  int v46; // [sp+44h] [bp-13Ch]
  struct stat v47; // [sp+48h] [bp-138h] BYREF
  struct stat buf; // [sp+B0h] [bp-D0h] BYREF
  struct tm v49; // [sp+11Ch] [bp-64h] BYREF
  timeval v50; // [sp+148h] [bp-38h] BYREF
  char *v51; // [sp+150h] [bp-30h] BYREF
  char *endptr[11]; // [sp+154h] [bp-2Ch] BYREF

  v2 = *a1;
  curlx_tvnow(&v50);
  *a2 = 1;
  Curl_initinfo(v2);
  Curl_pgrsStartNow((timeval *)v2);
  if ( *(_BYTE *)(v2 + 633) )
  {
    v15 = *a1;
    v16 = *(const char ***)(*a1 + 34244);
    v17 = strchr(*v16, 47);
    curlx_tvnow((timeval *)&v49);
    a1[138] = *(_DWORD *)(v15 + 308);
    a1[139] = *(_DWORD *)(v15 + 236);
    *(_DWORD *)(*a1 + 204) = v15 + 1204;
    if ( !v17 || !v17[1] )
      return 37;
    if ( *(_QWORD *)(v15 + 34224) )
    {
      v27 = fopen(*v16, "ab");
    }
    else
    {
      v18 = open(*v16, 577, *(_DWORD *)(*a1 + 676));
      if ( v18 < 0 )
        goto LABEL_34;
      close(v18);
      v27 = fopen(*v16, "wb");
    }
    if ( v27 )
    {
      v19 = *(_DWORD *)(v15 + 400);
      v20 = *(_DWORD *)(v15 + 404);
      if ( v19 != -1 || v20 != -1 )
        Curl_pgrsSetUploadSize((_DWORD *)v15, v19 + 1, v19, v20);
      if ( *(int *)(v15 + 34228) < 0 )
      {
        if ( fstat(SHIWORD(v27->_IO_read_base), &v47) )
        {
          fclose(v27);
          Curl_failf(v15, "Can't get the size of %s", *v16);
          return 23;
        }
        st_blocks = v47.st_blocks;
        *(_DWORD *)(v15 + 34224) = v47.st_blksize;
        *(_DWORD *)(v15 + 34228) = st_blocks;
      }
      v42 = 0;
      v21 = (__int64 *)(v15 + 34224);
      v22 = a1;
      while ( 1 )
      {
        v23 = Curl_fillreadbuffer((int)v22, 0x4000u, (unsigned int *)endptr);
        if ( v23 )
        {
LABEL_81:
          v13 = v23;
          goto LABEL_52;
        }
        if ( (int)endptr[0] <= 0 )
          break;
        v24 = *v21;
        v25 = endptr[0];
        v26 = (const void *)(v15 + 1204);
        if ( *v21 )
        {
          if ( (unsigned int)endptr[0] <= v24 )
          {
            *v21 = v24 - (unsigned int)endptr[0];
            v26 = (const void *)(v15 + 1204);
            v25 = 0;
          }
          else
          {
            v26 = (const void *)(v15 + v24 + 1204);
            v25 = &endptr[0][-v24];
            *(_DWORD *)v21 = 0;
            *(_DWORD *)(v15 + 34228) = 0;
          }
        }
        if ( v25 != (char *)fwrite(v26, 1u, (size_t)v25, v27) )
        {
          v13 = 55;
          goto LABEL_52;
        }
        v42 += (unsigned int)v25;
        Curl_pgrsSetUploadCounter(v15, SHIDWORD(v42), v42, SHIDWORD(v42));
        if ( Curl_pgrsUpdate(v22) )
        {
          v13 = 42;
          goto LABEL_52;
        }
        v23 = Curl_speedcheck((_DWORD *)v15, v49.tm_sec, v49.tm_min);
        if ( v23 )
          goto LABEL_81;
      }
      v13 = 0;
      if ( Curl_pgrsUpdate(v22) )
        v13 = 42;
LABEL_52:
      fclose(v27);
      return v13;
    }
LABEL_34:
    Curl_failf(v15, "Can't open %s for writing", *v16);
    return 23;
  }
  v5 = *(_DWORD *)(*(_DWORD *)(*a1 + 34244) + 8);
  if ( fstat(v5, &buf) == -1 )
  {
    v46 = 0;
    v45 = 0;
  }
  else
  {
    v45 = *(_QWORD *)&buf.st_blksize;
    unused4 = buf.__unused4;
    *(_DWORD *)(v2 + 34296) = buf.__unused4;
    if ( !*(_DWORD *)(v2 + 34220) && *(_DWORD *)(v2 + 484) && !Curl_meets_timecondition(v2, unused4) )
    {
      *a2 = 1;
      return 0;
    }
    v46 = 1;
  }
  if ( *(_BYTE *)(v2 + 631) && *(_BYTE *)(v2 + 628) && v46 )
  {
    curl_msnprintf(v2 + 1204, 16385, "Content-Length: %lld\r\n", v45);
    v34 = Curl_client_write((int)a1, 3, (char *)(v2 + 1204), 0);
    v13 = v34;
    if ( !v34 )
    {
      v13 = Curl_client_write((int)a1, 3, "Accept-ranges: bytes\r\n", 0);
      if ( !v13 )
      {
        v13 = Curl_gmtime(buf.__unused4, &v49);
        if ( !v13 )
        {
          v35 = v49.tm_wday - 1;
          if ( !v49.tm_wday )
            v35 = 6;
          curl_msnprintf(
            v2 + 1204,
            0x3FFF,
            "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
            Curl_wkday[v35],
            v49.tm_mday,
            Curl_month[v49.tm_mon],
            v49.tm_year + 1900,
            v49.tm_hour,
            v49.tm_min,
            v49.tm_sec);
          v13 = Curl_client_write((int)a1, 3, (char *)(v2 + 1204), 0);
          Curl_pgrsSetDownloadSize((_DWORD *)v2, v36, v45, SHIDWORD(v45));
        }
      }
    }
    return v13;
  }
  v7 = *a1;
  if ( !*(_BYTE *)(*a1 + 34217) || (v8 = *(const char **)(v7 + 34220)) == 0 )
  {
    *(_DWORD *)(v7 + 40) = -1;
    *(_DWORD *)(v7 + 44) = -1;
    goto LABEL_25;
  }
  v41 = strtoll(v8, endptr, 0);
  v9 = endptr[0];
  for ( i = (unsigned __int8)*endptr[0]; *v9; i = (unsigned __int8)*v9 )
  {
    if ( (*(_BYTE *)(ctype_ + i + 1) & 8) == 0 && i != 45 )
      break;
    endptr[0] = ++v9;
  }
  v40 = strtoll(v9, &v51, 0);
  if ( endptr[0] == v51 )
    goto LABEL_22;
  v11 = 0;
  if ( (_DWORD)v40 == -1 )
    v11 = HIDWORD(v40) == -1;
  if ( v11 << 24 )
  {
LABEL_22:
    if ( v41 >= 0 )
    {
      *(_QWORD *)(v7 + 34224) = v41;
      goto LABEL_25;
    }
    goto LABEL_103;
  }
  if ( v41 < 0 )
  {
LABEL_103:
    v38 = -v41;
    goto LABEL_92;
  }
  v38 = 1 - v41 + v40;
LABEL_92:
  *(_QWORD *)(v7 + 40) = v38;
  *(_QWORD *)(v7 + 34224) = v41;
LABEL_25:
  v12 = (_QWORD *)(v2 + 34224);
  offset = *(_QWORD *)(v2 + 34224);
  if ( offset < 0 )
  {
    if ( !v46 )
    {
      v13 = 26;
      Curl_failf(v2, "Can't get the size of file.");
      return v13;
    }
    offset += *(_QWORD *)&buf.st_blksize;
    *v12 = offset;
  }
  if ( offset > v45 )
  {
    v13 = 36;
    Curl_failf(v2, "failed to resume file:// transfer");
  }
  else
  {
    v43 = *(_QWORD *)(v2 + 40);
    if ( *(__int64 *)(v2 + 40) <= 0 )
      v43 = v45 - offset;
    if ( v46 )
    {
      v13 = 0;
      if ( !v43 )
        return v13;
      Curl_pgrsSetDownloadSize((_DWORD *)v2, SHIDWORD(v43), v43, SHIDWORD(v43));
      LODWORD(offset) = *(_DWORD *)v12;
      HIDWORD(offset) = *(_DWORD *)(v2 + 34228);
    }
    if ( !offset || offset == lseek(v5, offset, 0) )
    {
      Curl_pgrsTime(COERCE_DOUBLE((unsigned int)v2 | 0x500000000LL));
      v28 = (void *)(v2 + 1204);
      v29 = (_DWORD *)v2;
      v30 = 0;
      while ( 1 )
      {
        if ( v43 > 16382 )
        {
          v31 = read(v5, v28, 0x3FFFu);
          if ( v31 <= 0 )
            goto LABEL_71;
        }
        else
        {
          curlx_sotouz();
          v31 = read(v5, v28, v33);
          if ( v31 <= 0 )
          {
LABEL_71:
            v13 = 0;
            goto LABEL_67;
          }
        }
        *((_BYTE *)v29 + v31 + 1204) = 0;
        if ( !v43 )
          goto LABEL_71;
        v32 = Curl_client_write((int)a1, 1, (char *)v28, v31);
        if ( v32 )
          return v32;
        v30 += v31;
        Curl_pgrsSetDownloadCounter((int)v29, v31, v30, SHIDWORD(v30));
        if ( Curl_pgrsUpdate(a1) )
        {
          v13 = 42;
          goto LABEL_67;
        }
        v37 = Curl_speedcheck(v29, v50.tv_sec, v50.tv_usec);
        if ( v37 )
          break;
        v43 -= v31;
      }
      v13 = v37;
LABEL_67:
      if ( Curl_pgrsUpdate(a1) )
        return 42;
    }
    else
    {
      return 36;
    }
  }
  return v13;
}
