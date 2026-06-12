/*
 * func-name: _ZN19Mission_object_kindD2Ev
 * func-address: 0x2676a8
 * export-type: decompile
 * callers: 0x24a1c4, 0x2505ac, 0x259078
 * callees: 0xab188, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Mission_object_kind::~Mission_object_kind(Mission_object_kind *this)
{
  int v2; // r0
  void *v3; // r5
  int v4; // r5
  int v5; // r0
  int v6; // r6
  void **v7; // r7

  v2 = *((_DWORD *)this + 51);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = (void *)*((_DWORD *)this + 49);
  if ( v3 )
  {
    rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)this + 49));
    operator delete(v3);
  }
  v4 = *((_DWORD *)this + 58);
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
    *((_DWORD *)this + 58) = 0;
  }
  rglString::~rglString(this);
}
