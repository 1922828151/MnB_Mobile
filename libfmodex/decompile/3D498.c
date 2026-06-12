/*
 * func-name: sub_3D498
 * func-address: 0x3d498
 * export-type: decompile
 * callers: 0x1dd94, 0x57514, 0xa3920
 * callees: 0x12938, 0x2d3d4, 0x2d4b4, 0x2d610, 0x2e2ec, 0x3d368, 0xaa1a8
 */

int __fastcall sub_3D498(_DWORD *a1, int a2, _DWORD **a3)
{
  int v4; // r0
  int result; // r0
  int v8; // r4
  int v9; // r1
  int v10; // r0
  _DWORD v11[23]; // [sp+0h] [bp-90h] BYREF
  int (**v12)(); // [sp+5Ch] [bp-34h] BYREF
  _DWORD *v13; // [sp+60h] [bp-30h] BYREF
  int v14; // [sp+64h] [bp-2Ch] BYREF

  v4 = a1[5422];
  if ( !v4 )
    return 79;
  if ( !a3 )
    return 37;
  *a3 = 0;
  if ( a2 == 1 )
  {
    memset(v11, 0, sizeof(v11));
    sub_AA1A8(v11, "FMOD Mixer unit");
    result = sub_3D368(a1, v11, a3);
    if ( !result )
      (*a3)[54] = a2;
  }
  else
  {
    result = sub_2D3D4(v4, &v14);
    if ( !result )
    {
      if ( v14 <= 0 )
      {
        return 66;
      }
      else
      {
        v8 = 0;
        while ( 1 )
        {
          v9 = v8;
          v10 = a1[5422];
          ++v8;
          v13 = 0;
          if ( !sub_2D4B4(v10, v9, &v12) && !sub_2D610(a1[5422], v12, &v13) && v13[27] == a2 )
            break;
          if ( v14 <= v8 )
            return 66;
        }
        return sub_2E2EC(a1[5422], v13, a3);
      }
    }
  }
  return result;
}
