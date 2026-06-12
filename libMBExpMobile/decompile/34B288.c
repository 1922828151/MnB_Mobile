/*
 * func-name: sub_34B288
 * func-address: 0x34b288
 * export-type: decompile
 * callers: 0x34b214, 0x34b570
 * callees: 0x33def0, 0x33e778
 */

int __fastcall sub_34B288(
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
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37)
{
  int v37; // r4
  _DWORD *v38; // r5
  int *v39; // r6
  timeval *v40; // r9
  int v41; // r10
  _DWORD *v42; // r3
  int v43; // r2
  _DWORD *v44; // r3
  int v45; // r2
  int v46; // r0

  curlx_tvnow(v40);
  *(_DWORD *)(v37 + 64) = a37;
  *(_DWORD *)(v37 + 68) = v40->tv_usec;
  if ( !v41 )
    JUMPOUT(0x34B720);
  v42 = (_DWORD *)v38[8];
  if ( v42 )
  {
    v43 = v38[15];
    *v42 = v38[14];
    v42[1] = v43;
  }
  v44 = (_DWORD *)v38[12];
  if ( v44 )
  {
    v45 = v38[17];
    *v44 = v38[16];
    v44[1] = v45;
  }
  v46 = Curl_pgrsUpdate(v39);
  if ( !v46 )
    JUMPOUT(0x34B7A8);
  return sub_34B2CA(v46);
}
