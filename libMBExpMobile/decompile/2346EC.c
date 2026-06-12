/*
 * func-name: _ZN16Tableau_material21get_material_instanceERKi
 * func-address: 0x2346ec
 * export-type: decompile
 * callers: 0x234670
 * callees: 0x50dac, 0x234828, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Tableau_material::get_material_instance(Tableau_material *this, const int *a2)
{
  int v3; // r0
  int v4; // r2
  int v5; // r7
  int material_instance; // r5
  char *v7; // r0
  int v8; // r1
  _BYTE *v10; // r8
  char *v11; // r7
  signed int v12; // r6
  __int64 v13; // r0
  unsigned int v14; // r4
  char *v15; // r10

  v3 = *((_DWORD *)this + 85);
  v4 = *((_DWORD *)this + 86);
  if ( v4 != v3 )
  {
    v5 = 0;
    while ( 1 )
    {
      material_instance = *(_DWORD *)(v3 + 4 * v5);
      if ( *(_DWORD *)(material_instance + 360) == *a2 )
        break;
      if ( ++v5 >= (unsigned int)((v4 - v3) >> 2) )
        goto LABEL_7;
    }
    if ( material_instance )
      return material_instance;
  }
LABEL_7:
  material_instance = Tableau_material::create_material_instance(this, a2);
  v7 = (char *)*((_DWORD *)this + 86);
  if ( v7 == *((char **)this + 87) )
  {
    v10 = (_BYTE *)*((_DWORD *)this + 85);
    v11 = 0;
    v12 = v7 - v10;
    v13 = 0x100000001LL;
    if ( v12 >> 2 )
      HIDWORD(v13) = v12 >> 2;
    v14 = HIDWORD(v13) + (v12 >> 2);
    if ( !(v14 >> 30) )
      LODWORD(v13) = v14 >> 30;
    HIDWORD(v13) = v14 < v12 >> 2;
    if ( v13 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v14);
    }
    v15 = &v11[4 * (v12 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = material_instance;
    if ( v12 >> 2 )
      memmove(v11, v10, v12);
    if ( v10 )
      operator delete(v10);
    *((_DWORD *)this + 85) = v11;
    *((_DWORD *)this + 86) = v15 + 4;
    *((_DWORD *)this + 87) = &v11[4 * v14];
    return material_instance;
  }
  v8 = 0;
  if ( v7 )
  {
    *(_DWORD *)v7 = material_instance;
    v8 = *((_DWORD *)this + 86);
  }
  *((_DWORD *)this + 86) = v8 + 4;
  return material_instance;
}
