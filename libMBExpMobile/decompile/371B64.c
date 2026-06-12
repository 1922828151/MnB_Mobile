/*
 * func-name: sub_371B64
 * func-address: 0x371b64
 * export-type: decompile
 * callers: none
 * callees: 0x365698, 0x370e4c, 0x376224, 0x3873cc, 0x387fac
 */

_DWORD *__fastcall sub_371B64(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, double *a9)
{
  const char *v11; // r7
  int v12; // r7
  int v13; // r3
  bool v14; // zf
  int v15; // r2
  int v16; // r1
  void *v17; // r3
  unsigned __int8 *v19; // r3
  int v20; // r0
  unsigned int *v21; // r2
  int v22; // r1
  _DWORD v23[2]; // [sp+18h] [bp-18h] BYREF
  _DWORD *v24; // [sp+20h] [bp-10h]
  int v25; // [sp+24h] [bp-Ch]
  _DWORD v26[2]; // [sp+28h] [bp-8h] BYREF

  v24 = a3;
  v25 = a4;
  v26[0] = &unk_278889C;
  sub_387FAC(v26, 32);
  sub_370E4C(v23, a2, v24, v25, a5, a6, a7, a8, v26);
  v11 = (const char *)v26[0];
  v24 = (_DWORD *)v23[0];
  v25 = v23[1];
  v26[1] = sub_376224(v23[0]);
  std::__convert_to_v<long double>(v11, a9, a8);
  if ( v24 )
  {
    if ( v25 == -1 )
    {
      v19 = (unsigned __int8 *)v24[2];
      if ( (unsigned int)v19 >= v24[3] )
      {
        v20 = (*(int (**)(void))(*v24 + 36))();
        if ( v20 == -1 )
        {
          v12 = 1;
          v24 = 0;
          goto LABEL_5;
        }
      }
      else
      {
        v20 = *v19;
      }
      v25 = v20;
      v12 = 0;
    }
    else
    {
      v12 = 0;
    }
  }
  else
  {
    v12 = 1;
  }
LABEL_5:
  v13 = !a5 || a6 == -1 && a5[2] >= a5[3] && (*(int (**)(void))(*a5 + 36))() == -1;
  v14 = v13 == v12;
  v15 = v26[0];
  v16 = v25;
  if ( v13 == v12 )
    v13 = *a8 | 2;
  *a1 = v24;
  a1[1] = v16;
  if ( v14 )
    *a8 = v13;
  v17 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_2788890 )
  {
    v21 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v17);
  }
  return a1;
}
