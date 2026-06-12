/*
 * func-name: sub_3418EE
 * func-address: 0x3418ee
 * export-type: decompile
 * callers: 0x3410c0
 * callees: 0x340178, 0x3403d8
 */

void __fastcall sub_3418EE(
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
        int a12)
{
  int v12; // r4
  size_t *v13; // r6
  int v14; // r0
  int v15; // r1
  int v16; // r2
  unsigned int v17; // r3

  v14 = sub_340178(v12, a12, *v13);
  if ( !v14 )
  {
    v17 = *(_DWORD *)(v12 + 104);
    if ( !v17 )
    {
      v17 = *(_DWORD *)(v12 + 112);
      if ( v17 > 5 )
      {
        v14 = sub_3403D8(v12, *(_DWORD *)(v12 + 1196));
        if ( !v14 )
        {
          *(_BYTE *)(v12 + 96) = 0;
          v17 = 2;
          *(_DWORD *)(v12 + 100) = 2;
        }
      }
    }
  }
  sub_341284(v14, v15, v16, v17, a5, a6, a7, a8, a9);
}
