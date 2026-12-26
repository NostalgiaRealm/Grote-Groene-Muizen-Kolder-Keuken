
/* ==== FUN_004bd5b0 @ 004bd5b0 ==== 
 * signature: int __stdcall FUN_004bd5b0(int param_1, int param_2, undefined4 * param_3)
 * body: 004bd5b0-004bd632
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_004bd5b0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_18 [3];
  undefined4 local_c [2];
  undefined2 uStack_4;
  
  local_18[0] = 0;
  iVar1 = FUN_004b6bf0((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    puVar3 = local_18;
    piVar2 = (int *)&DAT_005173a8;
    iVar1 = (**(code **)*param_3)();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_004b7500((short *)&stack0xffffffe0,(int)&stack0xffffffd8,uStack_4);
      }
      (*(code *)puVar3[2])(&stack0xffffffe0);
    }
  }
  return iVar1;
}


