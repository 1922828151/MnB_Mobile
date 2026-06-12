/*
 * func-name: sub_A6330
 * func-address: 0xa6330
 * export-type: decompile
 * callers: none
 * callees: 0x12b90, 0xade04, 0xadf2c
 */

int __fastcall sub_A6330(int a1, void *a2, int a3, _DWORD *a4)
{
  int v8; // r3
  int v9; // r0
  int v10; // r3
  int v11; // r7
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch]

  v13 = 0;
  sub_ADE04(&v13);
  v8 = *(_DWORD *)(a1 + 400);
  if ( v8 && *(_DWORD *)(v8 + 20) != v13 )
    j_FMOD_File_SetDiskBusy();
  v9 = sub_ADF2C(*(_DWORD *)(a1 + 452), a2);
  v10 = *(_DWORD *)(a1 + 400);
  v11 = v9;
  if ( v10 && *(_DWORD *)(v10 + 20) != v13 )
    j_FMOD_File_SetDiskBusy();
  if ( a4 )
    *a4 = v14;
  if ( !v11 && a3 != v14 )
    return 22;
  return v11;
}
