/*
 * func-name: sub_2F7D4
 * func-address: 0x2f7d4
 * export-type: decompile
 * callers: none
 * callees: 0x27424, 0x2743c, 0x2f248
 */

int __fastcall sub_2F7D4(int a1, _DWORD *a2)
{
  int v2; // r0
  int result; // r0
  int v5; // r3
  int v6; // r0
  int v7; // r6
  int v8; // r5
  int v9; // r3
  int v10; // r0
  int v11; // r3
  _DWORD *v12; // r0
  int v13; // [sp+0h] [bp-48h] BYREF
  char v14; // [sp+8h] [bp-40h]
  char v15; // [sp+9h] [bp-3Fh]
  char v16; // [sp+Ah] [bp-3Eh]
  int v17; // [sp+Ch] [bp-3Ch]
  int v18; // [sp+10h] [bp-38h]
  int v19; // [sp+14h] [bp-34h]
  int v20; // [sp+18h] [bp-30h]
  int v21; // [sp+1Ch] [bp-2Ch]
  int v22; // [sp+20h] [bp-28h]
  int v23; // [sp+24h] [bp-24h] BYREF
  int v24; // [sp+28h] [bp-20h] BYREF
  int v25; // [sp+2Ch] [bp-1Ch] BYREF
  int v26; // [sp+30h] [bp-18h] BYREF
  int v27; // [sp+34h] [bp-14h] BYREF

  v2 = *(_DWORD *)(a2[349] + 40);
  v25 = 0;
  v27 = 0;
  v26 = 0;
  if ( !v2 || (result = sub_2743C(v2, &v27)) == 0 && (result = sub_27424(*(_DWORD *)(a2[349] + 40), &v26)) == 0 )
  {
    v5 = a2[340];
    if ( v5 && (v6 = *(_DWORD *)(v5 + 40), v23 = 0, v24 = 0, v6) )
    {
      result = sub_2743C(v6, &v23);
      if ( result )
        return result;
      result = sub_27424(*(_DWORD *)(a2[340] + 40), &v24);
      if ( result )
        return result;
      v7 = v23;
      v8 = v24;
    }
    else
    {
      v8 = 0;
      v7 = 0;
    }
    v9 = a2[348];
    if ( !v9 || (v10 = *(_DWORD *)(v9 + 40)) == 0 || (result = sub_2743C(v10, &v25)) == 0 )
    {
      v11 = a2[90];
      v16 = 0;
      v15 = 0;
      v13 = 36;
      v14 = 4;
      v19 = v27;
      v17 = v7;
      v20 = v26;
      v12 = *(_DWORD **)((char *)&dword_44 + (_DWORD)_data_start);
      v18 = v8;
      v21 = v25;
      v22 = v11;
      return sub_2F248(v12, (int)&v13);
    }
  }
  return result;
}
