/*
 * func-name: sub_2FA9C
 * func-address: 0x2fa9c
 * export-type: decompile
 * callers: none
 * callees: 0x2f248, 0x2fa2c
 */

int __fastcall sub_2FA9C(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r5
  int v7; // r0
  int v8; // r12
  int v10; // [sp+4h] [bp-3Ch] BYREF
  char v11; // [sp+Ch] [bp-34h]
  char v12; // [sp+Dh] [bp-33h]
  char v13; // [sp+Eh] [bp-32h]
  int v14; // [sp+10h] [bp-30h]
  int v15; // [sp+14h] [bp-2Ch]
  int v16; // [sp+18h] [bp-28h]
  int v17; // [sp+1Ch] [bp-24h]
  int v18; // [sp+20h] [bp-20h]
  int v19; // [sp+24h] [bp-1Ch]
  int v20; // [sp+28h] [bp-18h]
  int v21; // [sp+2Ch] [bp-14h]

  v4 = sub_2FA2C(a1, a2 + 23616);
  v5 = a1;
  v6 = *(_DWORD *)(a2 + 23624);
  v7 = sub_2FA2C(v5, a2 + 23892);
  v12 = 0;
  v8 = *(_DWORD *)(a2 + 23900);
  v11 = 5;
  v13 = 0;
  v14 = v4;
  v10 = 44;
  v15 = v6;
  v17 = v8;
  v21 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v16 = v7;
  return sub_2F248((_DWORD *)_data_start[17], (int)&v10);
}
