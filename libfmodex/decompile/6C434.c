/*
 * func-name: sub_6C434
 * func-address: 0x6c434
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x6b230, 0x6b65c, 0x9f1e0, 0xa483c, 0xaa288, 0xaa3a4
 */

int __fastcall sub_6C434(int a1)
{
  int v2; // r0
  int v3; // r12
  char *v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r0
  int v9; // r0
  int v10; // [sp+18h] [bp-648h]
  int v11; // [sp+2Ch] [bp-634h] BYREF
  int v12; // [sp+22Ch] [bp-434h] BYREF
  _BYTE v13[500]; // [sp+42Ch] [bp-234h] BYREF
  int v14; // [sp+62Ch] [bp-34h] BYREF
  int v15; // [sp+630h] [bp-30h] BYREF
  _DWORD v16[11]; // [sp+634h] [bp-2Ch] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  v15 = 512;
  v16[0] = 512;
  v3 = sub_A483C(v2, 0, 0);
  if ( !v3 )
  {
    v10 = sub_6B65C(a1, (int)v13, v16, 0, 0);
    if ( v10 )
      return v10;
    if ( sub_AA3A4("ASX VERSION", v13, 11) )
      return 25;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v16[0] = 512;
          v15 = 512;
          if ( sub_6B65C(a1, (int)v13, v16, (int)&v12, &v15) )
            return v10;
          v5 = (char *)&v16[1] + v15;
          v13[v16[0]] = 0;
          *(v5 - 1036) = 0;
          if ( sub_AA3A4("ENTRY", v13, 5) )
            break;
          sub_9F1E0(a1);
        }
        if ( v15 )
        {
          sub_AA288(v13, v6, v7);
          v9 = a1;
          goto LABEL_13;
        }
        v14 = 512;
        v8 = sub_6B230(a1, (int)v13, (int)&v11, &v14);
        if ( v8 )
          return v8;
        if ( !sub_AA3A4("REF HREF", v13, 8) )
        {
          v9 = a1;
          goto LABEL_13;
        }
        if ( !sub_AA3A4("MOREINFO HREF", v13, 13) )
        {
          v9 = a1;
          goto LABEL_13;
        }
        if ( !sub_AA3A4("DURATION VALUE", v13, 14) )
        {
          v9 = a1;
          goto LABEL_13;
        }
        if ( sub_AA3A4("LOGO HREF", v13, 9) )
          break;
        v9 = a1;
LABEL_13:
        sub_9F1E0(v9);
      }
      if ( !sub_AA3A4("BANNER HREF", v13, 11) )
      {
        v9 = a1;
        goto LABEL_13;
      }
    }
  }
  return v3;
}
