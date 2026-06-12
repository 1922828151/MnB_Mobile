/*
 * func-name: Curl_readwrite
 * func-address: 0x34b214
 * export-type: decompile
 * callers: 0x33b54e, 0x34bf0c
 * callees: none
 */

int __fastcall Curl_readwrite(
        int a1,
        _BYTE *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        int a40,
        size_t a41)
{
  int v41; // r5
  int v43; // r0
  int v44; // r3
  int v45; // r3
  _DWORD *v46; // r4
  unsigned int v48; // r3
  int v49; // r0
  int (__fastcall *v50)(int, int, int *, char *); // r7
  int v51; // r3
  int v52; // r0
  int v53; // r12
  int v54; // r7
  __int64 v55; // r2
  int v56; // r3
  int v57; // r2
  int v58; // r1
  int v59; // r0
  int v60; // r0
  __int64 v61; // [sp+38h] [bp-88h]
  int v62; // [sp+40h] [bp-80h]
  int v63; // [sp+90h] [bp-30h] BYREF
  char v64; // [sp+97h] [bp-29h] BYREF

  v41 = *(_DWORD *)a1;
  v43 = *(_DWORD *)(a1 + 984);
  *(_DWORD *)(a1 + 984) = 0;
  v44 = *(_DWORD *)(v41 + 184);
  if ( (v44 & 0x15) == 1 )
    JUMPOUT(0x34B718);
  if ( (v44 & 0x2A) == 2 )
    JUMPOUT(0x34B710);
  if ( !v43 )
    JUMPOUT(0x34B6F4);
  if ( v43 == 4 )
    JUMPOUT(0x34B702);
  v45 = *(_DWORD *)(v41 + 184);
  v46 = (_DWORD *)(v41 + 24);
  if ( (v45 & 1) != 0 && ((v43 & 1) != 0 || *(_BYTE *)(a1 + 426)) )
  {
    v64 = 0;
    *a2 = 0;
    v48 = *(_DWORD *)(v41 + 568);
    if ( !v48 )
      v48 = 0x4000;
    if ( *v46 == -1 )
      JUMPOUT(0x34B674);
    if ( !*(_BYTE *)(v41 + 96) )
      JUMPOUT(0x34B644);
    v49 = Curl_read(a1, *(_DWORD *)(a1 + 460), *(void **)(v41 + 172), v48, (size_t *)&v63);
    if ( v49 == 81 )
      JUMPOUT(0x34B60E);
    if ( v49 )
      v49 = sub_34BBDA();
    if ( !*(_QWORD *)(v41 + 56) && !*(_QWORD *)(v41 + 64) )
      JUMPOUT(0x34B902);
    if ( !v63 )
    {
      if ( !*(_DWORD *)(v41 + 168) )
        JUMPOUT(0x34B6EE);
      goto LABEL_23;
    }
    if ( v63 <= 0 )
    {
LABEL_23:
      *(_DWORD *)(v41 + 184) &= ~1u;
      return sub_34B390(v49);
    }
    *(_BYTE *)(*(_DWORD *)(v41 + 172) + v63) = 0;
    *(_DWORD *)(v41 + 116) = *(_DWORD *)(v41 + 172);
    v50 = *(int (__fastcall **)(int, int, int *, char *))(*(_DWORD *)(a1 + 448) + 52);
    if ( v50 )
    {
      if ( v50(v41, a1, &v63, &v64) )
        sub_34BBDA();
      if ( v64 )
        JUMPOUT(0x34BB22);
    }
    if ( *(_BYTE *)(v41 + 96) )
      JUMPOUT(0x34B67E);
    if ( !*(_DWORD *)(v41 + 116) || *(_BYTE *)(v41 + 96) )
      JUMPOUT(0x34B5C8);
    if ( v63 <= 0 )
      JUMPOUT(0x34B928);
    v51 = *(_DWORD *)(v41 + 168);
    if ( !v51 && (*(_DWORD *)(*(_DWORD *)(a1 + 448) + 60) & 0x40001) != 0 )
    {
      if ( *(_DWORD *)(v41 + 196) )
      {
        if ( *(_BYTE *)(a1 + 404) )
          sub_34BEC2();
        *(_BYTE *)(v41 + 189) = 1;
        Curl_infof(v41, "Ignoring the response-body\n");
      }
      if ( *(_QWORD *)(v41 + 34224) && !*(_BYTE *)(v41 + 132) && *(_DWORD *)(v41 + 492) == 1 && !*(_BYTE *)(v41 + 189) )
      {
        v52 = Curl_failf(
                v41,
                "HTTP server doesn't seem to support byte ranges. Cannot resume.",
                *(_DWORD *)(v41 + 34224) | *(_DWORD *)(v41 + 34228));
        return sub_34B2CA(v52);
      }
      if ( *(_DWORD *)(v41 + 484) )
        JUMPOUT(0x34BB74);
      v51 = *(_DWORD *)(v41 + 168);
    }
    *(_DWORD *)(v41 + 168) = v51 + 1;
    if ( *(_BYTE *)(v41 + 640) )
    {
      if ( !*(_DWORD *)(v41 + 100) )
        JUMPOUT(0x34B81E);
      Curl_debug(v41, 3u, *(const void **)(v41 + 1196), *(_DWORD *)(v41 + 112), a1);
      if ( *(_DWORD *)(v41 + 100) == 1 )
        JUMPOUT(0x34BBB6);
    }
    if ( *(_BYTE *)(v41 + 208) )
      JUMPOUT(0x34B838);
    if ( *(_DWORD *)(v41 + 100) )
      JUMPOUT(0x34B758);
    v61 = *(_QWORD *)(v41 + 56);
    v53 = *(_DWORD *)(v41 + 40);
    v54 = *(_DWORD *)(v41 + 44);
    if ( v53 == -1 )
      JUMPOUT(0x34B78C);
    v55 = v61 + v63;
    if ( v54 > SHIDWORD(v55) )
      JUMPOUT(0x34B598);
    if ( v54 == HIDWORD(v55) )
      JUMPOUT(0x34BBE0);
    v56 = *(_DWORD *)(v41 + 56);
    v57 = *(_DWORD *)(v41 + 40);
    v58 = v63;
    v59 = v63 - v53 + v61;
    v62 = v59;
    if ( v59 )
    {
      v59 = *(unsigned __int8 *)(v41 + 189);
      if ( !*(_BYTE *)(v41 + 189) )
      {
        v60 = *(_DWORD *)(*(_DWORD *)a1 + 8);
        if ( v60 )
        {
          if ( Curl_multi_canPipeline(v60) )
            sub_34BD8C();
          v54 = *(_DWORD *)(v41 + 44);
          v61 = *(_QWORD *)(v41 + 56);
          v53 = *(_DWORD *)(v41 + 40);
        }
        v59 = Curl_infof(
                v41,
                "Excess found in a non pipelined read: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld\n",
                v62,
                *(_DWORD *)(v41 + 28),
                *v46,
                *(_DWORD *)(v41 + 28),
                v53,
                v54,
                v61);
        v57 = *(_DWORD *)(v41 + 40);
        v56 = *(_DWORD *)(v41 + 56);
      }
    }
    return sub_34B570(
             v59,
             v58,
             v57,
             v56,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39,
             a40,
             a41);
  }
  else
  {
    if ( (v45 & 2) != 0 && (v43 & 2) != 0 )
      JUMPOUT(0x34B932);
    return sub_34B288(0);
  }
}
