/*
 * func-name: sub_382E0
 * func-address: 0x382e0
 * export-type: decompile
 * callers: 0x34b70, 0x38358
 * callees: 0x9ee70, 0x9f3f4
 */

int __fastcall sub_382E0(_DWORD *a1, int a2, int a3)
{
  int v5; // r5
  int v6; // r3
  void (__fastcall *v7)(_DWORD *, int); // r12
  int v9; // [sp+4h] [bp-1Ch] BYREF

  if ( !*(_DWORD *)(a1[16] + 272) )
    return 20;
  v9 = a3;
  v5 = sub_9F3F4();
  sub_9EE70(a1[16], &v9, 2, v6);
  v7 = (void (__fastcall *)(_DWORD *, int))a1[79];
  a1[9] = v9;
  if ( v7 )
    v7(a1, a2);
  return v5;
}
