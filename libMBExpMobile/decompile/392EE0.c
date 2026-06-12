/*
 * func-name: sub_392EE0
 * func-address: 0x392ee0
 * export-type: decompile
 * callers: 0x392ee0, 0x393054, 0x393504, 0x39508c
 * callees: 0x391f94, 0x392d88, 0x392ee0, 0x393504, 0x39508c
 */

int __fastcall sub_392EE0(_DWORD *a1)
{
  _BYTE *v1; // r1
  int v3; // r6
  unsigned __int8 *v4; // r2
  int v5; // r3
  int *v6; // r5
  int v7; // r0
  _BYTE *v8; // r3
  int v9; // r12
  int v10; // r0
  int result; // r0
  int v12; // [sp+4h] [bp-14h] BYREF

  v1 = (_BYTE *)a1[3];
  v3 = a1[11];
  if ( (unsigned __int8)(*v1 - 73) <= 1u )
  {
    v4 = v1 + 1;
    a1[3] = v1 + 1;
    v5 = (unsigned __int8)v1[1];
    if ( v5 == 69 )
    {
      a1[3] = v1 + 2;
      return sub_391F94(a1, 47, 0, 0);
    }
    v12 = 0;
    v6 = &v12;
    while ( 1 )
    {
      switch ( v5 )
      {
        case 'I':
        case 'J':
          v9 = sub_392EE0(a1);
          break;
        case 'L':
          v9 = sub_392D88(a1);
          break;
        case 'X':
          a1[3] = v4 + 1;
          v7 = sub_39508C(a1);
          v8 = (_BYTE *)a1[3];
          if ( *v8 != 69 )
            return 0;
          a1[3] = v8 + 1;
          v9 = v7;
          break;
        default:
          v9 = sub_393504(a1);
          break;
      }
      if ( !v9 )
        break;
      v10 = sub_391F94(a1, 47, v9, 0);
      *v6 = v10;
      if ( !v10 )
        break;
      v4 = (unsigned __int8 *)a1[3];
      v6 = (int *)(v10 + 8);
      v5 = *v4;
      if ( v5 == 69 )
      {
        result = v12;
        a1[3] = v4 + 1;
        a1[11] = v3;
        return result;
      }
    }
  }
  return 0;
}
