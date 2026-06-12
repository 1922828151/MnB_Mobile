/*
 * func-name: sub_392D88
 * func-address: 0x392d88
 * export-type: decompile
 * callers: 0x392ee0, 0x39508c
 * callees: 0x391f94, 0x392164, 0x393504, 0x394210
 */

int __fastcall sub_392D88(_DWORD *a1)
{
  _BYTE *v1; // r3
  int result; // r0
  unsigned __int8 *v4; // r2
  int v5; // r1
  bool v6; // zf
  _DWORD *v7; // r0
  int v8; // r6
  unsigned __int8 *v9; // r1
  int v10; // r3
  int v11; // r7
  unsigned __int8 *v12; // r3
  unsigned __int8 *v13; // r5
  int v14; // r12
  int v15; // t1
  int v16; // r2
  int v17; // r0
  int v18; // r3
  int v19; // r3

  v1 = (_BYTE *)a1[3];
  if ( *v1 != 76 )
    return 0;
  v4 = v1 + 1;
  a1[3] = v1 + 1;
  v5 = (unsigned __int8)v1[1];
  v6 = v5 == 95;
  if ( v5 != 95 )
    v6 = v5 == 90;
  if ( !v6 )
  {
    v7 = (_DWORD *)sub_393504();
    v8 = (int)v7;
    if ( v7 )
    {
      if ( *v7 == 39 )
      {
        v19 = v7[1];
        if ( *(_DWORD *)(v19 + 16) )
          a1[12] -= *(_DWORD *)(v19 + 4);
      }
      v9 = (unsigned __int8 *)a1[3];
      v10 = *v9;
      if ( v10 == 110 )
      {
        a1[3] = v9 + 1;
        v10 = v9[1];
        v11 = 60;
        ++v9;
      }
      else
      {
        v11 = 59;
      }
      if ( v10 == 69 )
      {
        v16 = 0;
LABEL_17:
        v17 = sub_392164(a1, (int)v9, v16);
        result = sub_391F94(a1, v11, v8, v17);
        v4 = (unsigned __int8 *)a1[3];
        v18 = *v4;
        goto LABEL_18;
      }
      if ( v10 )
      {
        v12 = v9 + 1;
        while ( 1 )
        {
          a1[3] = v12;
          v13 = v12;
          v15 = *v12++;
          v14 = v15;
          if ( v15 == 69 )
            break;
          if ( !v14 )
            return 0;
        }
        v16 = v13 - v9;
        goto LABEL_17;
      }
    }
    return 0;
  }
  if ( v5 == 95 )
  {
    v4 = v1 + 2;
    a1[3] = v1 + 2;
    v18 = (unsigned __int8)v1[2];
  }
  else
  {
    v18 = (unsigned __int8)v1[1];
  }
  if ( v18 == 90 )
  {
    a1[3] = v4 + 1;
    result = sub_394210(a1, 0);
    v4 = (unsigned __int8 *)a1[3];
    v18 = *v4;
  }
  else
  {
    result = 0;
  }
LABEL_18:
  if ( v18 != 69 )
    return 0;
  a1[3] = v4 + 1;
  return result;
}
