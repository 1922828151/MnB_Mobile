/*
 * func-name: sub_34151A
 * func-address: 0x34151a
 * export-type: decompile
 * callers: 0x3410c0, 0x341ce0
 * callees: 0x343dd8
 */

void __fastcall sub_34151A(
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
        const char *a13)
{
  int v13; // r4

  if ( a4 )
  {
    Curl_infof(v13, a13);
    *(_DWORD *)(v13 + 184) |= 2u;
  }
  JUMPOUT(0x341200);
}
