
/* ==== FUN_1488_0b78 @ 1488:0b78 ==== 
 * signature: undefined __stdcall16far FUN_1488_0b78(void)
 * body: 1488:0b78-1488:0c2a;1488:0c2c-1488:0c80
 */

undefined2 __stdcall16far FUN_1488_0b78(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  
  FUN_1170_105c(2,0,param_2);
  FUN_1170_105c(2,0,param_1);
  piVar3 = (int *)*DAT_1610_29f0;
  iVar7 = ((int *)piVar3)[1];
  plVar4 = (long *)(*piVar3 + param_3 * 0x18);
  if (iVar7 != 0 || plVar4 != (long *)0x4) {
    iVar5 = (int)plVar4[2] * 0x166 + *DAT_1610_0cc8;
    iVar8 = ((int *)DAT_1610_0cc8)[1];
    if ((*plVar4 != 0) || ((char)plVar4[4] != '\0')) {
      if (*(long *)(iVar5 + -0x146) == 0) {
        if (*plVar4 != 0) {
          FUN_1170_105c(2,*(undefined4 *)*plVar4,param_1);
        }
      }
      else {
        puVar6 = (undefined4 *)(iVar5 + -0x138);
        uVar10 = (undefined2)((ulong)param_2 >> 0x10);
        puVar9 = (undefined4 *)param_2;
        for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar6;
        iVar7 = ((int *)DAT_1610_0cc8)[1];
        puVar6 = (undefined4 *)
                 (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_3 * 0x18 + 8) * 0x166 +
                  *DAT_1610_0cc8 + -0x138);
        uVar10 = (undefined2)((ulong)param_1 >> 0x10);
        puVar9 = (undefined4 *)param_1;
        for (iVar8 = 0x45; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar6;
      }
      return 0;
    }
  }
  return 0xffce;
}


