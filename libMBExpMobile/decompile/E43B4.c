/*
 * func-name: _ZN7rglMesh12set_materialEP11rglMaterial
 * func-address: 0xe43b4
 * export-type: decompile
 * callers: 0xd6e20, 0xe6180, 0x10d364, 0x113568, 0x114440, 0x1555e0, 0x19b3fc, 0x19b9c4, 0x1ab4a8, 0x1b4e2c, 0x1d9d7c, 0x20489c, 0x20539c, 0x214e94, 0x2151e8, 0x21a9a0, 0x21ada0, 0x21c4a8, 0x27ec00, 0x2816d0, 0x290b2c, 0x29c8b0, 0x2bf210, 0x2ca348, 0x2f74d4, 0x3011f4, 0x307b2c, 0x325d90
 * callees: none
 */

int __fastcall rglMesh::set_material(int result, int a2)
{
  int v2; // r2
  int v3; // r2
  bool v4; // zf
  int v5; // r12
  int v6; // r4
  int v7; // r3
  int v8; // r3
  int v9; // r2

  v2 = *(_DWORD *)(result + 308);
  if ( v2 != a2 )
  {
    if ( !v2 )
      goto LABEL_15;
    --*(_DWORD *)(v2 + 364);
    v3 = *(_DWORD *)(result + 308);
    v4 = v3 == 0;
    if ( v3 )
      v4 = a2 == 0;
    if ( v4 )
      goto LABEL_15;
    v5 = 0;
    v6 = 0;
    v7 = *(_DWORD *)(*(_DWORD *)(v3 + 332) + 160);
    if ( (v7 & 0x20000000) != 0 )
    {
      if ( v7 < 0 )
        v6 = ((unsigned int)v7 >> 30) | 2;
      else
        v6 = (v7 & 0x40000000) != 0;
    }
    v8 = *(_DWORD *)(*(_DWORD *)(a2 + 332) + 160);
    if ( (v8 & 0x20000000) != 0 )
    {
      if ( v8 < 0 )
        v5 = ((unsigned int)v8 >> 30) | 2;
      else
        v5 = (v8 & 0x40000000) != 0;
    }
    if ( v6 == v5 )
    {
LABEL_15:
      *(_DWORD *)(result + 308) = a2;
      *(_BYTE *)(result + 781) = 0;
    }
    else
    {
      v9 = 0;
      if ( (v8 & 0x20000000) != 0 )
      {
        if ( v8 < 0 )
          v9 = ((unsigned int)v8 >> 30) | 2;
        else
          v9 = (v8 & 0x40000000) != 0;
      }
      *(_DWORD *)(result + 512) = v9;
      *(_BYTE *)(result + 528) = 1;
      *(_DWORD *)(result + 308) = a2;
      *(_BYTE *)(result + 781) = 0;
    }
    if ( a2 )
    {
      result = *(_DWORD *)(a2 + 364) + 1;
      *(_DWORD *)(a2 + 364) = result;
    }
  }
  return result;
}
