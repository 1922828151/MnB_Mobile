/*
 * func-name: _Z30communicate_as_server_enlisterPv
 * func-address: 0x1426f0
 * export-type: decompile
 * callers: 0x142330
 * callees: 0x50dac, 0x50e24, 0x51298, 0x512bc, 0x512f8, 0x51c64, 0xcc8d0, 0x1488dc, 0x1533a4, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x20e70c, 0x20e888, 0x20ea94, 0x20ef50, 0x210688, 0x210ad0, 0x22bf64, 0x352714, 0x352b90, 0x352dec, 0x352e0c, 0x3890b0
 */

int __fastcall communicate_as_server_enlister(void *a1)
{
  _BYTE *v1; // r11
  int v2; // r8
  unsigned int v3; // r2
  unsigned int v4; // r11
  int v5; // r10
  int v6; // r0
  _BYTE *v7; // r9
  char *v8; // r6
  signed int v9; // r6
  char *v10; // r5
  int v11; // r0
  int v12; // r1
  unsigned int v13; // r7
  char *v14; // r4
  int v15; // r2
  char *v16; // r0
  int v17; // r1
  int *v18; // r1
  char v19; // r2
  int v20; // r3
  int v21; // r0
  bool v22; // zf
  int v23; // r0
  int v24; // r2
  int v25; // r0
  unsigned int v26; // r2
  int v27; // r4
  unsigned int v28; // r7
  const char *v29; // r1
  int v30; // r6
  double v31; // r0
  int v32; // r3
  double v33; // d9
  int v34; // r3
  double v35; // d12
  double *v36; // r1
  int v37; // r0
  int v38; // r4
  int v39; // r4
  int v40; // r0
  int v41; // r5
  double *v42; // r1
  bool v43; // cc
  int v44; // r0
  rglString *v45; // r0
  int v46; // r4
  const char *v47; // r0
  int v48; // r5
  int v49; // r0
  rglString *v50; // r6
  __int64 v51; // r0
  unsigned int v52; // kr00_4
  rglString *v53; // r6
  int v54; // r4
  _DWORD *v55; // r7
  const char *v56; // r0
  int v57; // r1
  int v58; // r7
  unsigned int v59; // r1
  void *v60; // r12
  int *v61; // r0
  _BYTE *v62; // r10
  char *v63; // r9
  void *v64; // r8
  void *v65; // r11
  int v66; // r1
  signed int v67; // r6
  int v68; // r0
  unsigned int v69; // r4
  int *v70; // r5
  int v71; // r5
  int v72; // r1
  int v73; // r0
  int v74; // r3
  _QWORD *v75; // r5
  char *v76; // r2
  unsigned int v77; // r1
  unsigned int v78; // r2
  unsigned int v79; // r2
  int v80; // r0
  int v81; // r5
  int v82; // r4
  _DWORD *v84; // [sp+5Ch] [bp-C6Ch]
  rglString *v85; // [sp+5Ch] [bp-C6Ch]
  char *v86; // [sp+60h] [bp-C68h]
  void *v87; // [sp+60h] [bp-C68h]
  _QWORD *v88; // [sp+60h] [bp-C68h]
  _BYTE v89[144]; // [sp+68h] [bp-C60h] BYREF
  _BYTE v90[144]; // [sp+F8h] [bp-BD0h] BYREF
  _BYTE v91[144]; // [sp+188h] [bp-B40h] BYREF
  _BYTE v92[144]; // [sp+218h] [bp-AB0h] BYREF
  _BYTE v93[144]; // [sp+2A8h] [bp-A20h] BYREF
  _BYTE v94[144]; // [sp+338h] [bp-990h] BYREF
  _BYTE v95[56]; // [sp+3C8h] [bp-900h] BYREF
  _BYTE v96[144]; // [sp+458h] [bp-870h] BYREF
  _BYTE v97[144]; // [sp+4E8h] [bp-7E0h] BYREF
  _BYTE v98[136]; // [sp+578h] [bp-750h] BYREF
  int v99; // [sp+60Ch] [bp-6BCh] BYREF
  char v100; // [sp+613h] [bp-6B5h] BYREF
  int v101; // [sp+614h] [bp-6B4h] BYREF
  _BYTE v102[144]; // [sp+618h] [bp-6B0h] BYREF
  _BYTE v103[144]; // [sp+6A8h] [bp-620h] BYREF
  _BYTE v104[144]; // [sp+738h] [bp-590h] BYREF
  int v105; // [sp+7C8h] [bp-500h] BYREF
  int v106; // [sp+7CCh] [bp-4FCh] BYREF
  _BYTE v107[48]; // [sp+7D0h] [bp-4F8h] BYREF
  _BYTE v108[144]; // [sp+860h] [bp-468h] BYREF
  _BYTE v109[144]; // [sp+8F0h] [bp-3D8h] BYREF
  _BYTE v110[144]; // [sp+980h] [bp-348h] BYREF
  _BYTE v111[144]; // [sp+A10h] [bp-2B8h] BYREF
  _BYTE v112[12]; // [sp+AA0h] [bp-228h] BYREF
  int v113; // [sp+AACh] [bp-21Ch]
  __int64 v114; // [sp+B30h] [bp-198h] BYREF
  __int64 v115; // [sp+B38h] [bp-190h]
  int v116; // [sp+B40h] [bp-188h]
  _BYTE v117[144]; // [sp+B48h] [bp-180h] BYREF
  _BYTE v118[40]; // [sp+BD8h] [bp-F0h] BYREF
  int v119; // [sp+C68h] [bp-60h] BYREF
  int v120; // [sp+C6Ch] [bp-5Ch]

  rglString::rglString((rglString *)v118, "");
  if ( dword_3D97AC != 7240 )
  {
    rglString::rglString((rglString *)v117, "&port=");
    rglString::append((rglString *)v118, (const rglString *)v117);
    rglString::~rglString((rglString *)v117);
    rglString::append((rglString *)v118, &dword_3D97AC);
  }
  if ( byte_3D9771 )
  {
    v1 = v98;
    do
    {
      usleep(0x186A0u);
      if ( !dword_3D9738 || unk_1777E5C == unk_1777E58 )
        goto LABEL_53;
      v2 = 0;
      v114 = 0;
      v115 = 0;
      v116 = 0;
      pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
      __dmb(0xBu);
      do
        v3 = __ldrex(dword_3D9774);
      while ( __strex(v3 - 1, dword_3D9774) );
      __dmb(0xBu);
      v4 = 0;
      v5 = unk_1777E58;
      v6 = unk_1777E5C;
      v7 = 0;
      v8 = 0;
      v86 = 0;
      if ( unk_1777E5C != unk_1777E58 )
      {
        do
        {
          if ( v8 == v86 )
          {
            v9 = v8 - v7;
            v10 = 0;
            v11 = 1;
            v12 = 1;
            if ( v9 >> 3 )
              v11 = v9 >> 3;
            v13 = v11 + (v9 >> 3);
            if ( !(v13 >> 29) )
              v12 = v13 >> 29;
            if ( (v13 < v9 >> 3) | v12 )
              v13 = 0x1FFFFFFF;
            if ( v13 )
            {
              if ( v13 >= 0x20000000 )
LABEL_143:
                sub_3890B0();
              v10 = (char *)operator new(8 * v13);
            }
            v14 = &v10[8 * (v9 >> 3)];
            if ( v14 )
            {
              v15 = *(_DWORD *)(v5 + v2 + 4);
              *(_DWORD *)v14 = *(_DWORD *)(v5 + v2);
              *((_DWORD *)v14 + 1) = v15;
            }
            if ( v9 >> 3 )
              memmove(v10, v7, v9);
            if ( v7 )
              operator delete(v7);
            v8 = v14 + 8;
            v7 = v10;
            v86 = &v10[8 * v13];
          }
          else
          {
            v16 = 0;
            if ( v8 )
            {
              v17 = *(_DWORD *)(v5 + v2 + 4);
              *(_DWORD *)v8 = *(_DWORD *)(v5 + v2);
              *((_DWORD *)v8 + 1) = v17;
              v16 = v8;
            }
            v8 = v16 + 8;
          }
          v18 = (int *)v115;
          v19 = BYTE4(v115);
          v20 = *(_DWORD *)(unk_1777E64 + 4 * (v4 >> 5)) & (1 << (v4 & 0x1F));
          if ( (_DWORD)v115 == v116 )
          {
            std::vector<bool>::_M_insert_aux(&v114, v115, HIDWORD(v115), v20 != 0);
          }
          else
          {
            v21 = HIDWORD(v115);
            v22 = HIDWORD(v115) == 31;
            if ( HIDWORD(v115) == 31 )
              v21 = 0;
            ++HIDWORD(v115);
            if ( v22 )
            {
              HIDWORD(v115) = v21;
              LODWORD(v115) = v115 + 4;
            }
            v23 = 1 << v19;
            v24 = *v18;
            if ( v20 )
              v25 = v24 | v23;
            else
              v25 = v24 & ~v23;
            *v18 = v25;
          }
          v2 += 8;
          ++v4;
          v5 = unk_1777E58;
          v6 = unk_1777E58;
        }
        while ( v4 < (unk_1777E5C - unk_1777E58) >> 3 );
      }
      unk_1777E5C = v6;
      unk_1777E6C = unk_1777E64;
      dword_1777E70 = unk_1777E68;
      __dmb(0xBu);
      do
        v26 = __ldrex(dword_3D9774);
      while ( __strex(v26 + 1, dword_3D9774) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
      v27 = 3 * ((v8 - v7) >> 3);
      if ( v27 < 1 )
      {
        v87 = v7;
        v84 = (_DWORD *)v114;
        if ( !(_DWORD)v114 )
          goto LABEL_51;
      }
      else
      {
        v28 = 0;
        v87 = v7;
        v84 = (_DWORD *)v114;
        do
        {
          rglString::rglString((rglString *)v112, "&key=");
          rglString::append((rglString *)v112, (const __int64 *)&v7[8 * v28]);
          rglString::rglString((rglString *)v111, "&temp=");
          rglString::append((rglString *)v112, (const rglString *)v111);
          rglString::~rglString((rglString *)v111);
          v29 = "0";
          if ( (v84[v28 >> 5] & (1 << (v28 & 0x1F))) != 0 )
            v29 = "1";
          rglString::rglString((rglString *)v110, v29);
          rglString::append((rglString *)v112, (const rglString *)v110);
          rglString::~rglString((rglString *)v110);
          rglString::append((rglString *)v112, (const rglString *)v118);
          rglString::rglString((rglString *)v108, "addban");
          sub_1488DC(v109, v108, v112);
          rglString::~rglString((rglString *)v108);
          rglString::rglString((rglString *)v107, "ERROR");
          v30 = rglString::same_as((rglString *)v109, (const rglString *)v107);
          rglString::~rglString((rglString *)v107);
          rglString::~rglString((rglString *)v109);
          rglString::~rglString((rglString *)v112);
          --v27;
          v28 += (v30 << 31 >> 31) + 1;
        }
        while ( v27 );
      }
      operator delete(v84);
LABEL_51:
      v1 = v98;
      if ( v87 )
        operator delete(v87);
LABEL_53:
      v31 = COERCE_DOUBLE(DXUtil_Timer(5));
      v32 = 0;
      if ( !dword_3D9738 )
        goto LABEL_61;
      v33 = v31;
      v34 = 1;
      v35 = v31 + -300.0;
      v36 = (double *)&unk_7CB020;
      do
      {
        if ( *((_DWORD *)v36 - 16) == 2 )
        {
          v37 = 1;
          if ( *v36 < v35 )
            break;
        }
        ++v34;
        v36 = (double *)((char *)&stru_101D8.st_name + (_DWORD)v36);
        v37 = 0;
      }
      while ( v34 < 250 );
      if ( v33 - dbl_3D97B8 <= 300.0 )
      {
        if ( !(v37 | (dword_3D97C0 > 0)) )
        {
          v32 = dword_3D9738;
LABEL_61:
          if ( !v32 && dbl_3D97B8 > 0.0 )
          {
            rglString::rglString((rglString *)v92, "remove");
            sub_1488DC(v112, v92, v118);
            rglString::~rglString((rglString *)v92);
            rglString::rglString((rglString *)v91, "ERROR");
            v38 = rglString::same_as((rglString *)v112, (const rglString *)v91);
            rglString::~rglString((rglString *)v91);
            if ( !v38 )
            {
              dbl_3D97B8 = -1000.0;
              dword_3D97C0 = 0;
            }
            rglString::~rglString((rglString *)v112);
          }
          continue;
        }
        v32 = dword_3D9738;
        if ( v33 - dbl_3D97B8 <= 10.0 )
          goto LABEL_61;
      }
      rglString::rglString((rglString *)v112, "&gametype=android&keys=");
      v39 = 0;
      v40 = dword_3D97C0 + 1;
      if ( dword_3D97C0 + 1 <= 249 )
      {
        do
        {
          v41 = v40;
          v42 = (double *)&multiplayer_data[16502 * v40 + 90];
          while ( *((_DWORD *)v42 - 16) != 2 || *v42 >= v35 )
          {
            ++v41;
            v42 = (double *)((char *)&stru_101D8.st_name + (_DWORD)v42);
            if ( v41 >= 250 )
            {
              v40 = v41;
              goto LABEL_77;
            }
          }
          rglString::append((rglString *)v112, (const __int64 *)v42 - 1);
          rglString::append((rglString *)v112, 124);
          v40 = v41 + 1;
          ++v39;
          v43 = v41 + 1 < 249;
          if ( v41 + 1 <= 249 )
            v43 = v39 < 21;
        }
        while ( v43 );
        v40 = v41 + 1;
      }
LABEL_77:
      if ( v39 <= 19 )
        v40 = 0;
      dword_3D97C0 = v40;
      v44 = v113;
      if ( v113 >= 1 )
      {
        *((_DWORD *)v1 + 149) = v113 - 1;
        *((_DWORD *)v1 + 148) = v44;
        rglString::remove((rglString *)v112, &v106, &v105);
      }
      rglString::append((rglString *)v112, (const rglString *)v118);
      rglString::rglString((rglString *)v104, "ping");
      sub_1488DC(v109, v104, v112);
      rglString::~rglString((rglString *)v104);
      rglString::rglString((rglString *)v103, "ERROR");
      if ( rglString::same_as((rglString *)v109, (const rglString *)v103) == 1 )
      {
        v45 = (rglString *)v103;
      }
      else
      {
        rglString::rglString((rglString *)v102, "-1");
        v46 = rglString::same_as((rglString *)v109, (const rglString *)v102);
        rglString::~rglString((rglString *)v102);
        rglString::~rglString((rglString *)v103);
        if ( v46 || *((int *)v1 + 225) < 1 )
          goto LABEL_136;
        v1[155] = 124;
        v85 = (rglString *)rglString::subdivide((rglString *)v109, &v100, &v101);
        v47 = (const char *)rglString::char_p(v85);
        sscanf(v47, "%d", v98);
        *((_DWORD *)v1 + 37) = *(_DWORD *)v1;
        Server_network::add_auth_code((Server_network *)&unk_3D97A8, &v99);
        rglString::rglString((rglString *)v98, (const rglString *)v118);
        rglString::rglString((rglString *)v97, "&gametype=android&rand=");
        rglString::append((rglString *)v98, (const rglString *)v97);
        rglString::~rglString((rglString *)v97);
        rglString::append((rglString *)v98, v85);
        rglString::rglString((rglString *)v95, "confirmping");
        sub_1488DC(v96, v95, v98);
        rglString::operator=(v109, v96);
        rglString::~rglString((rglString *)v96);
        rglString::~rglString((rglString *)v95);
        rglString::rglString((rglString *)v94, "ERROR");
        if ( rglString::same_as((rglString *)v109, (const rglString *)v94) == 1 )
        {
          rglString::~rglString((rglString *)v94);
        }
        else
        {
          rglString::rglString((rglString *)v93, "-1");
          v48 = rglString::same_as((rglString *)v109, (const rglString *)v93);
          rglString::~rglString((rglString *)v93);
          rglString::~rglString((rglString *)v94);
          if ( !v48 )
            dbl_3D97B8 = v33;
        }
        v49 = *((_DWORD *)v1 + 39);
        v50 = v85;
        if ( v49 >= 2 )
        {
          v52 = v49 - 1;
          v51 = 8LL * (unsigned int)(v49 - 1);
          if ( !is_mul_ok(8u, v52) )
            HIDWORD(v51) = 1;
          if ( HIDWORD(v51) )
            LODWORD(v51) = -1;
          v53 = (rglString *)((char *)v85 + 144);
          v54 = 1;
          v55 = (_DWORD *)operator new[](v51);
          v88 = v55;
          do
          {
            v56 = (const char *)rglString::char_p(v53);
            sscanf(v56, "%lld", &v119);
            v53 = (rglString *)((char *)v53 + 144);
            v57 = v120;
            ++v54;
            *v55 = v119;
            v55[1] = v57;
            v55 += 2;
          }
          while ( v54 < *((_DWORD *)v1 + 39) );
          pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
          v58 = 1;
          __dmb(0xBu);
          do
            v59 = __ldrex(dword_3D9774);
          while ( __strex(v59 - 1, dword_3D9774) );
          v60 = &unk_FBD170;
          __dmb(0xBu);
          do
          {
            if ( *(int *)((char *)&multiplayer_data[74] + v58 * (_DWORD)&stru_101D8) == 2 )
            {
              v73 = *((_DWORD *)v1 + 39) - 1;
              if ( v73 < 1 )
              {
LABEL_124:
                *((_BYTE *)&multiplayer_data[92] + v58 * (_DWORD)&stru_101D8) = 1;
              }
              else
              {
                v74 = 0;
                v75 = v88;
                v76 = (char *)multiplayer_data + v58 * (_DWORD)&stru_101D8;
                v77 = *((_DWORD *)v76 + 88);
                v78 = *((_DWORD *)v76 + 89);
                while ( *v75 != __PAIR64__(v78, v77) )
                {
                  ++v74;
                  ++v75;
                  if ( v74 >= v73 )
                    goto LABEL_124;
                }
                v61 = *(int **)((char *)multiplayer_data + (_DWORD)v60);
                if ( v61 == (int *)unk_1777E54 )
                {
                  v62 = v1;
                  v63 = 0;
                  v64 = v60;
                  v65 = (void *)unk_1777E4C;
                  v66 = 1;
                  v67 = (signed int)v61 - unk_1777E4C;
                  v68 = 1;
                  if ( v67 >> 2 )
                    v68 = v67 >> 2;
                  v69 = v68 + (v67 >> 2);
                  if ( !(v69 >> 30) )
                    v66 = v69 >> 30;
                  if ( (v69 < v67 >> 2) | v66 )
                    v69 = 0x3FFFFFFF;
                  if ( v69 )
                  {
                    if ( v69 >= 0x40000000 )
                      goto LABEL_143;
                    v63 = (char *)operator new(4 * v69);
                  }
                  v70 = (int *)&v63[4 * (v67 >> 2)];
                  if ( v70 )
                    *v70 = v58;
                  if ( v67 >> 2 )
                    memmove(v63, v65, v67);
                  v71 = (int)(v70 + 1);
                  if ( v65 )
                    operator delete(v65);
                  v60 = v64;
                  v1 = v62;
                  unk_1777E4C = v63;
                  *(int *)((char *)multiplayer_data + (_DWORD)v64) = v71;
                  unk_1777E54 = &v63[4 * v69];
                }
                else
                {
                  v72 = 0;
                  if ( v61 )
                  {
                    *v61 = v58;
                    v72 = *(int *)((char *)multiplayer_data + (_DWORD)v60);
                  }
                  *(int *)((char *)multiplayer_data + (_DWORD)v60) = v72 + 4;
                }
              }
            }
            ++v58;
          }
          while ( v58 < 250 );
          __dmb(0xBu);
          v50 = v85;
          do
            v79 = __ldrex(dword_3D9774);
          while ( __strex(v79 + 1, dword_3D9774) );
          __dmb(0xBu);
          pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
        }
        if ( v50 )
        {
          v80 = *((_DWORD *)v50 - 1);
          if ( v80 )
          {
            v81 = 144 * v80;
            do
            {
              rglString::~rglString((rglString *)((char *)v50 + v81 - 144));
              v81 -= 144;
            }
            while ( v81 );
          }
          operator delete[]((char *)v50 - 8);
        }
        v45 = (rglString *)v98;
      }
      rglString::~rglString(v45);
LABEL_136:
      rglString::~rglString((rglString *)v109);
      rglString::~rglString((rglString *)v112);
    }
    while ( byte_3D9771 );
  }
  if ( dbl_3D97B8 > 0.0 )
  {
    rglString::rglString((rglString *)v90, "remove");
    sub_1488DC(v112, v90, v118);
    rglString::~rglString((rglString *)v90);
    rglString::rglString((rglString *)v89, "ERROR");
    v82 = rglString::same_as((rglString *)v112, (const rglString *)v89);
    rglString::~rglString((rglString *)v89);
    if ( !v82 )
    {
      dbl_3D97B8 = -1000.0;
      dword_3D97C0 = 0;
    }
    rglString::~rglString((rglString *)v112);
  }
  rglString::~rglString((rglString *)v118);
  return _stack_chk_guard;
}
