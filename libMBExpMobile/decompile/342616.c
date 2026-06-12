/*
 * func-name: sub_342616
 * func-address: 0x342616
 * export-type: decompile
 * callers: 0x34257c, 0x342dc8
 * callees: 0x342ec0
 */

int __fastcall sub_342616(
        __int64 a1,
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
        size_t a18,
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
        size_t a37)
{
  int v37; // r11

  if ( !a27 )
    return sub_342640(
             a1,
             SHIDWORD(a1),
             a2,
             a3,
             a4,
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
             0,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37);
  LODWORD(a1) = v37;
  if ( !v37 )
    a1 = sub_342EC0();
  return sub_34262A(a1, HIDWORD(a1), "; ");
}
