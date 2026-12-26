
/* ==== FUN_004a4480 @ 004a4480 ==== 
 * signature: undefined __stdcall FUN_004a4480(int * param_1)
 * body: 004a4480-004a44d5
 */

void FUN_004a4480(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_004a3540(param_1);
  iVar1 = *param_1;
  FUN_0049a6b0(param_1[1],'\x01');
  FUN_004a63a0(*(int **)(iVar1 + 0x10));
  *(undefined1 *)(iVar1 + 0xe) = 7;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00402540((int)puVar2);
  if (0x1e < (int)_Size) {
    _Size = 0x1e;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_00414330(puVar2);
  return;
}


