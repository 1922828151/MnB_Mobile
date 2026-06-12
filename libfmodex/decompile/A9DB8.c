/*
 * func-name: sub_A9DB8
 * func-address: 0xa9db8
 * export-type: decompile
 * callers: 0x3c088
 * callees: 0x12f14, 0xa87e0, 0xa9bac, 0xaa180, 0xaa468, 0xaa5ec
 */

int __fastcall sub_A9DB8(int a1)
{
  int v2; // r5
  unsigned __int8 *v4; // r7
  _BYTE *v5; // r0
  _BYTE *v6; // r6
  unsigned __int8 *v7; // r5
  int v8; // r0
  int v9; // r6
  _BYTE v10[4128]; // [sp+0h] [bp-1020h] BYREF

  if ( dword_133D88 )
  {
    sub_A87E0(_data_start[1], (int *)dword_133D88);
    dword_133D88 = 0;
  }
  if ( dword_133D80 )
  {
    sub_A87E0(_data_start[1], (int *)dword_133D80);
    dword_133D80 = 0;
  }
  if ( dword_133D8C )
  {
    sub_A87E0(_data_start[1], (int *)dword_133D8C);
    dword_133D8C = 0;
  }
  dword_133D84 = 0;
  v2 = sub_AA180(a1);
  if ( v2 )
  {
    v4 = (unsigned __int8 *)sub_AA5EC(a1);
    if ( v4 )
    {
      dword_133D88 = sub_AA5EC(a1);
      if ( dword_133D88 )
      {
        v5 = (_BYTE *)sub_AA468(v4, "@");
        v6 = v5;
        if ( v5 )
        {
          *v5 = 0;
          v2 = sub_A9BAC(v4, (int)v10, 4095);
          if ( v2 )
          {
            sub_A87E0(_data_start[1], (int *)v4);
            return v2;
          }
          dword_133D8C = sub_AA5EC(v10);
          if ( !dword_133D8C )
            return 43;
          v7 = v6 + 1;
        }
        else
        {
          v7 = v4;
        }
        v8 = sub_AA468(v7, ":");
        if ( v8 )
        {
          *(_BYTE *)v8 = 0;
          v9 = atoi((const char *)(v8 + 1));
        }
        else
        {
          v9 = 80;
        }
        dword_133D80 = sub_AA5EC(v7);
        if ( dword_133D80 )
        {
          v2 = 0;
          dword_133D84 = v9;
          sub_A87E0(_data_start[1], (int *)v4);
          return v2;
        }
      }
    }
    return 43;
  }
  return v2;
}
