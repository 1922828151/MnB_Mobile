/*
 * func-name: _ZN22Presentation_container16set_object_alphaEim
 * func-address: 0x199c68
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_alpha(Presentation_container *this, int a2, unsigned int a3)
{
  _DWORD *v6; // r0
  void (__fastcall *v7)(_DWORD *, unsigned int *); // r2
  int result; // r0
  int v9; // r1
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  int (__fastcall *v12)(_DWORD *, unsigned int *); // r2
  _DWORD *v13; // r0
  int (__fastcall *v14)(_DWORD *, unsigned int *); // r2
  int v15; // r1
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  int (__fastcall *v18)(_DWORD *, unsigned int *); // r2
  int v19; // r1
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  int (__fastcall *v22)(_DWORD *, unsigned int *); // r2
  int v23; // r0
  unsigned int v24; // r1
  int v25; // r0
  _DWORD *v26; // r0
  void (__fastcall *v27)(_DWORD *, int *); // r2
  int v28; // r0
  _DWORD *v29; // r7
  _DWORD *v30; // r0
  void (__fastcall *v31)(_DWORD *, unsigned int *); // r2
  int v32; // [sp+0h] [bp-58h] BYREF
  int v33; // [sp+Ch] [bp-4Ch] BYREF
  unsigned int v34; // [sp+10h] [bp-48h] BYREF
  unsigned int v35; // [sp+14h] [bp-44h] BYREF
  unsigned int v36; // [sp+18h] [bp-40h] BYREF
  unsigned int v37; // [sp+1Ch] [bp-3Ch] BYREF
  _BYTE v38[12]; // [sp+20h] [bp-38h] BYREF
  unsigned int v39; // [sp+2Ch] [bp-2Ch] BYREF
  _BYTE v40[12]; // [sp+30h] [bp-28h] BYREF
  unsigned int v41; // [sp+3Ch] [bp-1Ch] BYREF

  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2))
    && (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) != 1 )
  {
    v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
    v10 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    if ( v9 == 4 )
    {
      *(_BYTE *)(v10[112] + 327) = a3;
      v11 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
      v12 = *(int (__fastcall **)(_DWORD *, unsigned int *))(*v11 + 192);
      v37 = v11[168] & 0xFFFFFF | (a3 << 24);
      return v12(v11, &v37);
    }
    else if ( (*(int (__fastcall **)(_DWORD *))(*v10 + 236))(v10) == 9
           || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 10 )
    {
      *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 464) + 327) = a3;
      *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 460) + 327) = a3;
      v13 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
      v14 = *(int (__fastcall **)(_DWORD *, unsigned int *))(*v13 + 192);
      v36 = v13[168] & 0xFFFFFF | (a3 << 24);
      return v14(v13, &v36);
    }
    else
    {
      v15 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
      v16 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
      if ( v15 == 2 )
      {
        *(_BYTE *)(v16[112] + 327) = a3;
        *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 464) + 327) = a3;
        v17 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
        v18 = *(int (__fastcall **)(_DWORD *, unsigned int *))(*v17 + 192);
        v35 = v17[168] & 0xFFFFFF | (a3 << 24);
        return v18(v17, &v35);
      }
      else
      {
        v19 = (*(int (__fastcall **)(_DWORD *))(*v16 + 236))(v16);
        v20 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
        if ( v19 == 3 )
        {
          *(_BYTE *)(v20[112] + 327) = a3;
          *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 464) + 327) = a3;
          *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 764) = a3 << 24;
          *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 744) = -885237813;
          v21 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
          v22 = *(int (__fastcall **)(_DWORD *, unsigned int *))(*v21 + 192);
          v34 = v21[168] & 0xFFFFFF | (a3 << 24);
          return v22(v21, &v34);
        }
        else if ( (*(int (__fastcall **)(_DWORD *))(*v20 + 236))(v20) == 5
               || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 6
               || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 7 )
        {
          *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 464) + 327) = a3;
          *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 460) + 327) = a3;
          v23 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
          v24 = a3 << 24;
          if ( v23 == 5 )
          {
            v25 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 468);
            *(_DWORD *)(v25 + 324) = *(_DWORD *)(v25 + 324) & 0xFFFFFF | v24;
          }
          v26 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
          v27 = *(void (__fastcall **)(_DWORD *, int *))(*v26 + 192);
          v33 = v26[168] & 0xFFFFFF | v24;
          v27(v26, &v33);
          return (*(int (__fastcall **)(int *, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 188))(
                   &v32,
                   *(_DWORD *)(*(_DWORD *)this + 4 * a2));
        }
        else
        {
          v28 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
          v29 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
          if ( v28 == 8 )
          {
            v30 = **(_DWORD ***)(v29[466] + 860);
            v31 = *(void (__fastcall **)(_DWORD *, unsigned int *))(*v30 + 192);
            v41 = v30[168] & 0xFFFFFF | (a3 << 24);
            v31(v30, &v41);
            (*(void (__fastcall **)(_BYTE *))(***(_DWORD ***)(v29[466] + 860) + 188))(v40);
            *(_DWORD *)(*(_DWORD *)(v29[463] + 448) + 324) = *(_DWORD *)(v29[112] + 324) & 0xFFFFFF | (a3 << 24);
            result = *(_DWORD *)(v29[463] + 464);
            *(_DWORD *)(result + 324) = *(_DWORD *)(v29[116] + 324) & 0xFFFFFF | (a3 << 24);
          }
          else
          {
            result = (*(int (__fastcall **)(_DWORD))(*v29 + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
            if ( result == 12 )
            {
              result = *(_DWORD *)(*(_DWORD *)this + 4 * a2);
              *(_BYTE *)(result + 971) = a3;
            }
          }
        }
      }
    }
  }
  else
  {
    v6 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    v7 = *(void (__fastcall **)(_DWORD *, unsigned int *))(*v6 + 192);
    v39 = v6[168] & 0xFFFFFF | (a3 << 24);
    v7(v6, &v39);
    return (*(int (__fastcall **)(_BYTE *, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 188))(
             v38,
             *(_DWORD *)(*(_DWORD *)this + 4 * a2));
  }
  return result;
}
