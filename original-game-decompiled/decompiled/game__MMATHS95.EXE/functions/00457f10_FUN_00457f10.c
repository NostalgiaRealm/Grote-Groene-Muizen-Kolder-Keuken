
/* ==== FUN_00457f10 @ 00457f10 ==== 
 * signature: undefined __stdcall FUN_00457f10(undefined4 * param_1, short param_2)
 * body: 00457f10-00457f77
 */

void FUN_00457f10(undefined4 *param_1,short param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    iVar3 = FUN_00410d10(puVar1);
    piVar2 = (int *)*puVar1;
    if ((param_2 == 0) &&
       (((uint)(iVar3 - *piVar2) < 0x11a || (*(int *)(*piVar2 + (int)piVar2) != -0x7cb)))) {
      FUN_00410cf0(param_1);
      return;
    }
    if (0 < param_2) {
      FUN_00457e60(param_1);
    }
    FUN_0042dec0(param_1,&local_2);
  }
  return;
}


