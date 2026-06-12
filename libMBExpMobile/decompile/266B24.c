/*
 * func-name: _ZN9Item_kindD2Ev
 * func-address: 0x266b24
 * export-type: decompile
 * callers: 0x24a1c4, 0x2505ac, 0x259078, 0x315788
 * callees: 0xab188, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Item_kind::~Item_kind(Item_kind *this)
{
  int i; // r6
  void *v3; // r5
  int v4; // r5
  int v5; // r0
  int v6; // r6
  void **v7; // r7
  void *v8; // r0

  for ( i = 130; i != 146; ++i )
  {
    v3 = (void *)*((_DWORD *)this + i);
    if ( v3 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)this + i));
      operator delete(v3);
      *((_DWORD *)this + i) = 0;
    }
  }
  v4 = *((_DWORD *)this + 778);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 - 4);
    if ( v5 )
    {
      v6 = -176 * v5;
      v7 = (void **)(v4 + 176 * v5 - 172);
      do
      {
        if ( *v7 )
          operator delete[](*v7);
        rglString::~rglString((rglString *)(v7 + 3));
        v6 += 176;
        v7 -= 44;
      }
      while ( v6 );
    }
    operator delete[]((void *)(v4 - 8));
    *((_DWORD *)this + 778) = 0;
  }
  rglString::~rglString((Item_kind *)((char *)this + 2864));
  rglString::~rglString((Item_kind *)((char *)this + 2712));
  rglString::~rglString((Item_kind *)((char *)this + 2560));
  rglString::~rglString((Item_kind *)((char *)this + 2408));
  rglString::~rglString((Item_kind *)((char *)this + 2256));
  rglString::~rglString((Item_kind *)((char *)this + 2104));
  rglString::~rglString((Item_kind *)((char *)this + 1952));
  rglString::~rglString((Item_kind *)((char *)this + 1800));
  rglString::~rglString((Item_kind *)((char *)this + 1648));
  rglString::~rglString((Item_kind *)((char *)this + 1496));
  rglString::~rglString((Item_kind *)((char *)this + 1344));
  rglString::~rglString((Item_kind *)((char *)this + 1192));
  rglString::~rglString((Item_kind *)((char *)this + 1040));
  rglString::~rglString((Item_kind *)((char *)this + 888));
  rglString::~rglString((Item_kind *)((char *)this + 736));
  rglString::~rglString((Item_kind *)((char *)this + 584));
  v8 = (void *)*((_DWORD *)this + 125);
  if ( v8 )
    operator delete(v8);
  rglString::~rglString((Item_kind *)((char *)this + 288));
  rglString::~rglString((Item_kind *)((char *)this + 144));
  rglString::~rglString(this);
}
