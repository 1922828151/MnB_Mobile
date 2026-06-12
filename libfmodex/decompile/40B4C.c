/*
 * func-name: sub_40B4C
 * func-address: 0x40b4c
 * export-type: decompile
 * callers: 0x4115c, 0x41164, 0x43a6c
 * callees: 0x20c6c, 0x26edc, 0x2a76c, 0x2aa5c, 0x2de78, 0x31cd4, 0x358a0, 0x3a438, 0x3b60c, 0x3ca6c, 0x408f0, 0x794b8, 0x7ca1c, 0xa03e8, 0xa87e0, 0xaa8ec, 0xab8c0, 0xadbbc
 */

int __fastcall sub_40B4C(int a1, int a2)
{
  int v4; // r0
  int v5; // r6
  int v6; // r7
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  int result; // r0
  int *v10; // r0
  _DWORD *v11; // r2
  void (__fastcall *v12)(_DWORD *); // r3
  int v13; // r3
  _DWORD *v14; // r0
  _DWORD *v15; // r7
  int v16; // r3
  _DWORD *v17; // r6
  int v18; // r1
  int v19; // r1
  int *v20; // r0
  int v21; // r2
  void (__fastcall *v22)(int); // r3
  void (__fastcall ***v23)(_DWORD); // r3
  void (__fastcall ***v24)(_DWORD); // r3
  int v25; // r1
  int v26; // r3
  int v27; // r6
  int *v28; // r7
  int v29; // r1
  int v30; // t1
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r3
  int v37; // r0

  sub_408F0(a1);
  v4 = *(_DWORD *)(a1 + 1360);
  if ( !v4 || !*(_DWORD *)(v4 + 72) || (result = sub_A03E8(v4)) == 0 )
  {
    if ( *(int *)(a1 + 360) > 0 )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        ++v6;
        v7 = (_DWORD *)(*(_DWORD *)(a1 + 364) + v5);
        v5 += 488;
        sub_26EDC(v7, 87);
      }
      while ( *(_DWORD *)(a1 + 360) > v6 );
    }
    sub_408F0(a1);
    if ( *(_BYTE *)(a1 + 23544) )
    {
      sub_AA8EC(a1 + 23248);
      *(_BYTE *)(a1 + 23544) = 0;
      sub_ADBBC(*(_DWORD *)(a1 + 23548), 0);
      *(_DWORD *)(a1 + 23548) = 0;
      sub_ADBBC(*(_DWORD *)(a1 + 23552), 0);
      *(_DWORD *)(a1 + 23552) = 0;
      sub_ADBBC(*(_DWORD *)(a1 + 23556), 0);
      *(_DWORD *)(a1 + 23556) = 0;
    }
    if ( !*(_BYTE *)(a1 + 17) || (result = sub_2A76C((int)_data_start)) == 0 )
    {
      v8 = *(_DWORD **)(a1 + 22156);
      if ( v8 )
      {
        result = sub_20C6C(v8, 1);
        if ( result )
          return result;
        *(_DWORD *)(a1 + 22156) = 0;
      }
      v10 = *(int **)(a1 + 22260);
      if ( v10 )
      {
        result = sub_358A0(v10);
        if ( result )
          return result;
        *(_DWORD *)(a1 + 22260) = 0;
      }
      v11 = *(_DWORD **)(a1 + 1360);
      if ( v11 )
      {
        v12 = (void (__fastcall *)(_DWORD *))v11[70];
        if ( v12 )
        {
          v11[8] = sub_A18C8;
          v12(v11 + 7);
        }
        else if ( v11[45] )
        {
          sub_AB8C0(*(_DWORD *)(a1 + 1360));
        }
      }
      v13 = *(_DWORD *)(a1 + 1952);
      if ( v13 )
      {
        (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v13 + 32))(*(_DWORD *)(a1 + 1952), 1);
        *(_DWORD *)(a1 + 1952) = 0;
      }
      sub_3CA6C(a1, 0);
      v14 = *(_DWORD **)(a1 + 25284);
      v15 = (_DWORD *)(a1 + 25280);
      if ( v14 )
        --v14;
      if ( v14 != v15 )
      {
        do
        {
          v16 = v14[1];
          v17 = (_DWORD *)(v16 - 4);
          if ( !v16 )
            v17 = 0;
          sub_31CD4(v14, 1);
          v14 = v17;
        }
        while ( v17 != v15 );
      }
      sub_31CD4((_DWORD *)(a1 + 24864), 0);
      sub_31CD4((_DWORD *)(a1 + 22796), 0);
      v18 = *(_DWORD *)(a1 + 1416);
      if ( v18 )
      {
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v18, "../src/fmod_systemi.cpp", 7337);
        *(_DWORD *)(a1 + 1412) = 0;
        *(_DWORD *)(a1 + 1416) = 0;
      }
      v19 = *(_DWORD *)(a1 + 21104);
      if ( v19 )
      {
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v19, "../src/fmod_systemi.cpp", 7343);
        v20 = _data_start;
        *(_DWORD *)(a1 + 21104) = 0;
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)v20], *(_DWORD *)(a1 + 21100), "../src/fmod_systemi.cpp", 7346);
        *(_DWORD *)(a1 + 21100) = 0;
        *(_DWORD *)(a1 + 21096) = 0;
        *(_DWORD *)(a1 + 21092) = a1 + 21088;
        *(_DWORD *)(a1 + 21088) = a1 + 21088;
      }
      v21 = *(_DWORD *)(a1 + 1360);
      if ( v21 )
      {
        if ( a2 )
        {
          v22 = *(void (__fastcall **)(int))(v21 + 200);
          if ( v22 )
          {
            *(_DWORD *)(v21 + 32) = sub_A18C8;
            v22(v21 + 28);
          }
        }
        else
        {
          (**(void (__fastcall ***)(_DWORD))v21)(*(_DWORD *)(a1 + 1360));
          *(_DWORD *)(a1 + 1360) = 0;
        }
      }
      v23 = *(void (__fastcall ****)(_DWORD))(a1 + 1396);
      if ( v23 )
      {
        (**v23)(*(_DWORD *)(a1 + 1396));
        *(_DWORD *)(a1 + 1396) = 0;
      }
      v24 = *(void (__fastcall ****)(_DWORD))(a1 + 1392);
      if ( v24 )
      {
        (**v24)(*(_DWORD *)(a1 + 1392));
        *(_DWORD *)(a1 + 1392) = 0;
      }
      result = sub_794B8(a1 + 23616);
      if ( !result )
      {
        result = sub_794B8(a1 + 23892);
        if ( !result )
        {
          result = sub_794B8(a1 + 24168);
          if ( !result )
          {
            v25 = *(_DWORD *)(a1 + 364);
            if ( v25 )
            {
              sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v25, "../src/fmod_systemi.cpp", 7457);
              *(_DWORD *)(a1 + 360) = 0;
              *(_DWORD *)(a1 + 364) = 0;
            }
            v26 = *(_DWORD *)(a1 + 1948);
            *(_DWORD *)(a1 + 868) = 0;
            *(_DWORD *)(a1 + 864) = a1 + 860;
            *(_DWORD *)(a1 + 860) = a1 + 860;
            if ( v26 )
            {
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 32))(v26, 1);
              *(_DWORD *)(a1 + 1948) = 0;
            }
            result = sub_3B60C(a1, 1, 0);
            if ( !result )
            {
              result = sub_7CA1C(a1 + 2024);
              if ( !result )
              {
                v27 = 0;
                v28 = (int *)(a1 + 1420);
                do
                {
                  v30 = *v28++;
                  v29 = v30;
                  ++v27;
                  if ( v30 )
                  {
                    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v29, "../src/fmod_systemi.cpp", 7496);
                    *(v28 - 1) = 0;
                  }
                }
                while ( v27 != 128 );
                v31 = *(_DWORD *)(a1 + 1932);
                if ( v31 )
                {
                  result = sub_ADBBC(v31, 0);
                  if ( result )
                    return result;
                  *(_DWORD *)(a1 + 1932) = 0;
                }
                v32 = *(_DWORD *)(a1 + 1936);
                if ( v32 )
                {
                  result = sub_ADBBC(v32, 0);
                  if ( result )
                    return result;
                  *(_DWORD *)(a1 + 1936) = 0;
                }
                v33 = *(_DWORD *)(a1 + 4632);
                if ( v33 )
                {
                  result = sub_ADBBC(v33, 0);
                  if ( result )
                    return result;
                  *(_DWORD *)(a1 + 4632) = 0;
                }
                v34 = *(_DWORD *)(a1 + 1940);
                if ( v34 )
                {
                  result = sub_ADBBC(v34, 0);
                  if ( result )
                    return result;
                  *(_DWORD *)(a1 + 1940) = 0;
                }
                v35 = *(_DWORD *)(a1 + 22300);
                if ( v35 )
                {
                  sub_ADBBC(v35, 0);
                  *(_DWORD *)(a1 + 22300) = 0;
                }
                sub_3A438(a1 + 22356);
                sub_2AA5C(a1 + 22376);
                v36 = *(_DWORD *)(a1 + 23212);
                if ( v36 && !a2 )
                {
                  result = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v36 + 4))(*(_DWORD *)(a1 + 23212));
                  if ( result )
                    return result;
                  sub_A87E0(
                    *(_DWORD *)&byte_4[(_DWORD)_data_start],
                    *(_DWORD *)(a1 + 23212),
                    "../src/fmod_systemi.cpp",
                    7561);
                  *(_DWORD *)(a1 + 23212) = 0;
                }
                v37 = *(_DWORD *)(a1 + 21688);
                if ( !v37 || a2 )
                  goto LABEL_74;
                result = sub_2DE78(v37);
                if ( !result )
                {
                  *(_DWORD *)(a1 + 21688) = 0;
                  *(_BYTE *)(a1 + 18) = 0;
LABEL_74:
                  result = 0;
                  *(_BYTE *)(a1 + 17) = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
