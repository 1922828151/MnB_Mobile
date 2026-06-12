/*
 * func-name: _ZN5Party19add_particle_systemEi
 * func-address: 0x1a9bcc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0xee9ac, 0x10d1cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall Party::add_particle_system(Party *this, int a2)
{
  int *result; // r0
  _DWORD *v5; // r5
  int v6; // r4
  char *v7; // r0
  int *v8; // r5
  int **v9; // r10
  int v10; // r1
  _BYTE *v11; // r11
  char *v12; // r7
  signed int v13; // r4
  __int64 v14; // r0
  unsigned int v15; // r6
  char *v16; // r8
  _DWORD *v17; // [sp+4h] [bp-3Ch]
  int v18[14]; // [sp+8h] [bp-38h] BYREF

  v5 = (_DWORD *)((char *)this + 21352);
  result = (int *)*((_DWORD *)this + 5338);
  if ( result )
  {
    result = 0;
    memset(v18, 0, 12);
    if ( a2 >= 0 )
    {
      result = (int *)HIDWORD(psys_manager);
      if ( SHIDWORD(psys_manager) > a2 )
      {
        v6 = operator new(0x1B8u);
        *(_QWORD *)(v6 + 12) = 0;
        *(_DWORD *)(v6 + 20) = 0;
        *(_DWORD *)(v6 + 436) = 0;
        rglParticle_system::init(v6);
        result = Particle_system_manager::fill_particle_system_instance((int *)&psys_manager, v6, a2, v18);
        if ( v6 )
        {
          (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)*v5 + 116))(*v5, v6);
          v8 = (int *)((char *)this + 21408);
          v7 = (char *)*((_DWORD *)this + 5352);
          v9 = (int **)((char *)this + 21412);
          if ( v7 == *((char **)this + 5353) )
          {
            v11 = (_BYTE *)*((_DWORD *)this + 5351);
            v17 = (_DWORD *)((char *)this + 21404);
            v12 = 0;
            v13 = v7 - v11;
            v14 = 0x100000001LL;
            if ( v13 >> 2 )
              HIDWORD(v14) = v13 >> 2;
            v15 = HIDWORD(v14) + (v13 >> 2);
            if ( !(v15 >> 30) )
              LODWORD(v14) = v15 >> 30;
            HIDWORD(v14) = v15 < v13 >> 2;
            if ( v14 )
              v15 = 0x3FFFFFFF;
            if ( v15 )
            {
              if ( v15 >= 0x40000000 )
                sub_3890B0();
              v12 = (char *)operator new(4 * v15);
            }
            v16 = &v12[4 * (v13 >> 2)];
            if ( v16 )
              *(_DWORD *)v16 = a2;
            if ( v13 >> 2 )
              memmove(v12, v11, v13);
            if ( v11 )
              operator delete(v11);
            *v17 = v12;
            result = (int *)&v12[4 * v15];
            *v8 = (int)(v16 + 4);
            *v9 = result;
          }
          else
          {
            v10 = 0;
            if ( v7 )
            {
              *(_DWORD *)v7 = a2;
              v10 = *v8;
            }
            result = (int *)(v10 + 4);
            *v8 = v10 + 4;
          }
        }
      }
    }
  }
  return result;
}
