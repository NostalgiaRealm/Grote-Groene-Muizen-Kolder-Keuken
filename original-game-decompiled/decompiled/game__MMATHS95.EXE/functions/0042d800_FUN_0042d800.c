
/* ==== FUN_0042d800 @ 0042d800 ==== 
 * signature: undefined4 __stdcall FUN_0042d800(undefined4 * param_1)
 * body: 0042d800-0042d8cd
 */

undefined4 FUN_0042d800(undefined4 *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = param_1;
  for (iVar4 = 0x59; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  piVar2 = FUN_00423250(0x80,0x40,1);
  param_1[1] = piVar2;
  DAT_005125be = DAT_0051bc2c;
  uVar1 = FUN_00421a30();
  uVar3 = extraout_var;
  if ((char)uVar1 == '\0') {
    piVar2 = FUN_00423250(0x1e,2,1);
    param_1[2] = piVar2;
    DAT_005125be = DAT_0051bc2c;
    uVar1 = FUN_00421a30();
    uVar3 = extraout_var_00;
    if ((char)uVar1 == '\0') {
      iVar4 = *(int *)param_1[2];
      *(undefined4 *)(iVar4 + 0x14) = param_1[1];
      *(undefined2 *)(iVar4 + 0x18) = 0;
      *(undefined2 *)(iVar4 + 0x1a) = 1;
      *(undefined2 *)(iVar4 + 0x1c) = 0;
      *(undefined2 *)(param_1 + 0x55) = 0;
      *(undefined1 *)(param_1 + 0x59) = 0;
      *(undefined2 *)((int)param_1 + 0x156) = 0;
      *(undefined2 *)(param_1 + 0x56) = 0;
      param_1[0x52] = 0xffffffff;
      *(undefined2 *)((int)param_1 + 0x162) = 2;
      FUN_00427cc0((int *)((int)param_1 + 0x1a),(byte *)0x0,2);
      FUN_0042a3f0((undefined4 *)(*(int *)param_1[1] + 0x40));
      uVar3 = extraout_var_01;
    }
  }
  return CONCAT22(uVar3,DAT_005125be);
}


