/*
 * func-name: sub_24EB4
 * func-address: 0x24eb4
 * export-type: decompile
 * callers: 0x25050
 * callees: 0x227e4, 0x22990, 0x24e00, 0x25a00, 0x26590, 0x267a0, 0x269cc, 0x26ed0, 0x26edc
 */

int __fastcall sub_24EB4(_DWORD *a1, int a2)
{
  int v3; // r3
  int result; // r0
  int v5; // r12
  bool v6; // zf
  int v7; // r5
  int v8; // r3
  int v9; // r10
  int v10; // r3
  int v11; // r2
  int v12; // r1
  _BYTE v13[16]; // [sp+14h] [bp-54h] BYREF
  int v14; // [sp+24h] [bp-44h]
  int v15; // [sp+28h] [bp-40h]
  unsigned __int8 v16; // [sp+31h] [bp-37h]
  int v17; // [sp+40h] [bp-28h] BYREF
  char v18; // [sp+46h] [bp-22h] BYREF
  unsigned __int8 v19; // [sp+47h] [bp-21h] BYREF

  if ( !a2 )
  {
    v3 = a1[35];
    if ( (v3 & 0x40) != 0 )
    {
      a1[35] = v3 & 0xFFFFFFBF;
      return 0;
    }
    return 0;
  }
  result = sub_227E4(a1, &v18);
  if ( !result )
  {
    if ( (a1[35] & 0x40) != 0 || !v18 )
      return 0;
    result = sub_22990((int)a1, &v19);
    if ( !result )
    {
      v5 = v19;
      v6 = v19 == 0;
      v7 = a1[35] | 0x40;
      a1[35] = v7;
      if ( !v6 )
        return 0;
      v8 = a1[18];
      if ( !v8 )
        return 0;
      result = (*(int (__fastcall **)(_DWORD, _DWORD, int *, int, int, int, int))(**(_DWORD **)(a1[16] + 1392) + 4))(
                 *(_DWORD *)(a1[16] + 1392),
                 *(_DWORD *)(v8 + 36),
                 &v17,
                 1,
                 1,
                 v5,
                 v5);
      if ( !result )
      {
        v9 = a1[42];
        sub_24E00((int)a1, (int)v13);
        sub_26EDC(a1, 144);
        v10 = v14;
        v11 = v17;
        v6 = v14 == 0;
        a1[17] = 1;
        a1[18] = v11;
        if ( v6 )
        {
          if ( !v15 )
          {
LABEL_18:
            if ( (v7 & 0x100) != 0 )
            {
              result = 0;
              a1[35] |= 4u;
              return result;
            }
            return 0;
          }
          sub_26590(a1, v15, 1, 0, 0);
        }
        else
        {
          sub_267A0(a1, *(_DWORD *)(v10 + 164), 1, 0, 0);
        }
        sub_26ED0(a1, v9);
        sub_269CC(a1, v13);
        v12 = v16;
        a1[35] &= ~0x100u;
        sub_25A00(a1, v12);
        goto LABEL_18;
      }
    }
  }
  return result;
}
