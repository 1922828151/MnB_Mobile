/*
 * func-name: sub_390190
 * func-address: 0x390190
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c, 0x38dd28
 */

int __fastcall sub_390190(int a1)
{
  int v1; // r5

  v1 = a1 + 120;
  sub_38394C((_DWORD *)(a1 + 120));
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)a1 = off_3D65FC;
  *(_DWORD *)(a1 + 120) = off_3D6610;
  *(_BYTE *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_353950(v1, 0);
  *(_DWORD *)(a1 + 8) = off_3D65D4;
  *(_DWORD *)(a1 + 120) = off_3D65E8;
  sub_353950(v1, 0);
  *(_DWORD *)a1 = off_3D668C;
  *(_DWORD *)(a1 + 120) = off_3D66B4;
  *(_DWORD *)(a1 + 8) = off_3D66A0;
  sub_38DD28(a1 + 12);
  sub_353950(v1, a1 + 12);
  return a1;
}
