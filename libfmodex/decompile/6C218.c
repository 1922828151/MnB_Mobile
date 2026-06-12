/*
 * func-name: sub_6C218
 * func-address: 0x6c218
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x6b230, 0x6b65c, 0x9f1e0, 0xa483c, 0xaa288, 0xaa3a4
 */

int __fastcall sub_6C218(int a1)
{
  int v2; // r0
  int v3; // r7
  bool v5; // zf
  int v6; // r12
  _BYTE v7[12]; // [sp+2Ch] [bp-634h] BYREF
  _BYTE v8[12]; // [sp+22Ch] [bp-434h] BYREF
  _BYTE v9[500]; // [sp+42Ch] [bp-234h] BYREF
  int v10; // [sp+62Ch] [bp-34h] BYREF
  int v11; // [sp+630h] [bp-30h] BYREF
  _DWORD v12[11]; // [sp+634h] [bp-2Ch] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  v12[0] = 512;
  v11 = 512;
  v3 = sub_A483C(v2, 0, 0);
  if ( !v3 )
  {
    v3 = sub_6B65C(a1, (int)v9, v12, 0, 0);
    if ( !v3 )
    {
      if ( sub_AA3A4("?WPL VERSION", v9, 12) )
      {
        return 25;
      }
      else
      {
        while ( 1 )
        {
          v12[0] = 512;
          v3 = sub_6B65C(a1, (int)v9, v12, 0, 0);
          if ( v3 )
            break;
          if ( !sub_AA3A4("seq", v9, 3) )
          {
            while ( 1 )
            {
              v12[0] = 512;
              v11 = 512;
              if ( sub_6B65C(a1, (int)v9, v12, (int)v8, &v11) )
                break;
              v5 = v11 == 0;
              v6 = v12[0];
              v8[v11] = 0;
              v9[v6] = 0;
              if ( v5 )
              {
                v10 = 512;
                sub_6B230(a1, (int)v9, (int)v7, &v10);
                if ( !sub_AA3A4("MEDIA SRC", v9, 8) )
                  sub_9F1E0(a1);
              }
              else
              {
                sub_AA288(v9, v9, v7);
                sub_9F1E0(a1);
              }
            }
            return v3;
          }
        }
      }
    }
  }
  return v3;
}
