/*
 * func-name: _ZN17rglDynamic_entity18pre_collision_tickEf
 * func-address: 0x206b88
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglDynamic_entity::pre_collision_tick(int this, float a2)
{
  float v2; // s4
  float v3; // s4
  float v4; // s0

  *(float *)(this + 344) = a2;
  v2 = *(float *)(this + 336);
  *(float *)(this + 348) = v2 * 0.0;
  *(float *)(this + 352) = v2 * 0.0;
  *(float *)(this + 356) = v2 * -9.8;
  *(_QWORD *)(this + 364) = 0;
  *(_DWORD *)(this + 372) = 0;
  v3 = 1.0 - (float)(*(float *)(this + 412) * a2);
  *(float *)(this + 380) = *(float *)(this + 380) * v3;
  *(float *)(this + 384) = v3 * *(float *)(this + 384);
  *(float *)(this + 388) = v3 * *(float *)(this + 388);
  v4 = 1.0 - (float)(*(float *)(this + 416) * a2);
  *(float *)(this + 396) = *(float *)(this + 396) * v4;
  *(float *)(this + 400) = v4 * *(float *)(this + 400);
  *(float *)(this + 404) = v4 * *(float *)(this + 404);
  return this;
}
