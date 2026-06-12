/*
 * func-name: sub_2A1DC
 * func-address: 0x2a1dc
 * export-type: decompile
 * callers: 0x3c090
 * callees: 0x29750, 0xadb74, 0xadb98
 */

int __fastcall sub_2A1DC(int a1, int a2, int a3)
{
  int v3; // r4
  int v6; // r5
  int v8; // [sp+Ch] [bp-14h] BYREF

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 340);
  v8 = a3;
  sub_ADB98(v3);
  if ( a2 )
    v6 = sub_29750((float *)a1, a2, &v8, 0, 1u, (int (__fastcall *)(int, int, int *, int *, int))sub_2872C);
  else
    v6 = 37;
  sub_ADB74(v3);
  return v6;
}
