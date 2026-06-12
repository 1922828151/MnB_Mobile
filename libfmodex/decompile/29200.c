/*
 * func-name: sub_29200
 * func-address: 0x29200
 * export-type: decompile
 * callers: 0x29750, 0x9ff6c
 * callees: 0x28028, 0x280f8, 0xadb74, 0xadb98
 */

int __fastcall sub_29200(int a1, float *a2, float *a3)
{
  int v4; // r6
  int v7; // r1
  int v8; // r2
  int v9; // r1
  int v10; // r2

  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 340);
  sub_ADB98(v4);
  if ( a2 && a3 )
  {
    if ( *(float *)(a1 + 88) != *a2
      || *(float *)(a1 + 92) != a2[1]
      || *(float *)(a1 + 96) != a2[2]
      || *(float *)(a1 + 100) != *a3
      || *(float *)(a1 + 104) != a3[1]
      || *(float *)(a1 + 108) != a3[2] )
    {
      v7 = *((_DWORD *)a2 + 1);
      v8 = *((_DWORD *)a2 + 2);
      *(float *)(a1 + 88) = *a2;
      *(_DWORD *)(a1 + 92) = v7;
      *(_DWORD *)(a1 + 96) = v8;
      v9 = *((_DWORD *)a3 + 1);
      v10 = *((_DWORD *)a3 + 2);
      *(float *)(a1 + 100) = *a3;
      *(_DWORD *)(a1 + 104) = v9;
      *(_DWORD *)(a1 + 108) = v10;
      sub_28028((float *)a1);
      sub_280F8(a1);
    }
    sub_ADB74(v4);
    return 0;
  }
  else
  {
    sub_ADB74(v4);
    return 37;
  }
}
