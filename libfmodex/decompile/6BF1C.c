/*
 * func-name: sub_6BF1C
 * func-address: 0x6bf1c
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x6b230, 0x6b65c, 0x9f1e0, 0xa483c, 0xaa288, 0xaa3a4
 */

int __fastcall sub_6BF1C(int a1)
{
  int v2; // r0
  int v3; // r6
  _BYTE *v5; // r3
  int v6; // r0
  _BYTE *v7; // r1
  int *v8; // r2
  int v9; // r9
  int v10; // r0
  _BYTE v11[12]; // [sp+2Ch] [bp-634h] BYREF
  _BYTE v12[12]; // [sp+22Ch] [bp-434h] BYREF
  _BYTE v13[500]; // [sp+42Ch] [bp-234h] BYREF
  int v14; // [sp+62Ch] [bp-34h] BYREF
  int v15; // [sp+630h] [bp-30h] BYREF
  int v16; // [sp+634h] [bp-2Ch] BYREF
  _BYTE v17[40]; // [sp+638h] [bp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  v16 = 512;
  v15 = 512;
  v3 = sub_A483C(v2, 0, 0);
  if ( !v3 )
  {
    v3 = sub_6B65C(a1, (int)v13, &v16, 0, 0);
    if ( !v3 )
    {
      if ( !sub_AA3A4("?XML VERSION", v13, 12) )
      {
        while ( 1 )
        {
          v6 = sub_AA3A4("ENTRY PLAYSTRING=", v13, 16);
          v7 = v13;
          v8 = &v16;
          if ( !v6 )
            break;
          v16 = 512;
          v15 = 512;
          if ( sub_6B65C(a1, (int)v13, &v16, (int)v12, &v15) )
            return 25;
          v5 = &v17[v15];
          v13[v16] = 0;
          *(v5 - 1036) = 0;
        }
        v9 = v15;
        while ( 1 )
        {
          if ( v9 )
          {
            sub_AA288(v13, v7, v8);
            sub_9F1E0(a1);
          }
          else
          {
            sub_6B230(a1, (int)v13, (int)v11, &v14);
            if ( !sub_AA3A4("ENTRY PLAYSTRING=", v13, 17) )
            {
              sub_AA3A4("FILE:", v11, 5);
              v10 = a1;
LABEL_12:
              sub_9F1E0(v10);
              goto LABEL_13;
            }
            if ( !sub_AA3A4("NAME", v13, 13) )
            {
              v10 = a1;
              goto LABEL_12;
            }
            if ( !sub_AA3A4("LENGTH", v13, 14) )
            {
              v10 = a1;
              goto LABEL_12;
            }
          }
LABEL_13:
          v15 = 512;
          v16 = 512;
          if ( sub_6B65C(a1, (int)v13, &v16, (int)v12, &v15) )
            return v3;
          v9 = v15;
          v7 = v17;
          v8 = (int *)&v17[v16];
          v12[v15] = 0;
          *((_BYTE *)v8 - 524) = 0;
        }
      }
      return 25;
    }
  }
  return v3;
}
