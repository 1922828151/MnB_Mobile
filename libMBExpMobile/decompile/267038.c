/*
 * func-name: _ZNSt6vectorI16Tableau_materialSaIS0_EE17_M_default_appendEj
 * func-address: 0x267038
 * export-type: decompile
 * callers: 0x24d05c
 * callees: 0x20ddcc, 0x265b04, 0x2672b4, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<Tableau_material>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  const Tableau_material *v4; // r4
  const Tableau_material *v5; // r7
  int v6; // r2
  unsigned int v7; // r1
  Tableau_material *v8; // r9
  unsigned int v9; // r2
  unsigned int v10; // r6
  unsigned int v11; // r0
  Tableau_material *v12; // r5
  unsigned int v13; // r4
  unsigned int v14; // r8
  Tableau_material *v15; // r7
  Tableau_material *v16; // r4
  unsigned int v17; // r5
  char *v18; // r4
  unsigned int v19; // r7
  int v20; // [sp+0h] [bp-28h]
  unsigned int v21; // [sp+0h] [bp-28h]

  v3 = result;
  if ( a2 )
  {
    v4 = *(const Tableau_material **)(result + 4);
    if ( -96516119 * ((*(_DWORD *)(result + 8) - (int)v4) >> 2) >= a2 )
    {
      v18 = (char *)v4 + 184;
      v19 = a2;
      do
      {
        if ( v18 != (char *)&dword_B8 )
        {
          rglString::rglString((rglString *)(v18 - 184));
          rglString::rglString((rglString *)(v18 + 12));
          *((_DWORD *)v18 + 1) = 0;
          *(_DWORD *)v18 = 0;
          v18[8] = 0;
          *((_DWORD *)v18 + 39) = 0;
          *((_DWORD *)v18 + 40) = 0;
          *((_DWORD *)v18 + 41) = 0;
          *((_DWORD *)v18 - 10) = -1;
          *((_DWORD *)v18 + 42) = 0;
        }
        v18 += 356;
        --v19;
      }
      while ( v19 );
      result = *(_DWORD *)(v3 + 4) + 356 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(const Tableau_material **)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 2;
      if ( 12064514 - -96516119 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -96516119 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0xB81702 )
        v10 = 12064514;
      if ( v10 )
      {
        if ( v10 >= 0xB81703 )
          sub_3890B0();
        v8 = (Tableau_material *)operator new(356 * v10);
      }
      v11 = (unsigned int)v8;
      if ( v5 != v4 )
      {
        v12 = v8;
        v20 = -(int)v5;
        do
        {
          if ( v12 )
            Tableau_material::Tableau_material(v12, v5);
          v5 = (const Tableau_material *)((char *)v5 + 356);
          v12 = (Tableau_material *)((char *)v12 + 356);
        }
        while ( v4 != v5 );
        v11 = (unsigned int)v8 + 356 * (((unsigned int)v4 + v20 - 356) / 0x164) + 356;
      }
      v13 = v11 + 184;
      v14 = a2;
      v21 = v11;
      do
      {
        if ( v13 != 184 )
        {
          rglString::rglString((rglString *)(v13 - 184));
          rglString::rglString((rglString *)(v13 + 12));
          *(_DWORD *)(v13 + 4) = 0;
          *(_DWORD *)v13 = 0;
          *(_BYTE *)(v13 + 8) = 0;
          *(_DWORD *)(v13 + 156) = 0;
          *(_DWORD *)(v13 + 160) = 0;
          *(_DWORD *)(v13 + 164) = 0;
          *(_DWORD *)(v13 - 40) = -1;
          *(_DWORD *)(v13 + 168) = 0;
        }
        v13 += 356;
        --v14;
      }
      while ( v14 );
      v15 = *(Tableau_material **)v3;
      v16 = *(Tableau_material **)(v3 + 4);
      if ( *(Tableau_material **)v3 == v16 )
      {
        v17 = v21;
      }
      else
      {
        v17 = v21;
        do
        {
          Tableau_material::~Tableau_material(v15);
          v15 = (Tableau_material *)((char *)v15 + 356);
        }
        while ( v16 != v15 );
        v15 = *(Tableau_material **)v3;
      }
      if ( v15 )
        operator delete(v15);
      *(_DWORD *)v3 = v8;
      result = (int)v8 + 356 * v10;
      *(_DWORD *)(v3 + 4) = v17 + 356 * a2;
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
