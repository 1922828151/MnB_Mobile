/*
 * func-name: sub_385608
 * func-address: 0x385608
 * export-type: decompile
 * callers: 0x356318, 0x35aae4, 0x35b194, 0x385690, 0x3856c0, 0x385770, 0x385848, 0x3859d0, 0x385ae4, 0x385b50, 0x385d6c, 0x385e04, 0x39ecc0
 * callees: 0x384a08, 0x385580
 */

void __fastcall sub_385608(int *a1, unsigned int a2)
{
  int v3; // r3
  unsigned int v4; // r2
  int v5; // r3
  unsigned int v6; // t1
  int v7; // r2
  _DWORD *v8; // r6
  unsigned int *v9; // r0
  char v10; // [sp+4h] [bp-14h] BYREF

  v3 = *a1;
  if ( a2 != *(_DWORD *)(*a1 - 8) || *(int *)(v3 - 4) > 0 )
  {
    v6 = *(_DWORD *)(v3 - 12);
    v5 = v3 - 12;
    v4 = v6;
    if ( a2 < v6 )
      v7 = 0;
    else
      v7 = a2 - v4;
    v8 = sub_385580(v5, (int)&v10, v7);
    v9 = (unsigned int *)(*a1 - 12);
    if ( v9 != (unsigned int *)&unk_2788880 )
      sub_384A08(v9);
    *a1 = (int)v8;
  }
}
