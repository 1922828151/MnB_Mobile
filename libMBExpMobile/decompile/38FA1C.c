/*
 * func-name: sub_38FA1C
 * func-address: 0x38fa1c
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c, 0x38dd28
 */

int __fastcall sub_38FA1C(int a1)
{
  int v1; // r5

  v1 = a1 + 112;
  sub_38394C((_DWORD *)(a1 + 112));
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)a1 = off_3D6574;
  *(_DWORD *)(a1 + 112) = off_3D6588;
  *(_BYTE *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  sub_353950(v1, 0);
  *(_DWORD *)a1 = off_3D65AC;
  *(_DWORD *)(a1 + 112) = off_3D65C0;
  sub_38DD28(a1 + 4);
  sub_353950(v1, a1 + 4);
  return a1;
}
