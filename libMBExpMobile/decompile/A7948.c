/*
 * func-name: _ZN5Agent12clear_meshesEv
 * func-address: 0xa7948
 * export-type: decompile
 * callers: none
 * callees: 0xa79a4
 */

char *__fastcall Agent::clear_meshes(Agent *this)
{
  char *result; // r0

  rglSkeleton::clear_all_meshes(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
  *(_QWORD *)((char *)this + 1044) = 0;
  *(_QWORD *)((char *)this + 1052) = 0;
  *(_QWORD *)((char *)this + 1028) = 0;
  *(_QWORD *)((char *)this + 1036) = 0;
  *(_QWORD *)((char *)this + 1012) = 0;
  *(_QWORD *)((char *)this + 1020) = 0;
  *(_QWORD *)((char *)this + 996) = 0;
  *(_QWORD *)((char *)this + 1004) = 0;
  *(_QWORD *)((char *)this + 980) = 0;
  *(_QWORD *)((char *)this + 988) = 0;
  *(_QWORD *)((char *)this + 964) = 0;
  *(_QWORD *)((char *)this + 972) = 0;
  result = (char *)this + 948;
  *(_QWORD *)((char *)this + 948) = 0;
  *(_QWORD *)((char *)this + 956) = 0;
  return result;
}
