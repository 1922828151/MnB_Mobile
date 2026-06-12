/*
 * func-name: _ZN8rglScene13create_entityEi
 * func-address: 0x2008a4
 * export-type: decompile
 * callers: 0x200d6c, 0x200e9c
 * callees: 0x352b90
 */

int __fastcall rglScene::create_entity(rglScene *this, int a2)
{
  int result; // r0
  int *v3; // r1
  int v4; // r4
  __int64 v5; // r4

  result = 0;
  switch ( a2 )
  {
    case 0:
      result = operator new(0x140u);
      *(_DWORD *)result = off_3D3228;
      *(_DWORD *)(result + 192) = 0;
      *(_DWORD *)(result + 196) = 0;
      *(_DWORD *)(result + 200) = 0;
      *(_DWORD *)(result + 208) = 0;
      *(_DWORD *)(result + 212) = 0;
      *(_DWORD *)(result + 216) = 0;
      *(_DWORD *)(result + 224) = 0;
      *(_DWORD *)(result + 228) = 0;
      *(_DWORD *)(result + 232) = 0;
      *(_DWORD *)(result + 20) = 0;
      *(_DWORD *)(result + 152) = 0;
      *(_DWORD *)(result + 296) = 0;
      *(_QWORD *)(result + 256) = 0;
      *(_QWORD *)(result + 264) = 0;
      *(_QWORD *)(result + 240) = 0;
      *(_QWORD *)(result + 248) = 0;
      *(_DWORD *)(result + 276) = 0;
      *(_DWORD *)(result + 272) = 0;
      *(_BYTE *)(result + 288) = 1;
      *(_DWORD *)(result + 4) = 0;
      *(_DWORD *)(result + 188) = 1008981770;
      *(_DWORD *)(result + 12) = -1;
      *(_DWORD *)(result + 16) = 0;
      *(_DWORD *)(result + 280) = 0;
      *(_DWORD *)(result + 284) = 0;
      *(_BYTE *)(result + 289) = 0;
      *(_BYTE *)(result + 290) = 0;
      *(_DWORD *)(result + 292) = 1065353216;
      *(_DWORD *)(result + 300) = 1065353216;
      *(_DWORD *)(result + 304) = 1065353216;
      *(_DWORD *)(result + 308) = 1065353216;
      *(_DWORD *)(result + 316) = 0;
      break;
    case 1:
      v3 = (int *)&`vtable for'rglMesh_entity;
      goto LABEL_5;
    case 5:
      v3 = (int *)&`vtable for'rglStatic_entity;
LABEL_5:
      v4 = *v3;
      result = operator new(0x140u);
      *(_DWORD *)(result + 192) = 0;
      *(_DWORD *)(result + 196) = 0;
      *(_DWORD *)(result + 200) = 0;
      *(_DWORD *)(result + 208) = 0;
      *(_DWORD *)(result + 212) = 0;
      *(_DWORD *)(result + 216) = 0;
      *(_DWORD *)(result + 224) = 0;
      *(_DWORD *)(result + 228) = 0;
      *(_DWORD *)(result + 232) = 0;
      *(_DWORD *)(result + 20) = 0;
      *(_DWORD *)(result + 152) = 0;
      *(_DWORD *)(result + 296) = 0;
      *(_QWORD *)(result + 256) = 0;
      *(_QWORD *)(result + 264) = 0;
      *(_QWORD *)(result + 240) = 0;
      *(_QWORD *)(result + 248) = 0;
      *(_DWORD *)(result + 276) = 0;
      *(_DWORD *)(result + 272) = 0;
      *(_BYTE *)(result + 288) = 1;
      *(_DWORD *)(result + 4) = 0;
      *(_DWORD *)(result + 188) = 1008981770;
      *(_DWORD *)(result + 12) = -1;
      *(_DWORD *)(result + 16) = 0;
      *(_DWORD *)(result + 280) = 0;
      *(_DWORD *)(result + 284) = 0;
      *(_BYTE *)(result + 289) = 0;
      *(_BYTE *)(result + 290) = 0;
      *(_DWORD *)(result + 292) = 1065353216;
      *(_DWORD *)(result + 300) = 1065353216;
      *(_DWORD *)(result + 304) = 1065353216;
      *(_DWORD *)(result + 308) = 1065353216;
      *(_DWORD *)(result + 316) = 0;
      *(_DWORD *)result = v4 + 8;
      break;
    case 7:
      result = operator new(0x1B8u);
      *(_DWORD *)(result + 192) = 0;
      *(_DWORD *)(result + 196) = 0;
      *(_DWORD *)(result + 200) = 0;
      *(_DWORD *)(result + 208) = 0;
      *(_DWORD *)(result + 212) = 0;
      *(_DWORD *)(result + 216) = 0;
      *(_DWORD *)(result + 224) = 0;
      *(_DWORD *)(result + 228) = 0;
      *(_DWORD *)(result + 232) = 0;
      *(_DWORD *)(result + 20) = 0;
      *(_DWORD *)(result + 152) = 0;
      *(_DWORD *)(result + 296) = 0;
      *(_QWORD *)(result + 256) = 0;
      *(_QWORD *)(result + 264) = 0;
      *(_QWORD *)(result + 240) = 0;
      *(_QWORD *)(result + 248) = 0;
      *(_DWORD *)(result + 276) = 0;
      *(_DWORD *)(result + 272) = 0;
      *(_BYTE *)(result + 288) = 1;
      *(_DWORD *)(result + 4) = 0;
      *(_DWORD *)(result + 188) = 1008981770;
      *(_DWORD *)(result + 12) = -1;
      *(_DWORD *)(result + 16) = 0;
      *(_DWORD *)(result + 280) = 0;
      *(_DWORD *)(result + 284) = 0;
      *(_BYTE *)(result + 289) = 0;
      *(_BYTE *)(result + 290) = 0;
      *(_DWORD *)(result + 292) = 1065353216;
      *(_DWORD *)(result + 300) = 1065353216;
      *(_DWORD *)(result + 304) = 1065353216;
      *(_DWORD *)(result + 308) = 1065353216;
      *(_DWORD *)(result + 316) = 0;
      *(_DWORD *)result = off_3D3578;
      *(_DWORD *)(result + 324) = 0;
      *(_DWORD *)(result + 328) = 0;
      *(_DWORD *)(result + 332) = 0;
      *(_DWORD *)(result + 320) = 1063675494;
      *(_DWORD *)(result + 336) = 1084227584;
      *(_DWORD *)(result + 340) = 0x40000000;
      *(_DWORD *)(result + 412) = 1036831949;
      *(_DWORD *)(result + 416) = 1061997773;
      *(_DWORD *)(result + 380) = 0;
      *(_DWORD *)(result + 384) = 0;
      *(_DWORD *)(result + 388) = 0;
      *(_DWORD *)(result + 396) = 0;
      *(_DWORD *)(result + 400) = 0;
      *(_DWORD *)(result + 404) = 0;
      *(_DWORD *)(result + 348) = 0;
      *(_DWORD *)(result + 352) = 0;
      *(_DWORD *)(result + 356) = 0;
      *(_DWORD *)(result + 364) = 0;
      *(_DWORD *)(result + 368) = 0;
      *(_DWORD *)(result + 372) = 0;
      *(_DWORD *)(result + 420) = 0;
      *(_DWORD *)(result + 424) = 0;
      *(_DWORD *)(result + 428) = 0;
      *(_WORD *)(result + 436) = 1;
      break;
    case 9:
      result = operator new(0x2C0u);
      *(_DWORD *)(result + 192) = 0;
      *(_DWORD *)(result + 196) = 0;
      *(_DWORD *)(result + 200) = 0;
      *(_DWORD *)(result + 208) = 0;
      *(_DWORD *)(result + 212) = 0;
      *(_DWORD *)(result + 216) = 0;
      *(_DWORD *)(result + 224) = 0;
      *(_DWORD *)(result + 228) = 0;
      *(_DWORD *)(result + 232) = 0;
      *(_DWORD *)(result + 20) = 0;
      *(_DWORD *)(result + 152) = 0;
      *(_DWORD *)(result + 296) = 0;
      *(_QWORD *)(result + 256) = 0;
      *(_QWORD *)(result + 264) = 0;
      *(_QWORD *)(result + 240) = 0;
      *(_QWORD *)(result + 248) = 0;
      *(_DWORD *)(result + 276) = 0;
      *(_DWORD *)(result + 272) = 0;
      *(_BYTE *)(result + 288) = 1;
      *(_DWORD *)(result + 4) = 0;
      *(_DWORD *)(result + 188) = 1008981770;
      *(_DWORD *)(result + 12) = -1;
      *(_DWORD *)(result + 16) = 0;
      *(_DWORD *)(result + 280) = 0;
      *(_DWORD *)(result + 284) = 0;
      *(_BYTE *)(result + 289) = 0;
      *(_BYTE *)(result + 290) = 0;
      *(_DWORD *)(result + 292) = 1065353216;
      *(_DWORD *)(result + 300) = 1065353216;
      *(_DWORD *)(result + 304) = 1065353216;
      *(_DWORD *)(result + 308) = 1065353216;
      *(_DWORD *)(result + 316) = 0;
      *(_DWORD *)result = off_3D3448;
      *(_DWORD *)(result + 344) = 0;
      v5 = rgl_cur_msec[0];
      *(_QWORD *)(result + 352) = rgl_cur_msec[0];
      *(_DWORD *)(result + 360) = 0;
      *(_QWORD *)(result + 368) = v5;
      *(_DWORD *)(result + 680) = 0;
      *(_DWORD *)(result + 684) = 0;
      *(_DWORD *)(result + 688) = 0;
      *(_DWORD *)(result + 336) = 0;
      *(_DWORD *)(result + 88) = 1065353216;
      *(_DWORD *)(result + 92) = 0;
      *(_DWORD *)(result + 96) = 0;
      *(_DWORD *)(result + 104) = 0;
      *(_DWORD *)(result + 108) = 1065353216;
      *(_DWORD *)(result + 112) = 0;
      *(_DWORD *)(result + 120) = 0;
      *(_DWORD *)(result + 124) = 0;
      *(_DWORD *)(result + 128) = 1065353216;
      *(_DWORD *)(result + 136) = 0;
      *(_DWORD *)(result + 140) = 0;
      *(_DWORD *)(result + 144) = 0;
      *(_DWORD *)(result + 340) = 0;
      *(_DWORD *)(result + 696) = 0;
      *(_DWORD *)(result + 636) = 0;
      *(_DWORD *)(result + 640) = -859915232;
      *(_DWORD *)(result + 656) = 0;
      *(_DWORD *)(result + 660) = 0;
      *(_DWORD *)(result + 664) = 0;
      *(_DWORD *)(result + 672) = -1;
      *(_DWORD *)(result + 668) = 1065353216;
      *(_DWORD *)(result + 676) = 0;
      *(_DWORD *)(result + 376) = 0;
      *(_DWORD *)(result + 692) = 0;
      *(_QWORD *)(result + 320) = 0;
      *(_QWORD *)(result + 328) = 0;
      break;
    default:
      return result;
  }
  return result;
}
