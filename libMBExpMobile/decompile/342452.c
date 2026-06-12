/*
 * func-name: sub_342452
 * func-address: 0x342452
 * export-type: decompile
 * callers: 0x34242a, 0x342cbe
 * callees: 0x34011c, 0x340144, 0x340a60, 0x342d96
 */

void __fastcall sub_342452(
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
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31)
{
  int v31; // r4
  int v32; // r7
  void **v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r3
  void **v38; // [sp+50h] [bp+50h]

  sub_340144(v31, v32);
  v33 = (void **)Curl_add_buffer_init();
  v38 = v33;
  if ( !v33 )
    goto LABEL_3;
  v33 = (void **)Curl_add_bufferf(v33, (int)"%s ");
  if ( v33 )
    goto LABEL_3;
  if ( !a28 )
    JUMPOUT(0x3429F6);
  a5 = a23 + 6;
  v33 = (void **)Curl_add_bufferf(v38, (int)"ftp://%s:%s@%s");
  v34 = (int)v33;
  if ( v33 )
  {
LABEL_3:
    sub_342350((int)v33, v34, v35, v36, a5, a6, a7, a8, a9);
  }
  else
  {
    v37 = *(_DWORD *)(v32 + 468);
    if ( !v37 )
      v33 = (void **)sub_342D96();
    sub_3424C4(
      v33,
      v34,
      v35,
      v37,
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
      v38,
      a26,
      a27,
      a28,
      a29,
      a30,
      a31);
  }
}
