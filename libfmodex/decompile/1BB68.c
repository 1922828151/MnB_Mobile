/*
 * func-name: sub_1BB68
 * func-address: 0x1bb68
 * export-type: decompile
 * callers: none
 * callees: 0x36128
 */

int __fastcall sub_1BB68(_DWORD *a1, float a2)
{
  double v2; // d6
  int v5; // r0
  int result; // r0
  float v7; // s16
  int v8; // r3
  double v9; // d7
  int v10; // r3
  _DWORD *v11; // r0
  int v12; // r3
  float v13; // s14
  float v14; // r2
  int v15; // r1
  int v16; // [sp+1Ch] [bp-14h] BYREF

  v5 = a1[7];
  if ( !v5 )
  {
    v10 = a1[8];
    if ( !v10 )
      return 36;
    v7 = a2 + 1.0;
    v8 = *(_DWORD *)(v10 + 144);
    v9 = 0.00781250183;
    v16 = v8;
    *((float *)&v2 + 1) = (float)(a2 + 1.0) * 0.5;
    if ( v8 != 1 )
      goto LABEL_4;
LABEL_13:
    v11 = a1;
    v12 = *(_DWORD *)(a1[5] + 232);
    if ( v12 == 1000 )
    {
      *((float *)&v9 + 1) = 1.0 - *((float *)&v2 + 1);
    }
    else
    {
      v13 = 1.0 - *((float *)&v2 + 1);
      v2 = sqrt(*((float *)&v2 + 1));
      v9 = sqrt(v13);
    }
    if ( v12 != 1000 )
    {
      *((float *)&v2 + 1) = v2;
      *((float *)&v9 + 1) = v9;
    }
    v14 = *((float *)&v2 + 1);
    v15 = HIDWORD(v9);
    return (*(int (__fastcall **)(_DWORD *, int, float, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a1 + 84))(
             v11,
             v15,
             COERCE_FLOAT(LODWORD(v14)),
             0,
             0,
             0,
             0,
             0,
             0);
  }
  result = sub_36128(v5, &v16);
  if ( result )
    return result;
  v7 = a2 + 1.0;
  v8 = v16;
  v9 = 0.00781250183;
  v5 = *(_DWORD *)(a1[7] + 88);
  *((float *)&v2 + 1) = v7 * 0.5;
  if ( v16 == 1 )
    goto LABEL_13;
LABEL_4:
  if ( *((float *)&v2 + 1) > 0.5 )
  {
    v7 = 1.0;
    *((float *)&v9 + 1) = (float)(1.0 - *((float *)&v2 + 1)) + (float)(1.0 - *((float *)&v2 + 1));
  }
  if ( v8 == 2 && (v5 & 0x10000000) == 0 )
  {
    v11 = a1;
    v15 = HIDWORD(v9);
    v14 = v7;
    return (*(int (__fastcall **)(_DWORD *, int, float, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a1 + 84))(
             v11,
             v15,
             COERCE_FLOAT(LODWORD(v14)),
             0,
             0,
             0,
             0,
             0,
             0);
  }
  return (*(int (__fastcall **)(_DWORD *, _DWORD, float, int, int, _DWORD, float, _DWORD, float))(*a1 + 84))(
           a1,
           HIDWORD(v9),
           COERCE_FLOAT(LODWORD(v7)),
           1065353216,
           1065353216,
           HIDWORD(v9),
           COERCE_FLOAT(LODWORD(v7)),
           HIDWORD(v9),
           COERCE_FLOAT(LODWORD(v7)));
}
