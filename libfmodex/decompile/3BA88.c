/*
 * func-name: sub_3BA88
 * func-address: 0x3ba88
 * export-type: decompile
 * callers: 0x975fc
 * callees: 0x22bc0, 0x27248, 0x96138
 */

int __fastcall sub_3BA88(int a1, int a2)
{
  _DWORD *v2; // r6
  _DWORD *v3; // r11
  _DWORD *v5; // r9
  int v6; // r4
  int v8; // [sp+10h] [bp+0h] BYREF
  int v9; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD **)(a1 + 372);
  v3 = (_DWORD *)(a1 + 368);
  if ( v2 )
    --v2;
  while ( v2 != v3 )
  {
    v5 = (_DWORD *)v2[1];
    if ( v5 )
      --v5;
    sub_22BC0((int)v2, &v9);
    if ( v9 == a2 )
      sub_27248(v2);
    v6 = v2[57];
    if ( !v6 )
      goto LABEL_13;
    while ( 1 )
    {
      if ( sub_96138(v6, 0, &v8, 0, 1) )
        v8 = 0;
      if ( v6 == a2 )
        break;
      v6 = v8;
      if ( !v8 )
        goto LABEL_13;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)a2 + 44))(a2);
    if ( v2[57] == a2 )
    {
      v2[57] = v8;
      v2 = v5;
    }
    else
    {
LABEL_13:
      v2 = v5;
    }
  }
  return 0;
}
