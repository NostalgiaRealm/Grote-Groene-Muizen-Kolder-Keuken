
/* ==== FUN_1058_0bd6 @ 1058:0bd6 ==== 
 * signature: undefined __stdcall16far FUN_1058_0bd6(void)
 * body: 1058:0bd6-1058:0c16
 */

void __stdcall16far FUN_1058_0bd6(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar5 = DAT_1610_215a;
  *(int *)0x87be = param_1;
  uVar6 = DAT_1610_215a;
  piVar4 = (int *)*(undefined4 *)0x87a4;
  iVar3 = ((int *)piVar4)[1];
  puVar8 = (undefined4 *)(*piVar4 + param_1 * 0x16 + 0x16);
  puVar9 = (undefined4 *)0x87a8;
  for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar8;
  return;
}


