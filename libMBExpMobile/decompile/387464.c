/*
 * func-name: sub_387464
 * func-address: 0x387464
 * export-type: decompile
 * callers: 0x1d2718, 0x3609b0, 0x36ae2c, 0x36b42c, 0x370e4c, 0x3875c8, 0x3877bc, 0x3877d0, 0x387814, 0x387848, 0x387888, 0x387a68, 0x387c84, 0x387eb0, 0x388430, 0x388c08, 0x39e0b0, 0x39e440
 * callees: 0x50ddc, 0x51244, 0x387278, 0x3873d0
 */

void __fastcall sub_387464(int **a1, size_t a2, int a3, int a4)
{
  int *v4; // r12
  int v6; // r7
  int v7; // r2
  unsigned int v9; // r1
  unsigned int v10; // r7
  size_t v13; // r9
  _DWORD *v14; // r0
  _DWORD *v15; // r11
  int *v16; // r1
  unsigned int *v17; // r0
  size_t v18; // r8
  size_t v19; // r4
  bool v20; // zf
  size_t v21; // r8
  size_t v22; // r4

  v4 = *a1;
  v6 = a4 - a3;
  v7 = *(*a1 - 3);
  v9 = *(*a1 - 2);
  v10 = v6 + v7;
  v13 = v7 - a2 - a3;
  if ( v10 <= v9 && *(v4 - 1) <= 0 )
  {
    v20 = a3 == a4;
    if ( a3 != a4 )
      v20 = v7 - a2 == a3;
    if ( !v20 )
    {
      v21 = a4 + a2;
      v22 = a3 + a2;
      if ( v13 == 1 )
        *((_BYTE *)v4 + v21) = *((_BYTE *)v4 + v22);
      else
        memmove((char *)v4 + v21, (char *)v4 + v22, v13);
      v4 = *a1;
    }
  }
  else
  {
    v14 = sub_387278(v10, v9);
    if ( a2 )
    {
      v15 = v14 + 3;
      v16 = *a1;
      if ( a2 == 1 )
        *((_BYTE *)v14 + 12) = *(_BYTE *)v16;
      else
        memcpy(v14 + 3, v16, a2);
    }
    else
    {
      v15 = v14 + 3;
    }
    if ( v13 )
    {
      v18 = a4 + a2;
      v19 = a3 + a2;
      if ( v13 == 1 )
        *((_BYTE *)v15 + v18) = *((_BYTE *)*a1 + v19);
      else
        memcpy((char *)v15 + v18, (char *)*a1 + v19, v13);
    }
    v17 = (unsigned int *)(*a1 - 3);
    if ( v17 != (unsigned int *)&dword_2788890 )
      sub_3873D0(v17);
    v4 = v15;
    *a1 = v15;
  }
  if ( v4 - 3 != &dword_2788890 )
  {
    *(v4 - 3) = v10;
    *(v4 - 1) = 0;
    *((_BYTE *)v4 + v10) = 0;
  }
}
