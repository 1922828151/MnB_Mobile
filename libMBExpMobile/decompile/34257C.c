/*
 * func-name: sub_34257C
 * func-address: 0x34257c
 * export-type: decompile
 * callers: 0x34253c, 0x342d3e
 * callees: 0x340a60
 */

void __fastcall sub_34257C(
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
        void **a25,
        int a26,
        int a27,
        int a28,
        const char *a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35)
{
  int v35; // r4
  int v36; // r6
  int v37; // r7
  int v38; // r8
  int v39; // r9
  int v40; // r1
  int v41; // r9
  int v42; // r0
  int v43; // r3
  int v44; // r2
  _BOOL4 v45; // r3
  _DWORD *v46; // r5
  int v47; // r4
  int v48; // [sp+Ch] [bp+Ch]
  _DWORD *v49; // [sp+60h] [bp+60h]

  if ( *(_BYTE *)(v37 + 407) && !*(_BYTE *)(v37 + 417) )
    JUMPOUT(0x342C7E);
  v48 = v39;
  v41 = Curl_add_bufferf(a25, (int)"%s HTTP/%s\r\n%s%s%s%s%s%s%s%s%s%s%s");
  v42 = *(_DWORD *)(v37 + 480);
  if ( v42 )
  {
    v42 = (**(int (***)(void))(v38 + 2008))();
    *(_DWORD *)(v37 + 480) = 0;
  }
  *(_DWORD *)(v37 + 480) = 0;
  if ( v41 )
  {
    sub_342350(v42, v40, v41, 480, a35, a33, a23, v48, a32);
    return;
  }
  v43 = *(_DWORD *)(v35 + 912);
  v44 = v43 - 1;
  v45 = v43 != 0;
  if ( !a34 )
  {
    if ( !v45 )
      JUMPOUT(0x342660);
    goto LABEL_11;
  }
  if ( v45 )
  {
LABEL_11:
    Curl_share_lock(v35, 2, 2);
    if ( *(_DWORD *)(v37 + 496) )
      a29 = *(const char **)(v37 + 496);
    v49 = Curl_cookie_getlist(
            *(const void ***)(v35 + 912),
            a29,
            *(const char **)(v35 + 34212),
            *(_DWORD *)(*(_DWORD *)(v37 + 448) + 60) << 30 >> 31);
    v42 = Curl_share_unlock(v35, 2);
    if ( v49 )
    {
      v46 = v49;
      v47 = 0;
      while ( 1 )
      {
        if ( v46[2] )
        {
          if ( !v47 && Curl_add_bufferf(a25, (int)"Cookie: ") )
            JUMPOUT(0x342E20);
          if ( Curl_add_bufferf(a25, (int)"%s%s=%s") )
            JUMPOUT(0x342E3A);
          ++v47;
        }
        v46 = (_DWORD *)*v46;
        if ( !v46 )
          JUMPOUT(0x342E10);
      }
    }
  }
  sub_342616(
    v42,
    v40,
    v44,
    1,
    a35,
    a33,
    a23,
    v48,
    a32,
    a31,
    a30,
    a19,
    a28,
    "",
    v36,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21,
    a22,
    a23,
    a24,
    a25);
}
