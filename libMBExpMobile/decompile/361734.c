/*
 * func-name: sub_361734
 * func-address: 0x361734
 * export-type: decompile
 * callers: none
 * callees: 0x3609b0, 0x365698, 0x376224, 0x3873cc, 0x387fac
 */

_DWORD *__fastcall sub_361734(_DWORD *a1, int a2, int *a3, int *a4, int *a5, int a6, int a7, int *a8, int a9)
{
  void *v11; // r7
  int *v12; // r0
  int v13; // r3
  bool v14; // zf
  char *v15; // r2
  int *v16; // r1
  char *v17; // r3
  int *v19; // r3
  int v20; // r0
  int *v21; // r3
  int *v22; // r0
  bool v23; // zf
  unsigned int *v24; // r2
  int v25; // r1
  int *v26[2]; // [sp+18h] [bp-18h] BYREF
  int *v27; // [sp+20h] [bp-10h]
  int *v28; // [sp+24h] [bp-Ch]
  char *v29; // [sp+28h] [bp-8h] BYREF
  int v30; // [sp+2Ch] [bp-4h] BYREF

  v27 = a3;
  v28 = a4;
  v29 = (char *)&unk_278889C;
  sub_387FAC(&v29, 32);
  sub_3609B0(v26, a2, v27, (int)v28, a5, a6, a7, a8, (int *)&v29);
  v11 = v29;
  v27 = v26[0];
  v28 = v26[1];
  v30 = sub_376224(v26[0]);
  std::__convert_to_v<long double>(v11, a9, a8, &v30);
  if ( v27 )
  {
    if ( v28 == (int *)-1 )
    {
      v21 = (int *)v27[2];
      if ( (unsigned int)v21 >= v27[3] )
        v22 = (int *)(*(int (**)(void))(*v27 + 36))();
      else
        v22 = (int *)*v21;
      v23 = (int *)((char *)v22 + 1) == 0;
      if ( v22 != (int *)-1 )
        v28 = v22;
      v12 = a5;
      if ( v23 )
        v21 = 0;
      else
        v11 = 0;
      if ( v23 )
      {
        v11 = &dword_0 + 1;
        v27 = v21;
      }
      if ( a5 )
        goto LABEL_6;
LABEL_28:
      v13 = 1;
      goto LABEL_9;
    }
    v11 = 0;
  }
  else
  {
    v11 = &dword_0 + 1;
  }
  v12 = a5;
  if ( !a5 )
    goto LABEL_28;
LABEL_6:
  if ( a6 == -1 )
  {
    v19 = (int *)v12[2];
    if ( (unsigned int)v19 >= v12[3] )
      v20 = (*(int (__fastcall **)(int *))(*v12 + 36))(v12);
    else
      v20 = *v19;
    v13 = v20 == -1;
  }
  else
  {
    v13 = 0;
  }
LABEL_9:
  v14 = v11 == (void *)v13;
  v15 = v29;
  v16 = v28;
  if ( v11 == (void *)v13 )
    v13 = *a8 | 2;
  *a1 = v27;
  a1[1] = v16;
  if ( v14 )
    *a8 = v13;
  v17 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_2788890 )
  {
    v24 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v17);
  }
  return a1;
}
