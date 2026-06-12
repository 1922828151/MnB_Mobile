/*
 * func-name: sub_21674
 * func-address: 0x21674
 * export-type: decompile
 * callers: 0x206f4, 0x24e00, 0x9e5f8
 * callees: none
 */

int __fastcall sub_21674(int a1, _BYTE *a2)
{
  int v3; // r3
  int v4; // r12

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
    return 36;
  v4 = *(_DWORD *)(a1 + 140);
  *a2 = v4 & 1;
  if ( (v4 & 1) == 0 && (v4 & 0x200) != 0 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 64))(v3);
  else
    return 0;
}
