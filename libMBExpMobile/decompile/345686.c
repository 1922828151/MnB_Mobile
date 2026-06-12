/*
 * func-name: sub_345686
 * func-address: 0x345686
 * export-type: decompile
 * callers: 0x345662, 0x345f66
 * callees: 0x344368
 */

int __fastcall sub_345686(
        int a1,
        int a2,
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
        char *a15,
        int a16,
        int a17,
        int a18,
        int a19,
        char *a20,
        void *a21)
{
  int v21; // r4
  int v22; // r5
  const char *v23; // r7
  int v24; // r8
  const char *v25; // r1
  int v26; // r0
  char *v28; // r0
  int v29; // r1
  int v30; // r2
  int v31; // r3
  const char *v32; // r0
  const char *v33; // r10
  unsigned __int8 **v34; // r3
  char *v35; // r0
  _BYTE *v36; // r6
  int v37; // r1
  _DWORD *v38; // r2
  const char *v39; // r0
  int v40; // r0
  int v41; // r0

  v25 = *(const char **)(v22 + 816);
  if ( v25 )
  {
    v26 = sub_344368(*(const char **)(v21 + 128), v25);
    if ( v26 )
    {
      if ( !v23 )
        return sub_3456B4(v26);
LABEL_4:
      v26 = (**(int (__fastcall ***)(const char *))(v24 + 2008))(v23);
      return sub_3456B4(v26);
    }
  }
  if ( v23 )
    goto LABEL_9;
  v32 = (const char *)curl_getenv("no_proxy");
  v33 = v32;
  if ( !v32 )
    JUMPOUT(0x346888);
  if ( !sub_344368(*(const char **)(v21 + 128), v32) )
  {
    v34 = *(unsigned __int8 ***)(v21 + 448);
    v35 = a15;
    v36 = *v34;
    v37 = **v34;
    if ( **v34 )
    {
      v38 = *(_DWORD **)(v24 + 3784);
      do
      {
        ++v36;
        *v35 = *(_WORD *)(2 * (v37 + 1) + *v38);
        v37 = (unsigned __int8)*v36;
        ++v35;
      }
      while ( *v36 );
    }
    strcpy(v35, "_proxy");
    v39 = (const char *)curl_getenv(a15);
    v23 = v39;
    if ( !v39 )
      JUMPOUT(0x3468AE);
    if ( !*v39 )
    {
      v23 = (const char *)curl_getenv("all_proxy");
      if ( !v23 )
        JUMPOUT(0x3468A2);
    }
  }
  v40 = (int)v33;
  if ( v33 )
    v40 = (**(int (***)(void))(v24 + 2008))();
  if ( v23 )
  {
LABEL_9:
    if ( !*v23 || (*(_DWORD *)(*(_DWORD *)(v21 + 448) + 64) & 0x10) != 0 )
      goto LABEL_4;
    v28 = strstr(v23, "://");
    if ( v28 )
    {
      v28 = (char *)Curl_raw_nequal("socks5h", v23, 7);
      if ( v28 )
      {
        v31 = 276;
        v30 = 7;
        *(_DWORD *)(v21 + 276) = 7;
      }
      else
      {
        v28 = (char *)Curl_raw_nequal("socks5", v23, 6);
        if ( !v28 )
          JUMPOUT(0x3461C2);
        v31 = 276;
        v30 = 5;
        *(_DWORD *)(v21 + 276) = 5;
      }
    }
    return sub_345B82(
             (int)v28,
             v29,
             v30,
             v31,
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
             a21);
  }
  else
  {
    v41 = sub_3456B4(v40);
    return sub_34626E(v41);
  }
}
