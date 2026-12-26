
/* ==== FUN_1030_05c2 @ 1030:05c2 ==== 
 * signature: undefined __stdcall16far FUN_1030_05c2(void)
 * body: 1030:05c2-1030:0622
 */

void __stdcall16far FUN_1030_05c2(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  if ((*(int *)(iVar3 + 0x3a2) != 3) && (*(long *)(iVar3 + 0x38) != 0)) {
    piVar2 = (int *)*(undefined4 *)(iVar3 + 0x38);
    puVar1 = (uint *)*piVar2;
    iVar3 = ((int *)piVar2)[1];
    if (0 < (int)param_1) {
      if (((int)param_1 >> 0xf <= (int)puVar1[1]) &&
         (((int)param_1 >> 0xf < (int)puVar1[1] || (param_1 <= *puVar1)))) {
        puVar1[param_1 * 2 + 2] = param_2;
        puVar1[param_1 * 2 + 3] = param_3;
      }
    }
  }
  return;
}


