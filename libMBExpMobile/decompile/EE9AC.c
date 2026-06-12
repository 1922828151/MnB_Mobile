/*
 * func-name: _ZN23Particle_system_manager29fill_particle_system_instanceEP18rglParticle_systemiRK7rglVec3
 * func-address: 0xee9ac
 * export-type: decompile
 * callers: 0xd6e20, 0xee774, 0x10b498, 0x1555e0, 0x1a9bcc, 0x1c8cfc
 * callees: 0x10d1cc
 */

int *__fastcall Particle_system_manager::fill_particle_system_instance(int *result, int a2, int a3, int *a4)
{
  bool v5; // cc
  int v6; // r4
  int v8; // r7
  int v9; // r5
  int *v10; // r5
  int *v11; // t1
  int v12; // r0
  __int64 *v13; // r1
  int v14; // r2
  int v15; // r2
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r2
  int v20; // r2
  int v21; // r2
  int v22; // r2
  int v23; // r2
  int v24; // r2
  int v25; // s2
  __int64 v26; // d16
  int v27; // s4
  int v28; // s0
  _QWORD *v29; // r3
  __int64 v30; // d17
  __int64 v31; // d16
  __int64 v32; // d17
  int v33; // r1

  v5 = a3 <= 0;
  v6 = a2;
  if ( a3 >= 0 )
    a2 = result[1];
  if ( a3 >= 0 )
    v5 = a2 <= a3;
  if ( !v5 )
  {
    v8 = *result;
    v9 = *result + 452 * a3;
    v11 = *(int **)(v9 + 292);
    v10 = (int *)(v9 + 292);
    result = v11;
    if ( v11 )
    {
      rglParticle_system::init((rglParticle_system *)v6);
      *(_DWORD *)(v6 + 420) = a3;
      v12 = *v10;
      *(_DWORD *)(v6 + 8) = *v10;
      if ( v12 )
        *(_DWORD *)(v6 + 4) = *(_DWORD *)(v12 + 308);
      v13 = (__int64 *)(v8 + 452 * a3);
      *(_DWORD *)(v6 + 228) = *((_DWORD *)v13 + 36);
      *(_DWORD *)(v6 + 404) = *((_DWORD *)v13 + 74);
      *(_DWORD *)(v6 + 156) = *((_DWORD *)v13 + 77);
      *(_DWORD *)(v6 + 32) = *((_DWORD *)v13 + 78);
      result = 0;
      *(_DWORD *)(v6 + 192) = 0;
      *(_DWORD *)(v6 + 196) = 0;
      *(_DWORD *)(v6 + 200) = -1055077171;
      *(_DWORD *)(v6 + 208) = *((_DWORD *)v13 + 79);
      *(_DWORD *)(v6 + 24) = *((_DWORD *)v13 + 80);
      *(_DWORD *)(v6 + 28) = *((_DWORD *)v13 + 81);
      v14 = *((_DWORD *)v13 + 82);
      *(_DWORD *)(v6 + 40) = *((_DWORD *)v13 + 83);
      *(_DWORD *)(v6 + 36) = v14;
      v15 = *((_DWORD *)v13 + 86);
      *(_DWORD *)(v6 + 56) = *((_DWORD *)v13 + 87);
      *(_DWORD *)(v6 + 52) = v15;
      v16 = *((_DWORD *)v13 + 90);
      *(_DWORD *)(v6 + 72) = *((_DWORD *)v13 + 91);
      *(_DWORD *)(v6 + 68) = v16;
      v17 = *((_DWORD *)v13 + 94);
      *(_DWORD *)(v6 + 88) = *((_DWORD *)v13 + 95);
      *(_DWORD *)(v6 + 84) = v17;
      v18 = *((_DWORD *)v13 + 98);
      *(_DWORD *)(v6 + 104) = *((_DWORD *)v13 + 99);
      *(_DWORD *)(v6 + 100) = v18;
      v19 = *((_DWORD *)v13 + 84);
      *(_DWORD *)(v6 + 48) = *((_DWORD *)v13 + 85);
      *(_DWORD *)(v6 + 44) = v19;
      v20 = *((_DWORD *)v13 + 88);
      *(_DWORD *)(v6 + 64) = *((_DWORD *)v13 + 89);
      *(_DWORD *)(v6 + 60) = v20;
      v21 = *((_DWORD *)v13 + 92);
      *(_DWORD *)(v6 + 80) = *((_DWORD *)v13 + 93);
      *(_DWORD *)(v6 + 76) = v21;
      v22 = *((_DWORD *)v13 + 96);
      *(_DWORD *)(v6 + 96) = *((_DWORD *)v13 + 97);
      *(_DWORD *)(v6 + 92) = v22;
      v23 = *((_DWORD *)v13 + 100);
      *(_DWORD *)(v6 + 112) = *((_DWORD *)v13 + 101);
      *(_DWORD *)(v6 + 108) = v23;
      *(_DWORD *)(v6 + 428) = *((_DWORD *)v13 + 111);
      *(_DWORD *)(v6 + 432) = *((_DWORD *)v13 + 112);
      v24 = *(_DWORD *)(v6 + 228);
      v25 = a4[3];
      v26 = *(_QWORD *)(a4 + 1);
      v27 = *a4;
      v28 = *((_DWORD *)v13 + 110);
      *(_DWORD *)(v6 + 228) = v24 & 0xFFFFFFFE;
      *(_DWORD *)(v6 + 304) = 1065353216;
      *(_DWORD *)(v6 + 308) = 0;
      *(_DWORD *)(v6 + 312) = 0;
      *(_DWORD *)(v6 + 320) = 0;
      *(_DWORD *)(v6 + 324) = 1065353216;
      *(_DWORD *)(v6 + 328) = 0;
      *(_DWORD *)(v6 + 336) = 0;
      *(_DWORD *)(v6 + 340) = 0;
      *(_DWORD *)(v6 + 344) = 1065353216;
      v29 = v13 + 51;
      *(_DWORD *)(v6 + 352) = v27;
      v13 += 53;
      *(_QWORD *)(v6 + 356) = v26;
      *(_DWORD *)(v6 + 364) = v25;
      v30 = v29[1];
      *(_QWORD *)(v6 + 368) = *v29;
      *(_QWORD *)(v6 + 376) = v30;
      v31 = *v13;
      v32 = v13[1];
      v33 = v6 + 384;
      *(_QWORD *)(v6 + 384) = v31;
      *(_QWORD *)(v6 + 392) = v32;
      if ( (v24 & 2) != 0 )
        v33 = 1000000000;
      *(_DWORD *)(v6 + 400) = v28;
      if ( (v24 & 2) != 0 )
      {
        *(_DWORD *)(v6 + 408) = v33;
        *(_DWORD *)(v6 + 412) = v33;
        *(_DWORD *)(v6 + 416) = 0;
      }
    }
  }
  return result;
}
