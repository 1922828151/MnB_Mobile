/*
 * func-name: sub_29080
 * func-address: 0x29080
 * export-type: decompile
 * callers: 0x29750, 0x9fea4
 * callees: 0x28028, 0x280f8, 0xadb74, 0xadb98
 */

int __fastcall sub_29080(int a1, float *a2)
{
  int v3; // r5
  float v5; // s14
  float v6; // s13
  int v7; // r6
  int v8; // r1
  int v9; // r2

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 340);
  sub_ADB98(v3);
  if ( !a2 || *a2 == 0.0 || (v5 = a2[1], v5 == 0.0) || (v6 = a2[2], v6 == 0.0) )
  {
    v7 = 37;
  }
  else
  {
    if ( *a2 != *(float *)(a1 + 124) || v5 != *(float *)(a1 + 128) || v6 != *(float *)(a1 + 132) )
    {
      v8 = *((_DWORD *)a2 + 1);
      v9 = *((_DWORD *)a2 + 2);
      *(float *)(a1 + 124) = *a2;
      *(_DWORD *)(a1 + 128) = v8;
      *(_DWORD *)(a1 + 132) = v9;
      sub_28028((float *)a1);
      sub_280F8(a1);
      sub_ADB74(v3);
      return 0;
    }
    v7 = 0;
  }
  sub_ADB74(v3);
  return v7;
}
