
/* ==== FUN_1028_0c54 @ 1028:0c54 ==== 
 * signature: undefined __stdcall16far FUN_1028_0c54(void)
 * body: 1028:0c54-1028:0d08;1028:0d0a-1028:0d4b
 */

undefined4 __stdcall16far FUN_1028_0c54(int *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  uVar2 = DAT_1610_04f4;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_295c >> 0x10);
  iVar3 = (int)*(undefined4 *)*DAT_1610_295c;
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x16) >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x16);
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x2a);
  iVar4 = *(int *)(iVar4 + 0x2c);
  piVar5 = (int *)*(undefined2 *)(iVar3 + 6);
  iVar3 = *(int *)(iVar3 + 8);
  DAT_1610_04f4 = 0;
  if ((param_3 == (undefined4 *)0x0) ||
     ((puVar1 == (undefined4 *)param_3 && (iVar4 == param_3._2_2_)))) {
    if (**(long **)piVar5 != *(long *)*puVar1) {
      FUN_1188_01c6(5,piVar5,iVar3,puVar1,iVar4);
    }
  }
  else {
    uVar8 = FUN_1130_05c4(7);
    iVar3 = (int)((ulong)uVar8 >> 0x10);
    *param_1 = (int)uVar8;
    param_1[1] = iVar3;
    piVar5 = (int *)*param_1;
    if (iVar3 == 0 && piVar5 == (int *)0x0) {
      iVar3 = 0;
      iVar4 = 0;
      goto LAB_1028_0d3c;
    }
    **(long **)piVar5 = *(long *)*param_3 + 1;
    *(undefined2 *)((int)*(undefined4 *)piVar5 + 4) = 5;
    FUN_1188_01c6(5,piVar5,iVar3,param_3);
  }
  iVar4 = piVar5[1];
  iVar3 = *piVar5 + 6;
LAB_1028_0d3c:
  DAT_1610_04f4 = uVar2;
  return CONCAT22(iVar4,iVar3);
}


