/*
 * func-name: sub_35D3D0
 * func-address: 0x35d3d0
 * export-type: decompile
 * callers: 0x35d4c0, 0x35d794, 0x35e010, 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362208, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20
 * callees: none
 */

bool __fastcall sub_35D3D0(int a1, int a2)
{
  _DWORD *v3; // r0
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r0
  int *v8; // r2
  unsigned int v9; // r3
  int v10; // r0
  int *v11; // r3
  int v12; // r0
  int v13; // [sp+4h] [bp-14h]
  int v14; // [sp+4h] [bp-14h]

  v3 = *(_DWORD **)a1;
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 4) == -1 )
    {
      v11 = (int *)v3[2];
      if ( (unsigned int)v11 >= v3[3] )
      {
        v14 = a2;
        v12 = (*(int (__fastcall **)(_DWORD *))(*v3 + 36))(v3);
        a2 = v14;
      }
      else
      {
        v12 = *v11;
      }
      if ( v12 == -1 )
        v11 = 0;
      else
        *(_DWORD *)(a1 + 4) = v12;
      if ( v12 == -1 )
      {
        v4 = 1;
        *(_DWORD *)a1 = v11;
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v4 = 1;
  }
  v5 = *(_DWORD **)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == -1 )
    {
      v8 = (int *)v5[2];
      v9 = v5[3];
      if ( (unsigned int)v8 >= v9 )
      {
        v13 = a2;
        v10 = (*(int (__fastcall **)(_DWORD *))(*v5 + 36))(v5);
        a2 = v13;
      }
      else
      {
        v10 = *v8;
      }
      if ( v10 == -1 )
        v9 = 0;
      else
        *(_DWORD *)(a2 + 4) = v10;
      if ( v10 == -1 )
      {
        v6 = 1;
        *(_DWORD *)a2 = v9;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 1;
  }
  return v6 == v4;
}
