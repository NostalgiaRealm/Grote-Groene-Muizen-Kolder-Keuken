
/* ==== FUN_1188_0646 @ 1188:0646 ==== 
 * signature: undefined __stdcall16far FUN_1188_0646(void)
 * body: 1188:0646-1188:06fe
 */

void __stdcall16far FUN_1188_0646(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  
  piVar3 = (int *)*param_1;
  puVar1 = (undefined4 *)*piVar3;
  iVar2 = ((int *)piVar3)[1];
  if (*(int *)((int)param_1 + 6) != 0) {
    plVar4 = (long *)FUN_1078_14d4(param_1[1]);
    if (*plVar4 != 0) {
      FUN_1488_122a(*plVar4,piVar3);
    }
    if ((((long *)plVar4)[1] != 0) && (iVar2 != 0 || puVar1 != (undefined4 *)0x0)) {
      FUN_1548_0732(*(undefined4 *)((int)*puVar1 + 4),DAT_1610_29fc);
      *(undefined4 *)((int)*puVar1 + 4) = 0;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0xd;
  FUN_1040_0998(param_1,param_2);
  FUN_1180_013e(puVar1,iVar2);
  FUN_1188_0498(*param_1,param_1[1]);
  return;
}


