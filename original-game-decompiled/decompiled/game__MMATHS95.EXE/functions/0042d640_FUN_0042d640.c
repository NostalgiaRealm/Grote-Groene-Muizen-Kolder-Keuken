
/* ==== FUN_0042d640 @ 0042d640 ==== 
 * signature: undefined2 __stdcall FUN_0042d640(undefined4 * param_1, short * param_2)
 * body: 0042d640-0042d6c5
 */

undefined2 FUN_0042d640(undefined4 *param_1,short *param_2)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  sVar3 = 1;
  param_1[0x50] = 1;
  iVar1 = *(int *)(*DAT_0051a670 + 8);
  if (0 < iVar1) {
    do {
      puVar4 = (undefined4 *)((*DAT_0051a670 - 0x152) + sVar3 * 0x166);
      if (puVar4[1] == 0) {
        for (iVar1 = 0x59; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined2 *)puVar4 = *(undefined2 *)param_1;
        goto LAB_0042d6aa;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= iVar1);
  }
  FUN_00448300();
  iVar1 = FUN_00426fc0(DAT_0051a670,param_1);
  if (iVar1 == 0) {
    uVar2 = DAT_0051bc2c;
  }
  FUN_0044be70();
LAB_0042d6aa:
  *param_2 = sVar3;
  return uVar2;
}


