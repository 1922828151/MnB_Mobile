/*
 * func-name: Curl_pgrsUpdate
 * func-address: 0x33e778
 * export-type: decompile
 * callers: 0x33a118, 0x33b54e, 0x33ee28, 0x342c18, 0x34b288, 0x34b570, 0x34f4f4, 0x34ff20
 * callees: 0x51184, 0x51274, 0x512bc, 0x513f4, 0x515c8, 0x517d8, 0x51d18, 0x51e08, 0x51e98, 0x33de90, 0x33def0, 0x33e528, 0x33e650, 0x3439ec, 0x349c90, 0x3a11fc, 0x3a1250
 */

int __fastcall Curl_pgrsUpdate(int *a1)
{
  int v1; // r4
  __time_t tv_sec; // r10
  _DWORD *v3; // r8
  unsigned int *v4; // r11
  int v5; // r3
  unsigned int v6; // r3
  _DWORD *v7; // r0
  int v8; // r0
  int v9; // r7
  int v10; // r6
  __int64 v11; // r0
  int v12; // r6
  int (__fastcall *v13)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r7
  int v14; // r6
  int *v16; // r9
  double v17; // r0
  __int64 v18; // r2
  unsigned int v19; // r0
  unsigned int v20; // r3
  __int64 v21; // r0
  int v22; // r7
  __int64 v23; // r0
  __int64 v24; // r0
  int v25; // r10
  __int64 v26; // r6
  __int64 v27; // r0
  __int64 v28; // r2
  __int64 v29; // r2
  int v30; // r1
  __int64 v31; // r6
  __int64 v32; // r0
  const char *v33; // r8
  const char *v34; // r7
  __int64 v35; // r0
  const char *v36; // r6
  const char *v37; // r0
  __int64 v38; // r6
  __int64 v39; // r2
  double v40; // [sp+40h] [bp-D8h]
  __int64 v41; // [sp+40h] [bp-D8h]
  __int64 v42; // [sp+40h] [bp-D8h]
  int v43; // [sp+40h] [bp-D8h]
  double v44; // [sp+48h] [bp-D0h]
  int v45; // [sp+48h] [bp-D0h]
  __int64 v46; // [sp+48h] [bp-D0h]
  __int64 *v47; // [sp+54h] [bp-C4h]
  int v48; // [sp+58h] [bp-C0h]
  unsigned int v49; // [sp+58h] [bp-C0h]
  unsigned int v50; // [sp+58h] [bp-C0h]
  __int64 v51; // [sp+60h] [bp-B8h]
  __int64 v52; // [sp+60h] [bp-B8h]
  const char *v53; // [sp+68h] [bp-B0h]
  const char *v54; // [sp+6Ch] [bp-ACh]
  __int64 v55; // [sp+70h] [bp-A8h]
  __int64 v56; // [sp+78h] [bp-A0h]
  _BYTE v57[10]; // [sp+84h] [bp-94h] BYREF
  __int16 v58; // [sp+8Eh] [bp-8Ah] BYREF
  _BYTE v59[10]; // [sp+98h] [bp-80h] BYREF
  __int16 v60; // [sp+A2h] [bp-76h] BYREF
  _BYTE v61[10]; // [sp+ACh] [bp-6Ch] BYREF
  __int16 v62; // [sp+B6h] [bp-62h] BYREF
  timeval v63; // [sp+C0h] [bp-58h] BYREF
  char v64[12]; // [sp+C8h] [bp-50h] BYREF
  char v65[12]; // [sp+D4h] [bp-44h] BYREF
  char v66[12]; // [sp+E0h] [bp-38h] BYREF

  v1 = *a1;
  v48 = *(_DWORD *)(*a1 + 1168);
  curlx_tvnow(&v63);
  tv_sec = v63.tv_sec;
  v40 = (double)(v63.tv_sec - *(_DWORD *)(v1 + 1056)) + (double)(v63.tv_usec - *(_DWORD *)(v1 + 1060)) / 1000000.0;
  *(double *)(v1 + 984) = v40;
  v3 = (_DWORD *)(v1 + 944);
  v44 = (double)*(__int64 *)(v1 + 944);
  v47 = (__int64 *)(v1 + 992);
  if ( v40 > 0.0 )
  {
    *(_QWORD *)(v1 + 992) = (__int64)(v44 / v40);
    v16 = (int *)(v1 + 952);
    v17 = (double)*(__int64 *)(v1 + 952);
    *(double *)&v18 = v40;
  }
  else
  {
    *(_QWORD *)(v1 + 992) = (__int64)v44;
    v16 = (int *)(v1 + 952);
    v17 = (double)*(__int64 *)(v1 + 952);
    *(double *)&v18 = 1.0;
  }
  *(_QWORD *)(v1 + 1000) = (__int64)(v17 / *(double *)&v18);
  v4 = (unsigned int *)(v1 + 1000);
  v5 = 0;
  if ( *(_DWORD *)(v1 + 920) != tv_sec )
  {
    *(_DWORD *)(v1 + 920) = tv_sec;
    v45 = *v3;
    v6 = *(_DWORD *)(v1 + 948);
    v7 = (_DWORD *)(v1 + 8 * (v48 % 6 + 134));
    if ( *(_QWORD *)v16 > __SPAIR64__(v6, *v3) )
    {
      v45 = *v16;
      v6 = v16[1];
    }
    v7[1] = v6;
    *v7 = v45;
    *(timeval *)(8 * (v48 % 6 + 140) + v1) = v63;
    v8 = *(_DWORD *)(v1 + 1168) + 1;
    *(_DWORD *)(v1 + 1168) = v8;
    if ( v8 == 1 )
    {
      v19 = *v4;
      v20 = *(_DWORD *)(v1 + 1004);
      if ( *v47 > __SPAIR64__(v20, v19) )
      {
        v19 = *(_DWORD *)v47;
        v20 = *(_DWORD *)(v1 + 996);
      }
      *(_DWORD *)(v1 + 964) = v20;
      *(_DWORD *)(v1 + 960) = v19;
      v5 = 1;
    }
    else
    {
      v9 = 0;
      if ( v8 > 5 )
        v9 = v8 % 6;
      v10 = curlx_tvdiff(
              v63.tv_sec,
              v63.tv_usec,
              *(_DWORD *)(8 * (v9 + 140) + v1),
              *(_DWORD *)(v1 + 8 * (v9 + 140) + 4));
      if ( !v10 )
        v10 = 1;
      v11 = *(_QWORD *)(v1 + 8 * (v48 % 6 + 134)) - *(_QWORD *)(v1 + 8 * (v9 + 134));
      if ( v11 > 4294967 )
      {
        *(_QWORD *)(v1 + 960) = (__int64)((double)v11 / ((double)v10 / 1000.0));
        v5 = 1;
      }
      else
      {
        v5 = 1;
        *(_QWORD *)(v1 + 960) = 1000 * v11 / v10;
      }
    }
  }
  v12 = *(_DWORD *)(v1 + 976);
  if ( (v12 & 0x10) != 0 )
    return 0;
  v13 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v1 + 320);
  if ( v13 )
  {
    v14 = v13(
            *(_DWORD *)(v1 + 372),
            HIDWORD(COERCE_UNSIGNED_INT64((double)*(__int64 *)v16)),
            COERCE_UNSIGNED_INT64((double)*(__int64 *)(v1 + 928)),
            HIDWORD(COERCE_UNSIGNED_INT64((double)*(__int64 *)(v1 + 928))),
            COERCE_UNSIGNED_INT64((double)*(__int64 *)v3),
            HIDWORD(COERCE_UNSIGNED_INT64((double)*(__int64 *)v3)),
            COERCE_UNSIGNED_INT64((double)*(__int64 *)(v1 + 936)),
            HIDWORD(COERCE_UNSIGNED_INT64((double)*(__int64 *)(v1 + 936))),
            COERCE_UNSIGNED_INT64((double)*(__int64 *)v16),
            HIDWORD(COERCE_UNSIGNED_INT64((double)*(__int64 *)v16)));
    if ( v14 )
      Curl_failf(v1, "Callback aborted");
    return v14;
  }
  if ( !v5 )
    return 0;
  if ( (v12 & 0x80) == 0 )
  {
    if ( *(_QWORD *)(v1 + 34224) )
      curl_mfprintf(*(_DWORD *)(v1 + 216), "** Resuming transfer from byte position %lld\n", *(_QWORD *)(v1 + 34224));
    curl_mfprintf(
      *(_DWORD *)(v1 + 216),
      "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n"
      "                                 Dload  Upload   Total   Spent    Left  Speed\n");
    v12 = *(_DWORD *)(v1 + 976) | 0x80;
    *(_DWORD *)(v1 + 976) = v12;
  }
  if ( (v12 & 0x20) == 0 || (HIDWORD(v18) = *(_DWORD *)(v1 + 1004), LODWORD(v18) = *v4, v18 <= 0) )
  {
    v46 = 0;
    v55 = 0;
    goto LABEL_38;
  }
  v49 = *(_DWORD *)(v1 + 936);
  LODWORD(v21) = v49;
  v22 = *(_DWORD *)(v1 + 940);
  HIDWORD(v21) = v22;
  v46 = v21 / v18;
  if ( v22 > 0 )
    goto LABEL_31;
  if ( v22 )
  {
LABEL_77:
    v55 = 0;
    goto LABEL_38;
  }
  if ( v49 <= 0x2710 )
  {
    if ( v49 )
    {
      v23 = 100LL * *(_QWORD *)v16;
      v18 = *(unsigned int *)(v1 + 936);
      goto LABEL_32;
    }
    goto LABEL_77;
  }
LABEL_31:
  v18 = __SPAIR64__(v22, v49) / 100;
  v23 = *(_QWORD *)v16;
LABEL_32:
  v55 = v23 / v18;
LABEL_38:
  if ( (v12 & 0x40) == 0 || (HIDWORD(v18) = *(_DWORD *)(v1 + 996), v18 <= 0) && (HIDWORD(v18) || !*(_DWORD *)v47) )
  {
    v26 = 0;
    v56 = 0;
    goto LABEL_46;
  }
  v50 = *(_DWORD *)(v1 + 928);
  LODWORD(v24) = v50;
  v25 = *(_DWORD *)(v1 + 932);
  HIDWORD(v24) = v25;
  LODWORD(v18) = *(_DWORD *)v47;
  v26 = v24 / v18;
  if ( v25 > 0 )
    goto LABEL_41;
  if ( !v25 )
  {
    if ( v50 > 0x2710 )
    {
LABEL_41:
      LODWORD(v27) = *v3;
      HIDWORD(v27) = *(_DWORD *)(v1 + 948);
      v28 = __SPAIR64__(v25, v50) / 100;
LABEL_42:
      v56 = v27 / v28;
      goto LABEL_46;
    }
    if ( v50 )
    {
      v27 = 100LL * *(_QWORD *)v3;
      v28 = *(_QWORD *)(v1 + 928);
      goto LABEL_42;
    }
  }
  v56 = 0;
LABEL_46:
  v41 = (__int64)v40;
  if ( v46 > v26 )
    v26 = v46;
  if ( v26 > 0 )
    v29 = v26 - v41;
  else
    v29 = 0;
  sub_33E528(v66, v29);
  sub_33E528(v65, v26);
  sub_33E528(v64, v41);
  v30 = *(_DWORD *)(v1 + 976);
  if ( (v30 & 0x20) != 0 )
    v39 = *(_QWORD *)(v1 + 936);
  else
    v39 = *(_QWORD *)v16;
  if ( (v30 & 0x40) != 0 )
  {
    v38 = *(_QWORD *)(v1 + 928);
  }
  else
  {
    LODWORD(v38) = *v3;
    HIDWORD(v38) = *(_DWORD *)(v1 + 948);
  }
  LODWORD(v52) = *v3;
  HIDWORD(v52) = *(_DWORD *)(v1 + 948);
  v31 = v38 + v39;
  v42 = *(_QWORD *)v16 + v52;
  if ( v31 > 10000 )
  {
    v51 = v42 / (v31 / 100);
  }
  else if ( !HIDWORD(v31) && (_DWORD)v31 )
  {
    v51 = 100 * v42 / v31;
  }
  else
  {
    v51 = 0;
  }
  v43 = *(_DWORD *)(v1 + 216);
  v54 = (const char *)sub_33E650(v31, (int)v59);
  LODWORD(v32) = *v3;
  HIDWORD(v32) = *(_DWORD *)(v1 + 948);
  v53 = (const char *)sub_33E650(v32, (int)v57);
  v33 = (const char *)sub_33E650(*(_QWORD *)v16, (int)&v58);
  v34 = (const char *)sub_33E650(*v47, (int)&v60);
  LODWORD(v35) = *v4;
  HIDWORD(v35) = *(_DWORD *)(v1 + 1004);
  v36 = (const char *)sub_33E650(v35, (int)v61);
  v37 = (const char *)sub_33E650(*(_QWORD *)(v1 + 960), (int)&v62);
  curl_mfprintf(
    v43,
    "\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",
    v51,
    v54,
    v56,
    v53,
    v55,
    v33,
    v34,
    v36,
    v65,
    v64,
    v66,
    v37);
  fflush(*(FILE **)(v1 + 216));
  return 0;
}
