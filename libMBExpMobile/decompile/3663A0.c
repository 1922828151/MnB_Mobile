/*
 * func-name: sub_3663A0
 * func-address: 0x3663a0
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x38740c, 0x388b1c, 0x39bbec
 */

int __fastcall sub_3663A0(int a1, int a2, int a3, int a4, int a5)
{
  int v7; // r10
  int v8; // r11
  char *v9; // r4
  char *v10; // r9
  int v11; // r7
  int v12; // r6
  char *v13; // r9
  char *v14; // r0
  int v15; // r8
  _BYTE v17[44]; // [sp+Ch] [bp-2Ch] BYREF

  v7 = sub_388B1C(a2, a3, v17, 0);
  v8 = sub_388B1C(a4, a5, v17, 0);
  v9 = (char *)v8;
  v10 = (char *)v7;
  v11 = v8 + *(_DWORD *)(v8 - 12);
  v12 = v7 + *(_DWORD *)(v7 - 12);
  while ( 1 )
  {
    v15 = sub_39BBEC(a1, v10, v9);
    if ( v15 )
      break;
    v13 = &v10[strlen(v10)];
    v14 = &v9[strlen(v9)];
    if ( v14 == (char *)v11 && v13 == (char *)v12 )
      break;
    if ( v13 == (char *)v12 )
    {
      v15 = -1;
      break;
    }
    if ( v14 == (char *)v11 )
    {
      v15 = 1;
      break;
    }
    v10 = v13 + 1;
    v9 = v14 + 1;
  }
  sub_38740C(v8 - 12, v17);
  sub_38740C(v7 - 12, v17);
  return v15;
}
