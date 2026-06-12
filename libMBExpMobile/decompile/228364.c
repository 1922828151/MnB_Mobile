/*
 * func-name: _ZN14Server_network27append_player_movement_dataER14Network_bufferi
 * func-address: 0x228364
 * export-type: decompile
 * callers: 0x2285c8
 * callees: 0xb4f7c, 0xb5684, 0xb5a1c, 0xb5df8
 */

int __fastcall Server_network::append_player_movement_data(Server_network *this, Network_buffer *a2, int a3)
{
  char *v5; // r6
  char *v6; // r6
  unsigned int v7; // t1
  int v8; // r1
  bool v9; // cc
  int v10; // r0
  __int64 v11; // r0
  const float *v12; // r5
  int v14; // [sp+4h] [bp-84h] BYREF
  int v15; // [sp+8h] [bp-80h] BYREF
  unsigned int v16; // [sp+Ch] [bp-7Ch] BYREF
  float v17; // [sp+10h] [bp-78h] BYREF
  float v18; // [sp+14h] [bp-74h] BYREF
  int v19; // [sp+18h] [bp-70h] BYREF
  float v20; // [sp+1Ch] [bp-6Ch] BYREF
  float v21; // [sp+20h] [bp-68h] BYREF
  int v22; // [sp+24h] [bp-64h] BYREF
  float v23; // [sp+28h] [bp-60h] BYREF
  float v24; // [sp+2Ch] [bp-5Ch] BYREF
  int v25; // [sp+30h] [bp-58h] BYREF
  int v26; // [sp+34h] [bp-54h] BYREF
  int v27; // [sp+38h] [bp-50h] BYREF
  int v28; // [sp+3Ch] [bp-4Ch] BYREF
  unsigned __int64 v29; // [sp+40h] [bp-48h] BYREF
  int v30; // [sp+4Ch] [bp-3Ch] BYREF
  int v31; // [sp+50h] [bp-38h] BYREF
  unsigned int v32; // [sp+54h] [bp-34h] BYREF
  unsigned __int64 v33; // [sp+58h] [bp-30h] BYREF

  v5 = (char *)multiplayer_data + a3 * (_DWORD)&stru_101D8;
  v7 = *((_DWORD *)v5 + 15622);
  v6 = v5 + 62488;
  v33 = qword_7B18C0 - *((_QWORD *)v6 + 5) + __PAIR64__(*((_DWORD *)v6 + 1), v7);
  Network_buffer::append_time(a2, &v33);
  if ( !cur_mission )
    goto LABEL_8;
  v8 = *(int *)((char *)&multiplayer_data[15563] + a3 * (_DWORD)&stru_101D8);
  v9 = v8 <= 0;
  if ( v8 >= 0 )
    v9 = *(_DWORD *)(cur_mission + 8) <= v8;
  if ( !v9
    && (v10 = 24240 * (*(int *)((char *)&multiplayer_data[15563] + a3 * (_DWORD)&stru_101D8) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                        + ((*(unsigned int *)((char *)&multiplayer_data[15563] + a3 * (_DWORD)&stru_101D8) >> 2)
                         & 0x3FFFFFFC)),
        *(_DWORD *)(v10 + 4))
    && *(_DWORD *)(v10 + 48) == 1 )
  {
    v32 = 1;
    v31 = 1;
    v30 = 0;
    Network_buffer::append_uint(a2, &v32, &v31, &v30);
    v11 = *(_QWORD *)v6;
    HIDWORD(v29) = *((_DWORD *)v6 + 1);
    LODWORD(v29) = v11;
    Network_buffer::append_time(a2, &v29);
    v12 = (const float *)((char *)multiplayer_data + a3 * (_DWORD)&stru_101D8);
    v28 = 17;
    v27 = -1035468800;
    v26 = 1008981770;
    Network_buffer::append_vec3((int)a2, (int)(v12 + 15624), &v28, (float *)&v27, (float *)&v26);
    v25 = 8;
    v24 = -5.0;
    v23 = 0.05;
    Network_buffer::append_float(a2, v12 + 15628, &v25, &v24, &v23);
    v22 = 10;
    v21 = -5.0;
    v20 = 0.05;
    Network_buffer::append_float(a2, v12 + 15629, &v22, &v21, &v20);
    v18 = -4.0;
    v19 = 10;
    v17 = 0.01;
    return Network_buffer::append_float(a2, v12 + 15630, &v19, &v18, &v17);
  }
  else
  {
LABEL_8:
    v16 = 0;
    v14 = 0;
    v15 = 1;
    return Network_buffer::append_uint(a2, &v16, &v15, &v14);
  }
}
