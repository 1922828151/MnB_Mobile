/*
 * func-name: _ZN16rglSound_manager18set_listener_frameERK15rglMatrix_frame
 * func-address: 0x20bcfc
 * export-type: decompile
 * callers: 0x2b4598, 0x3251bc
 * callees: 0x516f4
 */

int __fastcall rglSound_manager::set_listener_frame(int result, __int64 *a2)
{
  __int64 v2; // d20
  __int64 v3; // d21
  __int64 v4; // d16
  __int64 v5; // d17
  __int64 *v6; // r2
  __int64 *v7; // r1
  __int64 v8; // d18
  __int64 v9; // d19
  __int64 v10; // d22
  __int64 v11; // d23

  if ( !dword_4511E4 )
  {
    v2 = *a2;
    v3 = a2[1];
    v4 = a2[2];
    v5 = a2[3];
    v6 = a2 + 4;
    v7 = a2 + 6;
    v8 = *v6;
    v9 = v6[1];
    v10 = *v7;
    v11 = v7[1];
    *(_QWORD *)(result + 4076) = v2;
    *(_QWORD *)(result + 4084) = v3;
    *(_QWORD *)(result + 4124) = v10;
    *(_QWORD *)(result + 4132) = v11;
    *(_QWORD *)(result + 4108) = v8;
    *(_QWORD *)(result + 4116) = v9;
    *(_QWORD *)(result + 4092) = v4;
    *(_QWORD *)(result + 4100) = v5;
    return FMOD::System::set3DListenerAttributes();
  }
  return result;
}
