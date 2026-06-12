/*
 * func-name: _ZN24rglHyperlink_text_widget11update_textEv
 * func-address: 0x289d44
 * export-type: decompile
 * callers: 0x28c008
 * callees: 0x512bc, 0xacce0, 0x1f6840, 0x20ddf0, 0x20df1c, 0x28a054, 0x352b90, 0x352e0c
 */

int __fastcall rglHyperlink_text_widget::update_text(rglHyperlink_text_widget *this, _DWORD *a2)
{
  _DWORD *v4; // r5
  rglMesh *v5; // r6
  int v6; // r0
  int v7; // r0
  int v8; // r9
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r10
  int v13; // r0
  int v14; // r6
  int v15; // r7
  void *v16; // r0
  int v17; // r12
  int v18; // r1
  int v19; // r0
  int v20; // r1
  void (__fastcall *v21)(_DWORD *, int *); // r2
  int v23; // [sp+40h] [bp-E8h] BYREF
  int v24; // [sp+44h] [bp-E4h] BYREF
  int v25; // [sp+48h] [bp-E0h] BYREF
  int v26; // [sp+4Ch] [bp-DCh] BYREF
  _DWORD v27[3]; // [sp+50h] [bp-D8h] BYREF
  int v28; // [sp+5Ch] [bp-CCh] BYREF
  int v29; // [sp+60h] [bp-C8h] BYREF
  int v30; // [sp+64h] [bp-C4h] BYREF
  _DWORD v31[2]; // [sp+68h] [bp-C0h] BYREF
  _BYTE v32[144]; // [sp+70h] [bp-B8h] BYREF

  v4 = (_DWORD *)a2[118];
  if ( !v4 )
  {
    v5 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v5);
    v6 = dword_3E5FBC;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v32, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v32);
      rglString::~rglString((rglString *)v32);
      v6 = dword_3E5FBC;
    }
    *((_DWORD *)v5 + 77) = v6;
    (*(void (__fastcall **)(_DWORD *, int, rglMesh *))(*a2 + 144))(a2, 6, v5);
    v4 = (_DWORD *)a2[118];
  }
  v7 = v4[88];
  v8 = a2[125];
  if ( v4[89] != v7 )
    v4[89] = v7;
  v9 = v4[91];
  if ( v4[92] != v9 )
    v4[92] = v9;
  v10 = v4[97];
  if ( v4[98] != v10 )
    v4[98] = v10;
  v11 = v4[85];
  if ( v4[86] != v11 )
    v4[86] = v11;
  v12 = v4[94];
  v13 = v4[95];
  if ( v13 != v12 )
  {
    v14 = -v12;
    v15 = -v13;
    do
    {
      v16 = *(void **)(4 - v14);
      if ( v16 )
        operator delete(v16);
      v14 -= 16;
    }
    while ( v15 != v14 );
    v4[95] = v12;
  }
  v17 = a2[118];
  if ( v8 )
  {
    v18 = a2[125];
    v30 = -16777216;
    v29 = -16776961;
    v28 = -65536;
    rglFont::add_hypertext(
      v31,
      v18,
      a2 + 126,
      a2 + 163,
      a2 + 164,
      v17,
      &v30,
      &v29,
      &v28,
      a2 + 162,
      a2 + 107,
      a2[167],
      a2[194],
      a2 + 179,
      a2 + 182,
      a2 + 191,
      a2 + 185,
      a2 + 188);
    v19 = v31[0];
    v20 = v31[1];
  }
  else
  {
    v26 = -16777216;
    v25 = -16776961;
    v24 = -65536;
    rglFont::add_hypertext(
      v27,
      rgl_default_font,
      a2 + 126,
      a2 + 163,
      a2 + 164,
      v17,
      &v26,
      &v25,
      &v24,
      a2 + 162,
      a2 + 107,
      a2[167],
      a2[194],
      a2 + 179,
      a2 + 182,
      a2 + 191,
      a2 + 185,
      a2 + 188);
    v19 = v27[0];
    v20 = v27[1];
  }
  *(_DWORD *)this = v19;
  *((_DWORD *)this + 1) = v20;
  v21 = *(void (__fastcall **)(_DWORD *, int *))(*a2 + 192);
  v23 = -1;
  v21(a2, &v23);
  return _stack_chk_guard;
}
