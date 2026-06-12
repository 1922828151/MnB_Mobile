/*
 * func-name: _ZN13rglDDS_loader14load_from_fileESs
 * func-address: 0x1d70d8
 * export-type: decompile
 * callers: 0x1dc0fc
 * callees: 0x1d7370, 0x352714, 0x352dec, 0x352ef4, 0x3532d8, 0x355314, 0x37646c, 0x3794a8, 0x379abc, 0x379d3c, 0x37e0a8, 0x38394c, 0x383c60, 0x3873cc, 0x3885c8, 0x38af9c, 0x38b4c8, 0x38b614
 */

int __fastcall rglDDS_loader::load_from_file(int a1, _DWORD *a2)
{
  int v4; // r1
  char *v5; // r0
  int v6; // r1
  int v7; // r1
  int v8; // r7
  int v9; // r1
  void *v10; // r4
  int v11; // r8
  void *v12; // r7
  _DWORD v14[2]; // [sp+8h] [bp-138h] BYREF
  _DWORD v15[4]; // [sp+10h] [bp-130h] BYREF
  int (**v16)(); // [sp+20h] [bp-120h] BYREF
  int v17; // [sp+24h] [bp-11Ch]
  _DWORD v18[7]; // [sp+28h] [bp-118h] BYREF
  int v19; // [sp+44h] [bp-FCh] BYREF
  int v20; // [sp+4Ch] [bp-F4h] BYREF
  _DWORD v21[29]; // [sp+90h] [bp-B0h] BYREF
  char v22; // [sp+104h] [bp-3Ch]
  char v23; // [sp+105h] [bp-3Bh]
  __int64 v24; // [sp+108h] [bp-38h]
  __int64 v25; // [sp+110h] [bp-30h]

  sub_38394C(v21);
  v21[28] = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v16 = off_3D31FC;
  v21[0] = off_3D3210;
  v17 = 0;
  sub_3532D8(v21, 0);
  v16 = off_3D6354;
  v21[0] = off_3D6368;
  sub_38AF9C(v18);
  sub_3532D8((char *)&v16 + (_DWORD)*(v16 - 3), v18);
  v4 = sub_38B614(v18, *a2, 12);
  v5 = (char *)&v16 + (_DWORD)*(v16 - 3);
  if ( v4 )
    v6 = 0;
  else
    v6 = *((_DWORD *)v5 + 5) | 4;
  sub_352EF4(v5, v6);
  sub_379D3C(&v16, v7, 0, 0, 2);
  sub_379ABC(v15, &v16);
  v8 = v15[0];
  sub_379D3C(&v16, v9, 0, 0, 0);
  v10 = (void *)operator new[](v8 + 1);
  sub_3794A8(&v16, v10, v8);
  if ( !sub_38B4C8(v18) )
    sub_352EF4((char *)&v16 + (_DWORD)*(v16 - 3), *(_DWORD *)((char *)&v18[3] + (_DWORD)*(v16 - 3)) | 4);
  sub_3885C8(v14, a2);
  v11 = rglDDS_loader::load_from_file_in_memory(a1, v14, v10);
  v12 = (void *)(v14[0] - 12);
  if ( (int *)(v14[0] - 12) != &dword_2788890 && sub_37E0A8(v14[0] - 4, -1) <= 0 )
    operator delete(v12);
  if ( v10 )
    operator delete[](v10);
  v16 = off_3D6354;
  v21[0] = off_3D6368;
  v18[0] = off_3D62D8;
  sub_38B4C8(v18);
  sub_355314(&v20);
  v18[0] = off_3D6230;
  sub_37646C(&v19);
  v16 = off_3D31FC;
  v21[0] = off_3D3210;
  v17 = 0;
  sub_383C60(v21);
  return v11;
}
