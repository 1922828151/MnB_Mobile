/*
 * func-name: _ZN12CCrc32Static14FileCrc32Win32EPKcRm
 * func-address: 0xca9dc
 * export-type: decompile
 * callers: 0x232c68
 * callees: 0x512bc, 0x352ef4, 0x3532d8, 0x355280, 0x355314, 0x37646c, 0x3794a8, 0x38394c, 0x383c60, 0x38af9c, 0x38b4c8, 0x38b614
 */

int __fastcall CCrc32Static::FileCrc32Win32(CCrc32Static *this, char *a2, unsigned int *a3)
{
  int v5; // r1
  char *v6; // r0
  int v7; // r1
  int i; // r0
  unsigned int v9; // r1
  unsigned __int8 *v10; // r2
  int v11; // t1
  __int64 v13; // [sp+10h] [bp+0h] BYREF
  _DWORD v14[7]; // [sp+18h] [bp+8h] BYREF
  _BYTE v15[8]; // [sp+34h] [bp+24h] BYREF
  _BYTE v16[68]; // [sp+3Ch] [bp+2Ch] BYREF
  _DWORD v17[29]; // [sp+80h] [bp+70h] BYREF
  char v18; // [sp+F4h] [bp+E4h]
  char v19; // [sp+F5h] [bp+E5h]
  __int64 v20; // [sp+F8h] [bp+E8h]
  __int64 v21; // [sp+100h] [bp+F0h]
  _BYTE v22[4104]; // [sp+10Ch] [bp+FCh] BYREF

  sub_38394C(v17);
  v17[28] = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v17[0] = off_3D1C40;
  v13 = (unsigned int)off_3D1C2C;
  sub_3532D8(v17, 0);
  LODWORD(v13) = off_3D6354;
  v17[0] = off_3D6368;
  sub_38AF9C(v14);
  sub_3532D8((char *)&v14[-2] + *(_DWORD *)(v13 - 12), v14);
  *(_DWORD *)a2 = -1;
  v5 = sub_38B614(v14, this, 12);
  v6 = (char *)&v14[-2] + *(_DWORD *)(v13 - 12);
  if ( v5 )
    v7 = 0;
  else
    v7 = *((_DWORD *)v6 + 5) | 4;
  sub_352EF4(v6, v7);
  if ( sub_355280(v16) == 1 )
  {
    for ( i = *(_DWORD *)(sub_3794A8(&v13, v22, 4096) + 4); i; i = *(_DWORD *)(sub_3794A8(&v13, v22, 4096) + 4) )
    {
      if ( i >= 1 )
      {
        v9 = *(_DWORD *)a2;
        v10 = v22;
        do
        {
          --i;
          v11 = *v10++;
          v9 = CCrc32Static::s_arrdwCrc32Table[(unsigned __int8)v9 ^ v11] ^ (v9 >> 8);
          *(_DWORD *)a2 = v9;
        }
        while ( i );
      }
    }
    if ( !sub_38B4C8(v14) )
      sub_352EF4((char *)&v14[-2] + *(_DWORD *)(v13 - 12), *(_DWORD *)((char *)&v14[3] + *(_DWORD *)(v13 - 12)) | 4);
  }
  if ( sub_355280(v16) == 1 && !sub_38B4C8(v14) )
    sub_352EF4((char *)&v14[-2] + *(_DWORD *)(v13 - 12), *(_DWORD *)((char *)&v14[3] + *(_DWORD *)(v13 - 12)) | 4);
  *(_DWORD *)a2 = ~*(_DWORD *)a2;
  LODWORD(v13) = off_3D6354;
  v17[0] = off_3D6368;
  v14[0] = off_3D62D8;
  sub_38B4C8(v14);
  sub_355314(v16);
  v14[0] = off_3D6230;
  sub_37646C(v15);
  v17[0] = off_3D1C40;
  v13 = (unsigned int)off_3D1C2C;
  sub_383C60(v17);
  return 0;
}
