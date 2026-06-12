/*
 * func-name: _ZN10Flora_kindD1Ev
 * func-address: 0x24966c
 * export-type: decompile
 * callers: 0x248e60, 0x2505ac, 0x259078
 * callees: 0xab188, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Flora_kind::~Flora_kind(Flora_kind *this)
{
  int v1; // r0
  int v2; // r0
  int v3; // r9
  int v4; // r6
  int v5; // r10
  int v6; // r5
  _DWORD *v7; // r7
  _DWORD *v8; // r8
  rglMeta_mesh *v9; // r5
  int v11; // [sp+8h] [bp-28h]

  v1 = *((_DWORD *)this + 41);
  if ( v1 )
  {
    v11 = v1;
    v2 = *(_DWORD *)(v1 - 4);
    if ( v2 )
    {
      v3 = v11 + 188 * v2;
      v4 = 0;
      v5 = 188 * v2;
      do
      {
        v6 = v3 + v4;
        v7 = (_DWORD *)(v3 + v4 - 36);
        if ( *v7 )
        {
          (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v7 + 4))(*v7);
          *v7 = 0;
        }
        v8 = (_DWORD *)(v6 - 44);
        *(_DWORD *)(v6 - 40) = 0;
        v9 = *(rglMeta_mesh **)(v6 - 44);
        if ( v9 )
        {
          rglMeta_mesh::~rglMeta_mesh(v9);
          operator delete(v9);
          *v8 = 0;
        }
        rglString::~rglString((rglString *)(v3 - 188 + v4));
        v4 -= 188;
      }
      while ( v5 + v4 );
    }
    operator delete[]((void *)(v11 - 8));
  }
  rglString::~rglString(this);
}
