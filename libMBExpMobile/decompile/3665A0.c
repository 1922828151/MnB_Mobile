/*
 * func-name: sub_3665A0
 * func-address: 0x3665a0
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x352714, 0x352dec, 0x38740c, 0x387fac, 0x3881ec, 0x388b1c, 0x39bc10
 */

int *__fastcall sub_3665A0(int *a1, int a2, int a3, int a4)
{
  unsigned int v8; // r7
  char *v9; // r10
  char *v10; // r6
  char *v11; // r5
  int v12; // r3
  int v13; // r2
  int v14; // r8
  int v15; // r3
  unsigned int v16; // r0
  char *v17; // r0
  char *src; // [sp+8h] [bp-38h]
  _BYTE v20[44]; // [sp+14h] [bp-2Ch] BYREF

  *a1 = (int)&unk_278889C;
  src = (char *)sub_388B1C(a3, a4, v20, 0);
  v8 = 2 * (a4 - a3);
  v9 = &src[*((_DWORD *)src - 3)];
  v10 = (char *)operator new[](v8);
  v11 = src;
  while ( 1 )
  {
    v16 = sub_39BC10(a2, v10, v11, v8);
    if ( v8 <= v16 )
    {
      v8 = v16 + 1;
      if ( v10 )
        operator delete[](v10);
      v10 = (char *)operator new[](v8);
      v16 = sub_39BC10(a2, v10, v11, v8);
    }
    sub_3881EC(a1, v10, v16);
    v17 = &v11[strlen(v11)];
    if ( v17 == v9 )
      break;
    v12 = *a1;
    v11 = v17 + 1;
    v13 = *(_DWORD *)(*a1 - 12);
    v14 = v13 + 1;
    if ( (unsigned int)(v13 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v12 - 4) > 0 )
    {
      sub_387FAC(a1, v13 + 1);
      v12 = *a1;
      v13 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v12 + v13) = 0;
    v15 = *a1;
    if ( (int *)(*a1 - 12) != &dword_2788890 )
    {
      *(_DWORD *)(v15 - 4) = 0;
      *(_DWORD *)(v15 - 12) = v14;
      *(_BYTE *)(v15 + v14) = 0;
    }
  }
  if ( v10 )
    operator delete[](v10);
  sub_38740C(src - 12, v20);
  return a1;
}
