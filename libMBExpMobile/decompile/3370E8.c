/*
 * func-name: _ZN15Tableau_managerD2Ev
 * func-address: 0x3370e8
 * export-type: decompile
 * callers: 0x241f8c
 * callees: 0x1f6d60, 0x265b04, 0x352e0c
 */

void __fastcall Tableau_manager::~Tableau_manager(Tableau_material **this)
{
  Tableau_material *v2; // r4
  Tableau_material *v3; // r5
  unsigned int v4; // r7
  unsigned int v5; // r10
  _DWORD *v6; // r8
  int v7; // r0
  int *v8; // r4
  int v9; // r1
  _DWORD *v10; // r5
  Tableau_material *v11; // r6
  Tableau_material *v12; // r0
  Tableau_material *v13; // r6

  v2 = *this;
  v3 = this[1];
  if ( v3 != *this )
  {
    v4 = 0;
    do
    {
      v5 = 0;
      v6 = (_DWORD *)((char *)v2 + 356 * v4);
      v8 = v6 + 85;
      v7 = v6[85];
      v10 = v6 + 86;
      v9 = v6[86];
      if ( v9 != v7 )
      {
        do
        {
          *(_DWORD *)(*(_DWORD *)(v7 + 4 * v5) + 364) = 0;
          rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)(*v8 + 4 * v5));
          v7 = *v8;
          ++v5;
          v9 = *v8;
        }
        while ( v5 < (*v10 - *v8) >> 2 );
      }
      *v10 = v9;
      v6[88] = 0;
      v2 = *this;
      v3 = this[1];
      ++v4;
    }
    while ( v4 < -96516119 * ((v3 - *this) >> 2) );
    if ( v3 != v2 )
    {
      v11 = *this;
      do
      {
        Tableau_material::~Tableau_material(v11);
        v11 = (Tableau_material *)((char *)v11 + 356);
      }
      while ( v3 != v11 );
      v3 = v2;
    }
  }
  this[1] = v3;
  v12 = this[3];
  this[4] = v12;
  if ( v12 )
  {
    operator delete(v12);
    v3 = this[1];
  }
  v13 = *this;
  if ( *this != v3 )
  {
    do
    {
      Tableau_material::~Tableau_material(v13);
      v13 = (Tableau_material *)((char *)v13 + 356);
    }
    while ( v3 != v13 );
    v3 = *this;
  }
  if ( v3 )
    operator delete(v3);
}
