
/* ==== FUN_004a4140 @ 004a4140 ==== 
 * signature: undefined __stdcall FUN_004a4140(int * param_1)
 * body: 004a4140-004a4182
 */

void FUN_004a4140(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_004a3540(param_1);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00402540((int)puVar2);
  if (0x11 < (int)_Size) {
    _Size = 0x11;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_00414330(puVar2);
  return;
}


