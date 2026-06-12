/*
 * func-name: _ZN14Mission_object8start_upERKb
 * func-address: 0x121708
 * export-type: decompile
 * callers: 0xe0730
 * callees: 0x57fc0
 */

int __fastcall Mission_object::start_up(Mission_object *this, const bool *a2)
{
  int v3; // s0
  int result; // r0
  bool v5; // zf
  __int64 *v6; // r0
  __int64 v7; // d17
  int v8; // r1
  int v9; // r2
  int v10; // r0
  unsigned int v11; // r5
  unsigned int v12; // r3
  unsigned int v13; // r5
  int v14; // r4
  int *v15; // r3
  unsigned int v16; // r2
  int v17; // r6
  int v18; // t1
  int v19; // r1
  __int64 v20; // [sp+0h] [bp-30h] BYREF
  float v21; // [sp+8h] [bp-28h]
  int v22; // [sp+Ch] [bp-24h]
  int v23; // [sp+10h] [bp-20h] BYREF
  float v24; // [sp+14h] [bp-1Ch] BYREF

  v3 = 1120403456;
  if ( *((float *)this + 152) > 0.0 )
    v3 = *((_DWORD *)this + 152);
  *((_DWORD *)this + 153) = v3;
  result = *(unsigned __int8 *)a2;
  v5 = result == 0;
  if ( *a2 )
  {
    result = *((_DWORD *)this + 150);
    v5 = result == 0;
  }
  if ( !v5 )
  {
    v23 = 0;
    v6 = (__int64 *)(result + 136);
    v7 = v6[1];
    v20 = *v6;
    v22 = HIDWORD(v7);
    v21 = *(float *)&v7 + 1.0;
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v20, &v24, &v23);
    result = v23;
    if ( v23 )
    {
      v8 = *(_DWORD *)(v23 + 12);
      if ( v8 >= 0 )
      {
        v9 = *(_DWORD *)cur_mission;
        v10 = 0;
        v11 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
        v12 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
        if ( v11 >= v12 )
          goto LABEL_15;
        v13 = v11 + 4;
        v10 = 0;
        do
        {
          v14 = *(_DWORD *)(*(_DWORD *)(v13 - 4) + 8);
          if ( v14 == v8 )
            v10 = *(_DWORD *)(v13 - 4);
          if ( v13 >= v12 )
            break;
          v13 += 4;
        }
        while ( v14 != v8 );
        if ( v14 != v8 )
        {
LABEL_15:
          v15 = *(int **)(v9 + 156);
          v16 = *(_DWORD *)(v9 + 160);
          while ( (unsigned int)v15 < v16 )
          {
            v18 = *v15++;
            v17 = v18;
            if ( *(_DWORD *)(v18 + 8) == v8 )
              v10 = v17;
          }
        }
        v19 = *(_DWORD *)(v10 + 268);
        if ( *(_DWORD *)(v10 + 272) != v19 && (*(_BYTE *)(*(_DWORD *)v19 + 10) & 4) != 0 )
          *(_DWORD *)(*((_DWORD *)this + 150) + 332) = v10;
        *((float *)this + 20) = v24 + 0.1;
        return (*(int (__fastcall **)(_DWORD, char *, char *))(**((_DWORD **)this + 150) + 104))(
                 *((_DWORD *)this + 150),
                 (char *)this + 24,
                 (char *)this + 344);
      }
    }
  }
  return result;
}
