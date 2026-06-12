/*
 * func-name: sub_25A00
 * func-address: 0x25a00
 * export-type: decompile
 * callers: 0x206f4, 0x24eb4, 0x26590, 0x267a0, 0x26c50, 0x2bae4, 0x2bc10, 0x3fea0, 0x5c140, 0x9e638
 * callees: 0x25050, 0x253c8
 */

int __fastcall sub_25A00(int *a1, int a2)
{
  int v3; // r4
  int v4; // r7
  int v5; // r3
  int *v6; // r8
  int v7; // r6
  int v8; // t1
  int v9; // r0
  int v10; // r3
  int v11; // r2
  unsigned int v12; // r2
  bool v14; // zf
  unsigned int v15; // r3
  int v16; // r3

  v3 = a2;
  if ( !a1[18] )
    return 36;
  if ( a2 )
  {
    a1[35] |= 1u;
  }
  else
  {
    v14 = (a1[35] & 0x100) == 0;
    v15 = a1[35] & 0xFFFFFFFE;
    a1[35] = v15;
    if ( !v14 )
    {
      a1[35] = v15 & 0xFFFFFEFF;
      sub_25050((int)a1);
      v16 = a1[18];
      if ( v16 )
      {
        if ( (*(_DWORD *)(v16 + 36) & 0x10) != 0 )
          sub_253C8((int)a1, v3, 1);
      }
    }
  }
  v5 = a1[42];
  while ( !*(_BYTE *)(v5 + 97) )
  {
    v5 = *(_DWORD *)(v5 + 36);
    if ( !v5 )
      goto LABEL_8;
  }
  v3 = 1;
LABEL_8:
  if ( a1[17] <= 0 )
    return 0;
  v6 = a1 + 19;
  v7 = 0;
  v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1[18] + 60))(a1[18], v3);
  while ( 1 )
  {
    v10 = *(v6 - 1);
    ++v7;
    v11 = *(_DWORD *)(v10 + 40);
    v12 = v3 ? v11 | 0x20 : v11 & 0xFFFFFFDF;
    *(_DWORD *)(v10 + 40) = v12;
    if ( a1[17] <= v7 )
      break;
    v8 = *v6++;
    v9 = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 60))(v8);
    if ( !v4 )
      v4 = v9;
  }
  return v4;
}
