
/* ==== FUN_00425130 @ 00425130 ==== 
 * signature: undefined __stdcall FUN_00425130(undefined4 * param_1, undefined4 * param_2)
 * body: 00425130-004251e5
 */

void FUN_00425130(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  piVar1 = *(int **)*param_1;
  iVar2 = *piVar1;
  DAT_005125be = FUN_004254c0((void *)(iVar2 + (int)piVar1),&local_4,piVar1[1]);
  uVar3 = FUN_00421a30();
  if ((char)uVar3 == '\0') {
    FUN_00423160(local_4,(int *)*param_2);
    if (piVar1[2] < 1) {
      FUN_00423130((int *)*param_2);
    }
    else {
      DAT_005125be = FUN_004254c0((void *)(iVar2 + (int)piVar1 + piVar1[1]),&local_8,piVar1[2]);
      uVar3 = FUN_00421a30();
      if ((char)uVar3 == '\0') {
        FUN_00424ef0(0,(int)*(short *)(*(int *)*param_2 + 0x3c),local_8,0,(int *)*param_2);
      }
    }
  }
  FUN_0041fb50(param_1);
  FUN_0041fb50(&local_8);
  return;
}


