/*
 * func-name: _ZN15Network_manager17update_statisticsEv
 * func-address: 0x151cd0
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x50e24, 0x512f8, 0xcc8d0, 0x1548d4
 */

int __fastcall Network_manager::update_statistics(Network_manager *this)
{
  double v2; // r0
  double v3; // d8
  int v4; // r7
  int v5; // r6
  Network_player *v6; // r5
  int *v7; // r4
  int v8; // s0
  float v9; // s2
  float v10; // s4
  int v11; // s0
  int v12; // r0
  int v13; // r1
  int v14; // r0
  int v15; // r6
  Network_player *v16; // r5
  int *v17; // r4
  float v18; // s18
  int v19; // r0
  unsigned int *v20; // r0
  unsigned int v21; // r2
  unsigned int v22; // r2

  v2 = COERCE_DOUBLE(DXUtil_Timer(5));
  v3 = v2;
  if ( v2 - *((double *)this + 71) > 1.0 )
  {
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v4 = 0;
      v5 = 249;
      v6 = (Network_player *)&unk_7CAFE0;
      v7 = (int *)&unk_7DA35C;
      do
      {
        if ( *(_DWORD *)v6 == 2 )
        {
          v8 = *v7;
          v9 = (float)*(v7 - 1);
          *(v7 - 1) = *(v7 - 2);
          *(v7 - 2) = 0;
          *v7 = 0;
          v10 = (float)v8;
          v11 = (int)((float)(unsigned int)*(v7 - 4) / (v3 - *((double *)this + 71)));
          *(v7 - 3) = v11;
          if ( (float)(v10 / v9) <= 0.3 )
          {
            if ( (float)(unsigned int)v11 > (float)((float)*(v7 - 10) * 0.8) )
              *(v7 - 10) += 1000;
          }
          else
          {
            v12 = (int)(float)((float)*(v7 - 10) * 0.9);
            if ( v12 < 3000 )
              v12 = 3000;
            *(v7 - 10) = v12;
          }
          Network_player::find_packet_size_and_average_dt_to_send_packet(v6);
          v13 = *(v7 - 10);
          *(v7 - 4) = 0;
          v4 += v13;
        }
        v7 = (int *)((char *)&stru_101D8 + (_DWORD)v7);
        v6 = (Network_player *)((char *)&stru_101D8 + (_DWORD)v6);
        --v5;
      }
      while ( v5 );
      v14 = *((_DWORD *)this + 34);
      if ( v14 < v4 )
      {
        v15 = 249;
        v16 = (Network_player *)&unk_7CAFE0;
        v17 = (int *)&unk_7DA334;
        v18 = (float)v14 / (float)v4;
        do
        {
          if ( *(_DWORD *)v16 == 2 )
          {
            v19 = (int)(float)(v18 * (float)*v17);
            if ( v19 < 3000 )
              v19 = 3000;
            *v17 = v19;
            Network_player::find_packet_size_and_average_dt_to_send_packet(v16);
          }
          v17 = (int *)((char *)&stru_101D8 + (_DWORD)v17);
          v16 = (Network_player *)((char *)&stru_101D8 + (_DWORD)v16);
          --v15;
        }
        while ( v15 );
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)((char *)this + 88));
    v20 = (unsigned int *)((char *)this + 84);
    __dmb(0xBu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xBu);
    *((_DWORD *)this + 148) = *((_DWORD *)this + 146);
    *((_DWORD *)this + 146) = 0;
    __dmb(0xBu);
    do
      v22 = __ldrex(v20);
    while ( __strex(v22 + 1, v20) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 88));
    LODWORD(v2) = *((_DWORD *)this + 145);
    *((_DWORD *)this + 147) = LODWORD(v2);
    *((_DWORD *)this + 145) = 0;
    *((double *)this + 71) = v3;
  }
  return LODWORD(v2);
}
