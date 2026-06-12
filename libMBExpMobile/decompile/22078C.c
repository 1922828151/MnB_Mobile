/*
 * func-name: _ZN17rglWindow_managerD2Ev
 * func-address: 0x22078c
 * export-type: decompile
 * callers: 0x213ae8
 * callees: 0xab188, 0x1bd2bc, 0x1ddb48, 0x20df1c, 0x21da90, 0x220c98, 0x352e0c
 */

void __fastcall rglWindow_manager::~rglWindow_manager(rglMeta_mesh **this)
{
  rglMeta_mesh *v2; // r5
  rglMeta_mesh *v3; // r5
  rglMeta_mesh *v4; // r0
  rglMeta_mesh *v5; // r0
  rglMeta_mesh *v6; // r0
  rglMeta_mesh *v7; // r0
  rglMeta_mesh *v8; // r0
  rglMeta_mesh *v9; // r0
  rglString *v10; // r5
  rglString *v11; // r7
  int i; // r5

  rglWindow_manager::clear_all((rglWindow_manager *)this);
  v2 = this[689];
  if ( v2 )
  {
    rglMeta_mesh::~rglMeta_mesh(this[689]);
    operator delete(v2);
    this[689] = 0;
  }
  v3 = this[692];
  if ( v3 )
  {
    rglMeta_mesh::~rglMeta_mesh(this[692]);
    operator delete(v3);
    this[692] = 0;
  }
  v4 = this[697];
  if ( v4 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v4 + 4))(v4);
    this[697] = 0;
  }
  v5 = this[702];
  if ( v5 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v5 + 4))(v5);
    this[702] = 0;
  }
  v6 = this[4160];
  if ( v6 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v6 + 4))(v6);
    this[4160] = 0;
  }
  v7 = this[4161];
  if ( v7 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v7 + 4))(v7);
    this[4161] = 0;
  }
  v8 = this[4162];
  if ( v8 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v8 + 4))(v8);
    this[4162] = 0;
  }
  v9 = this[4163];
  if ( v9 )
  {
    (*(void (__fastcall **)(rglMeta_mesh *))(*(_DWORD *)v9 + 4))(v9);
    this[4163] = 0;
  }
  rglString::~rglString((rglString *)(this + 15028));
  rglMesh::~rglMesh((rglMesh *)(this + 14832));
  v10 = this[14801];
  v11 = this[14802];
  if ( v10 != v11 )
  {
    do
    {
      rglString::~rglString(v10);
      v10 = (rglString *)((char *)v10 + 144);
    }
    while ( v11 != v10 );
    v10 = this[14801];
  }
  if ( v10 )
    operator delete(v10);
  rglMsg_line_que::~rglMsg_line_que((rglMsg_line_que *)(this + 13615));
  rglMesh::~rglMesh((rglMesh *)(this + 13318));
  rglMesh::~rglMesh((rglMesh *)(this + 13122));
  rglMesh::~rglMesh((rglMesh *)(this + 12926));
  rglMesh::~rglMesh((rglMesh *)(this + 12730));
  rglMesh::~rglMesh((rglMesh *)(this + 12534));
  rglMesh::~rglMesh((rglMesh *)(this + 12338));
  rglMesh::~rglMesh((rglMesh *)(this + 12142));
  rglMesh::~rglMesh((rglMesh *)(this + 11946));
  rglMesh::~rglMesh((rglMesh *)(this + 11750));
  rglMesh::~rglMesh((rglMesh *)(this + 11554));
  rglMesh::~rglMesh((rglMesh *)(this + 11358));
  rglMesh::~rglMesh((rglMesh *)(this + 11162));
  rglMesh::~rglMesh((rglMesh *)(this + 10966));
  rglMesh::~rglMesh((rglMesh *)(this + 10770));
  rglMesh::~rglMesh((rglMesh *)(this + 10574));
  rglMesh::~rglMesh((rglMesh *)(this + 10378));
  rglMesh::~rglMesh((rglMesh *)(this + 10182));
  rglMesh::~rglMesh((rglMesh *)(this + 9986));
  rglMesh::~rglMesh((rglMesh *)(this + 9790));
  rglMesh::~rglMesh((rglMesh *)(this + 9594));
  rglMesh::~rglMesh((rglMesh *)(this + 9398));
  rglMesh::~rglMesh((rglMesh *)(this + 9202));
  rglMesh::~rglMesh((rglMesh *)(this + 9006));
  rglMesh::~rglMesh((rglMesh *)(this + 8810));
  rglMesh::~rglMesh((rglMesh *)(this + 8614));
  rglMesh::~rglMesh((rglMesh *)(this + 8418));
  rglMesh::~rglMesh((rglMesh *)(this + 8222));
  rglMesh::~rglMesh((rglMesh *)(this + 8026));
  rglMesh::~rglMesh((rglMesh *)(this + 7830));
  rglMesh::~rglMesh((rglMesh *)(this + 7634));
  rglMesh::~rglMesh((rglMesh *)(this + 7438));
  rglMesh::~rglMesh((rglMesh *)(this + 7242));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 7159));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 7076));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6993));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6910));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6827));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6744));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6661));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6578));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6495));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6412));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6329));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6246));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6163));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 6080));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5997));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5914));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5831));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5748));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5665));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5582));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5499));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5416));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5333));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5250));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5167));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5084));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 5001));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 4918));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 4835));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 4752));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 4669));
  rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)(this + 4586));
  rglMesh::~rglMesh((rglMesh *)(this + 4360));
  rglMesh::~rglMesh((rglMesh *)(this + 4164));
  rglMesh::~rglMesh((rglMesh *)(this + 3964));
  for ( i = 3744; i != 864; i -= 36 )
    rglString::~rglString((rglString *)&this[i]);
  rglMesh::~rglMesh((rglMesh *)(this + 704));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 354));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 185));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 16));
  if ( *this )
    operator delete(*this);
}
