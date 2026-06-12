/*
 * func-name: sub_3434E6
 * func-address: 0x3434e6
 * export-type: decompile
 * callers: 0x342640
 * callees: 0x340a60, 0x342bf8
 */

void __fastcall sub_3434E6(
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
        void **a25)
{
  sub_342BF8(a1, a2, 0);
  if ( !Curl_add_bufferf(a25, (int)"%x\r\n") )
    JUMPOUT(0x343532);
  JUMPOUT(0x343434);
}
