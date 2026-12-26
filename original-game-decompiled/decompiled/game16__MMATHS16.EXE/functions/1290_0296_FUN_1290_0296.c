
/* ==== FUN_1290_0296 @ 1290:0296 ==== 
 * signature: undefined __stdcall16far FUN_1290_0296(void)
 * body: 1290:0296-1290:0360;1290:0362-1290:037c;1290:037e-1290:0393
 */

int __stdcall16far
FUN_1290_0296(undefined4 param_1,undefined2 param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  
  if (*(char *)0x913c == '\0') {
    param_2 = 1;
  }
  uVar3 = FUN_1218_0c8c(param_2,param_3);
  uVar9 = FUN_1078_14be(param_1);
  iVar5 = (int)((ulong)uVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar6 = (int *)param_4;
  *param_4 = (int)uVar9;
  piVar6[1] = iVar5;
  if (iVar5 == 0 && *param_4 == 0) {
    iVar5 = FUN_1088_0204();
    if (iVar5 == 0) {
      iVar5 = -0x29;
    }
  }
  else {
    if (*(char *)0x913c == '\0') {
      (piVar6 + 2)[0] = 0;
      (piVar6 + 2)[1] = -0x10;
      piVar6[4] = uVar3;
    }
    else {
      uVar9 = FUN_1098_0cce();
      piVar6[2] = (int)uVar9;
      piVar6[3] = (int)((ulong)uVar9 >> 0x10);
      puVar2 = *(undefined4 **)(piVar6 + 2);
      puVar1 = (undefined4 *)*puVar2;
      puVar4 = (undefined4 *)puVar1;
      *(uint *)(puVar4 + 1) = uVar3 | 0x8000;
      uVar8 = (undefined2)((ulong)puVar1 >> 0x10);
      *(undefined4 *)((int)puVar4 + 6) = *param_3;
      *(undefined4 *)((int)puVar4 + 10) = ((undefined4 *)param_3)[1];
      *puVar1 = 0xfff00000;
      *(undefined2 *)(puVar4 + 8) = param_2;
      piVar6[4] = uVar3 | 0xc000;
    }
    *(undefined4 *)(piVar6 + 5) = *param_3;
    *(undefined4 *)(piVar6 + 7) = ((undefined4 *)param_3)[1];
    iVar5 = 0;
  }
  return iVar5;
}


