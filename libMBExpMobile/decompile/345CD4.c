/*
 * func-name: sub_345CD4
 * func-address: 0x345cd4
 * export-type: decompile
 * callers: 0x345068, 0x345cc0
 * callees: 0x3452ec, 0x34ef44
 */

int __fastcall sub_345CD4(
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
        int a17)
{
  unsigned __int8 *v17; // r6
  int v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v23; // r0

  v18 = Curl_raw_equal(a15, "file");
  if ( !v18 )
    v18 = sub_3452EC();
  v21 = *v17;
  if ( v21 != 47 )
    return sub_345CEE(v18, v19, v20, v21, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
  if ( v17[1] == 47 )
    JUMPOUT(0x34676C);
  v23 = sub_345318();
  return sub_346070(v23);
}
