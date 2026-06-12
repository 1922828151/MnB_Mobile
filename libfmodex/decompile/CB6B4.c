/*
 * func-name: _Unwind_VRS_Pop
 * func-address: 0xcb6b4
 * export-type: decompile
 * callers: 0x122f0
 * callees: 0x11a74, 0x11b4c, 0x12038, 0x120d4, 0x12230, 0x12830, 0x1286c, 0x12884, 0x129f8, 0x12be4
 */

int __fastcall Unwind_VRS_Pop(unsigned int *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v5; // r5
  int result; // r0
  unsigned int v7; // r0
  unsigned int *v8; // r2
  unsigned int v9; // r0
  bool v10; // zf
  unsigned int *v11; // r12
  unsigned int v12; // t1
  bool v13; // zf
  int v14; // r8
  unsigned int v15; // r5
  unsigned int v16; // r0
  unsigned int v17; // r2
  _BOOL4 v18; // r7
  int v19; // r6
  int v20; // r10
  unsigned int v21; // r2
  unsigned int v22; // r1
  unsigned int v23; // r3
  int v24; // r8
  int v25; // r0
  int i; // r2
  bool v27; // cf
  int v28; // r12
  _QWORD *v29; // r12
  int v30; // r1
  int j; // r2
  int v32; // r7
  unsigned int v33; // r5
  int v34; // r7
  _QWORD *v35; // r5
  unsigned int v36; // r2
  int v37; // r6
  int v38; // r3
  bool v39; // zf
  int *v40; // r2
  int k; // r3
  int v42; // t1
  _QWORD v43[55]; // [sp+0h] [bp-1B8h] BYREF

  v5 = a3;
  switch ( a2 )
  {
    case 0:
      if ( a4 )
        return 2;
      v7 = a3 << 16;
      v8 = (unsigned int *)a1[14];
      v9 = HIWORD(v7);
      do
      {
        v10 = (v9 & (1 << a4)) == 0;
        v11 = &a1[a4];
        if ( (v9 & (1 << a4)) != 0 )
        {
          v12 = *v8++;
          v5 = v12;
        }
        ++a4;
        if ( !v10 )
          v11[1] = v5;
      }
      while ( a4 != 16 );
      result = v9 & 0x2000;
      if ( result )
        return 0;
      a1[14] = (unsigned int)v8;
      return result;
    case 1:
      v13 = a4 == 1;
      if ( a4 != 1 )
        v13 = a4 == 5;
      if ( !v13 )
        return 2;
      v14 = (unsigned __int16)a3;
      v15 = HIWORD(a3);
      v16 = a4 == 1 ? 16 : 32;
      v17 = (unsigned __int16)a3 + v15;
      if ( v14 + v15 > v16 )
        return 2;
      v18 = a4 == 1;
      v19 = v15 > 0xF;
      if ( (v19 & v18) != 0 )
        return 2;
      if ( v15 <= 0xF )
      {
        if ( v17 > 0x10 )
          v19 = v17 - 16;
      }
      else
      {
        v19 = v14;
      }
      v20 = v19;
      if ( v19 )
        v20 = 1;
      if ( ((unsigned __int8)v20 & (a4 != 5)) != 0 )
        return 2;
      if ( v15 <= 0xF )
      {
        v21 = *a1;
        if ( (*a1 & 1) != 0 )
        {
          *a1 = v21 & 0xFFFFFFFE;
          if ( a4 == 5 )
          {
            *a1 = v21 & 0xFFFFFFFC | 2;
            j___gnu_Unwind_Save_VFP_D();
          }
          else
          {
            *a1 = v21 & 0xFFFFFFFC;
            j___gnu_Unwind_Save_VFP();
          }
        }
      }
      if ( v19 > 0 && (*a1 & 4) != 0 )
      {
        *a1 &= ~4u;
        j___gnu_Unwind_Save_VFP_D_16_to_31();
      }
      if ( v18 )
      {
        j___gnu_Unwind_Save_VFP();
      }
      else
      {
        if ( v15 <= 0xF )
          j___gnu_Unwind_Save_VFP_D();
        if ( !v20 )
          goto LABEL_45;
        j___gnu_Unwind_Save_VFP_D_16_to_31();
      }
      if ( v19 > 0 )
        v14 = 16 - v15;
LABEL_45:
      v22 = a1[14];
      v23 = v22;
      if ( v14 > 0 )
      {
        v24 = 2 * v14;
        v25 = v24;
        for ( i = 0; ; i += 4 )
        {
          v27 = v25-- != 0;
          if ( !v27 )
            break;
          *(_DWORD *)((char *)&v43[v15] + i) = *(_DWORD *)(i + v22);
        }
        v23 = v22 + 4 * v24;
      }
      if ( v19 > 0 )
      {
        if ( v15 < 0x10 )
          v28 = 16;
        else
          v28 = v15;
        v29 = &v43[v28 + 17];
        v30 = 2 * v19;
        for ( j = 0; ; j += 4 )
        {
          v27 = v30-- != 0;
          if ( !v27 )
            break;
          *(_DWORD *)((char *)v29 + j) = *(_DWORD *)(v23 + j);
        }
        v23 += 8 * v19;
      }
      if ( v18 )
        v23 += 4;
      a1[14] = v23;
      if ( v18 )
      {
        j___gnu_Unwind_Restore_VFP();
      }
      else
      {
        if ( v15 <= 0xF )
          j___gnu_Unwind_Restore_VFP_D();
        if ( v19 > 0 )
          j___gnu_Unwind_Restore_VFP_D_16_to_31();
      }
      return 0;
    case 2:
      return 1;
    case 3:
      if ( a4 != 3 )
        return 2;
      v32 = (unsigned __int16)a3;
      v33 = HIWORD(a3);
      if ( (unsigned __int16)a3 + HIWORD(a3) > 0x10u )
        return 2;
      if ( (*a1 & 8) != 0 )
      {
        *a1 &= ~8u;
        j___gnu_Unwind_Save_WMMXD();
      }
      v34 = 2 * v32;
      j___gnu_Unwind_Save_WMMXD();
      v35 = &v43[v33 + 17];
      v36 = a1[14];
      v37 = v34;
      v38 = 0;
      while ( v37 )
      {
        *(_DWORD *)((char *)v35 + v38) = *(_DWORD *)(v38 + v36);
        --v37;
        v38 += 4;
      }
      a1[14] = v36 + 4 * v34;
      j___gnu_Unwind_Restore_WMMXD();
      return 0;
    case 4:
      v39 = a3 == 16;
      if ( a3 <= 0x10 )
        v39 = a4 == 0;
      if ( !v39 )
        return 2;
      if ( (*a1 & 0x10) != 0 )
      {
        *a1 &= ~0x10u;
        j___gnu_Unwind_Save_WMMXC();
      }
      j___gnu_Unwind_Save_WMMXC();
      v40 = (int *)a1[14];
      for ( k = 0; k != 4; ++k )
      {
        if ( (v5 & (1 << k)) != 0 )
        {
          v42 = *v40++;
          *((_DWORD *)&v43[49] + k) = v42;
        }
      }
      a1[14] = (unsigned int)v40;
      j___gnu_Unwind_Restore_WMMXC();
      return 0;
    default:
      return 2;
  }
}
