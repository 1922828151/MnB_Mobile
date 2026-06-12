/*
 * func-name: _ZN22Presentation_container24set_object_mesh_rotationEiRK7rglMat3
 * func-address: 0x19b224
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_mesh_rotation(
        Presentation_container *this,
        int a2,
        const rglMat3 *a3)
{
  int v3; // s0
  int v4; // s2
  _DWORD *v5; // r3
  int v6; // s4
  int v7; // s6
  int v8; // s8
  int v9; // s10
  int v10; // s12
  int v11; // s7
  int v12; // s14
  int v13; // s1
  int v14; // s3
  int v15; // s5
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r2
  int result; // r0

  v3 = *((_DWORD *)a3 + 1);
  v4 = *((_DWORD *)a3 + 2);
  v5 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
  v6 = *((_DWORD *)a3 + 3);
  v7 = *((_DWORD *)a3 + 4);
  v8 = *((_DWORD *)a3 + 5);
  v9 = *((_DWORD *)a3 + 6);
  v10 = *((_DWORD *)a3 + 7);
  v11 = *(_DWORD *)a3;
  v12 = *((_DWORD *)a3 + 8);
  v13 = *((_DWORD *)a3 + 9);
  v14 = *((_DWORD *)a3 + 10);
  v15 = *((_DWORD *)a3 + 11);
  v16 = v5[112];
  if ( v16 )
  {
    *(_DWORD *)(v16 + 444) = v11;
    *(_DWORD *)(v16 + 448) = v3;
    *(_DWORD *)(v16 + 452) = v4;
    *(_DWORD *)(v16 + 456) = v6;
    *(_DWORD *)(v16 + 460) = v7;
    *(_DWORD *)(v16 + 464) = v8;
    *(_DWORD *)(v16 + 468) = v9;
    *(_DWORD *)(v16 + 472) = v10;
    *(_DWORD *)(v16 + 476) = v12;
    *(_DWORD *)(v16 + 480) = v13;
    *(_DWORD *)(v16 + 484) = v14;
    *(_DWORD *)(v16 + 488) = v15;
    *(_QWORD *)(v16 + 492) = 0;
    *(_DWORD *)(v16 + 500) = 0;
    v5 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
  }
  v17 = v5[116];
  if ( v17 )
  {
    *(_DWORD *)(v17 + 444) = v11;
    *(_DWORD *)(v17 + 448) = v3;
    *(_DWORD *)(v17 + 452) = v4;
    *(_DWORD *)(v17 + 456) = v6;
    *(_DWORD *)(v17 + 460) = v7;
    *(_DWORD *)(v17 + 464) = v8;
    *(_DWORD *)(v17 + 468) = v9;
    *(_DWORD *)(v17 + 472) = v10;
    *(_DWORD *)(v17 + 476) = v12;
    *(_DWORD *)(v17 + 480) = v13;
    *(_DWORD *)(v17 + 484) = v14;
    *(_DWORD *)(v17 + 488) = v15;
    *(_QWORD *)(v17 + 492) = 0;
    *(_DWORD *)(v17 + 500) = 0;
    v5 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
  }
  v18 = v5[115];
  if ( v18 )
  {
    *(_DWORD *)(v18 + 444) = v11;
    *(_DWORD *)(v18 + 448) = v3;
    *(_DWORD *)(v18 + 452) = v4;
    *(_DWORD *)(v18 + 456) = v6;
    *(_DWORD *)(v18 + 460) = v7;
    *(_DWORD *)(v18 + 464) = v8;
    *(_DWORD *)(v18 + 468) = v9;
    *(_DWORD *)(v18 + 472) = v10;
    *(_DWORD *)(v18 + 476) = v12;
    *(_DWORD *)(v18 + 480) = v13;
    *(_DWORD *)(v18 + 484) = v14;
    *(_DWORD *)(v18 + 488) = v15;
    *(_QWORD *)(v18 + 492) = 0;
    *(_DWORD *)(v18 + 500) = 0;
    v5 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
  }
  v19 = v5[117];
  if ( v19 )
  {
    *(_DWORD *)(v19 + 444) = v11;
    *(_DWORD *)(v19 + 448) = v3;
    *(_DWORD *)(v19 + 452) = v4;
    *(_DWORD *)(v19 + 456) = v6;
    *(_DWORD *)(v19 + 460) = v7;
    *(_DWORD *)(v19 + 464) = v8;
    *(_DWORD *)(v19 + 468) = v9;
    *(_DWORD *)(v19 + 472) = v10;
    *(_DWORD *)(v19 + 476) = v12;
    *(_DWORD *)(v19 + 480) = v13;
    *(_DWORD *)(v19 + 484) = v14;
    *(_DWORD *)(v19 + 488) = v15;
    *(_QWORD *)(v19 + 492) = 0;
    *(_DWORD *)(v19 + 500) = 0;
    v5 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
  }
  result = v5[118];
  if ( result )
  {
    *(_DWORD *)(result + 444) = v11;
    *(_DWORD *)(result + 448) = v3;
    *(_DWORD *)(result + 452) = v4;
    *(_DWORD *)(result + 456) = v6;
    *(_DWORD *)(result + 460) = v7;
    *(_DWORD *)(result + 464) = v8;
    *(_DWORD *)(result + 468) = v9;
    *(_DWORD *)(result + 472) = v10;
    *(_DWORD *)(result + 476) = v12;
    *(_DWORD *)(result + 480) = v13;
    *(_DWORD *)(result + 484) = v14;
    *(_DWORD *)(result + 488) = v15;
    *(_QWORD *)(result + 492) = 0;
    *(_DWORD *)(result + 500) = 0;
  }
  return result;
}
