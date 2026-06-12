/*
 * func-name: sub_36BA2C
 * func-address: 0x36ba2c
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x3564f4, 0x36869c, 0x36ae2c, 0x36b42c, 0x375d00, 0x376224, 0x37646c, 0x3873a4, 0x3873cc, 0x3875c8, 0x39c7f4
 */

_DWORD *__fastcall sub_36BA2C(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        _DWORD *a6,
        unsigned __int8 a7,
        long double a8)
{
  _BYTE *v9; // r5
  int v10; // r10
  char *v11; // r9
  char *v12; // r10
  char *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  char v17[320]; // [sp+10h] [bp-1A0h] BYREF
  int v18; // [sp+150h] [bp-60h]
  int v19; // [sp+154h] [bp-5Ch]
  int v20; // [sp+158h] [bp-58h]
  int *v21; // [sp+15Ch] [bp-54h]
  int *v22; // [sp+164h] [bp-4Ch]
  _DWORD v23[3]; // [sp+168h] [bp-48h] BYREF
  int v24; // [sp+174h] [bp-3Ch] BYREF
  int v25; // [sp+178h] [bp-38h] BYREF
  char *v26[12]; // [sp+17Ch] [bp-34h] BYREF

  v22 = v23;
  v20 = a2;
  v23[0] = a3;
  v23[1] = a4;
  v19 = a5;
  v18 = a7;
  sub_375D00(&v25, a6 + 27);
  v9 = sub_36869C((int)&v25);
  v26[0] = (char *)sub_376224(v9);
  v10 = sub_3564F4((int)v26, v17, 0, "%.*Lf", 0, a8);
  v21 = &v24;
  sub_3873A4(v26, v10, 0);
  v11 = v26[0];
  v12 = &v17[v10];
  if ( *((int *)v26[0] - 1) >= 0 )
  {
    sub_3875C8(v26);
    v11 = v26[0];
  }
  if ( v9[28] == 1 )
  {
    memcpy(v11, v17, v12 - v17);
  }
  else
  {
    if ( !v9[28] )
      sub_39C7F4(v9);
    (*(void (__fastcall **)(_BYTE *, char *, char *, char *))(*(_DWORD *)v9 + 28))(v9, v17, v12, v11);
  }
  if ( v19 )
    sub_36AE2C(a1, v20, *v22, v22[1], a6, v18, v26);
  else
    sub_36B42C(a1, v20, *v22, v22[1], a6, v18, v26);
  v13 = v26[0] - 12;
  if ( (int *)v26[0] - 3 != &dword_2788890 )
  {
    v15 = (unsigned int *)(v26[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v13);
  }
  sub_37646C(&v25);
  return a1;
}
