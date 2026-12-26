
/* ==== FUN_1600_3052 @ 1600:3052 ==== 
 * signature: undefined __stdcall16far FUN_1600_3052(void)
 * body: 1600:3052-1600:3090
 */

void __stdcall16far FUN_1600_3052(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  
  iVar4 = 0;
  piVar5 = (int *)0x6ed4;
  do {
    *piVar5 = iVar4;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (piVar5 < (int *)0x70d3);
  uVar1 = *(undefined2 *)&DAT_1610_2078;
  puVar6 = (undefined4 *)0x6eac;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar3 = puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = param_1;
    param_1 = param_1 + 1;
    *puVar3 = *puVar2;
  }
  return;
}


