/*
 * func-name: sub_35B844
 * func-address: 0x35b844
 * export-type: decompile
 * callers: none
 * callees: 0x3564f4, 0x35848c, 0x35aae4, 0x35b194, 0x375d00, 0x376224, 0x37646c, 0x3849dc, 0x384a04, 0x384c08
 */

_DWORD *__fastcall sub_35B844(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        _DWORD *a6,
        wchar_t a7,
        long double a8)
{
  void *v9; // r9
  int v10; // r10
  char *v11; // r3
  char *v12; // r10
  char *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  char v17[320]; // [sp+10h] [bp-198h] BYREF
  int v18; // [sp+150h] [bp-58h]
  int v19; // [sp+154h] [bp-54h]
  int *v20; // [sp+158h] [bp-50h]
  int v21; // [sp+160h] [bp-48h]
  int v22; // [sp+164h] [bp-44h]
  int v23; // [sp+16Ch] [bp-3Ch] BYREF
  int v24; // [sp+170h] [bp-38h] BYREF
  char *v25[12]; // [sp+174h] [bp-34h] BYREF

  v21 = a3;
  v22 = a4;
  v19 = a2;
  v18 = a5;
  sub_375D00(&v24, a6 + 27);
  v9 = sub_35848C((int)&v24);
  v25[0] = (char *)sub_376224();
  v10 = sub_3564F4((int)v25, v17, 0, "%.*Lf", 0, a8);
  v20 = &v23;
  sub_3849DC(v25, v10, 0, &v23);
  v11 = v25[0];
  v12 = &v17[v10];
  if ( *((int *)v25[0] - 1) >= 0 )
  {
    sub_384C08(v25);
    v11 = v25[0];
  }
  (*(void (__fastcall **)(void *, char *, char *, char *))(*(_DWORD *)v9 + 44))(v9, v17, v12, v11);
  if ( v18 )
    sub_35AAE4(a1, v19, v21, v22, a6, a7, v25);
  else
    sub_35B194(a1, v19, v21, v22, a6, a7, v25);
  v13 = v25[0] - 12;
  if ( v25[0] - 12 != (char *)&unk_2788880 )
  {
    v15 = (unsigned int *)(v25[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v13);
  }
  sub_37646C(&v24);
  return a1;
}
