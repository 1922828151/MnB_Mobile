/*
 * func-name: _ZN15Tableau_manager20get_tableau_materialERKiS1_
 * func-address: 0x234670
 * export-type: decompile
 * callers: 0xe6180, 0x1555e0, 0x19b3fc, 0x19b9c4, 0x1ab4a8, 0x27ec00, 0x2816d0, 0x290b2c, 0x2bf210, 0x2f74d4, 0x3011f4
 * callees: 0x2346ec, 0x23499c
 */

int __fastcall Tableau_manager::get_tableau_material(Tableau_manager *this, const int *a2, const int *a3)
{
  int v5; // r1
  int v7; // r0
  int v8; // r7
  unsigned int v9; // r4
  int result; // r0

  v5 = *(_DWORD *)this;
  v7 = *((_DWORD *)this + 1);
  if ( v7 != v5 )
  {
    v8 = 0;
    v7 = v5;
    v9 = 0;
    do
    {
      Tableau_material::garbage_collect((Tableau_material *)(v7 + v8));
      v7 = *(_DWORD *)this;
      v8 += 356;
      ++v9;
    }
    while ( v9 < -96516119 * ((*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2) );
  }
  result = Tableau_material::get_material_instance((Tableau_material *)(v7 + 356 * *a2), a3);
  *(_DWORD *)(result + 356) = *a2;
  return result;
}
