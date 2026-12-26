
/* ==== FUN_1498_0fa4 @ 1498:0fa4 ==== 
 * signature: undefined __stdcall16far FUN_1498_0fa4(void)
 * body: 1498:0fa4-1498:10f5
 */

void __stdcall16far
FUN_1498_0fa4(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  if ((*(byte *)((int)(undefined4 *)param_6 + 5) & 0xc0) == 0xc0) {
    param_6 = *(undefined4 **)*param_6;
  }
  if ((*(byte *)((int)(undefined4 *)param_5 + 5) & 0xc0) == 0xc0) {
    param_5 = *(undefined4 **)*param_5;
  }
  uVar9 = (undefined2)((ulong)param_6 >> 0x10);
  puVar7 = (undefined4 *)param_6;
  if (((*(int *)(puVar7 + 1) < 0) &&
      (uVar10 = (undefined2)((ulong)param_5 >> 0x10), *(int *)((undefined4 *)param_5 + 1) < 0)) &&
     (*(int *)((undefined4 *)param_5 + 8) == *(int *)(puVar7 + 8))) {
    if ((1 < *(int *)(puVar7 + 8)) && (*(int *)(puVar7 + 8) < 9)) {
      puVar1 = (undefined4 *)*(undefined2 *)((int)puVar7 + 0x2a);
      uVar9 = *(undefined2 *)(puVar7 + 0xb);
      uVar10 = uVar9;
      puVar7 = (undefined4 *)FUN_1018_046e();
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar7 + 0x16);
      uVar10 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar8 = (int)uVar2;
      puVar7 = (undefined4 *)*(undefined2 *)(iVar8 + 0x2a);
      uVar10 = *(undefined2 *)(iVar8 + 0x2c);
      uVar2 = *(undefined4 *)*puVar1;
      cVar5 = FUN_13d8_000a(puVar7,uVar10,puVar1,uVar9);
      if (cVar5 == '\0') {
        puVar4 = (uint *)*puVar7;
        iVar8 = *puVar4 + 1;
        iVar6 = ((uint *)puVar4)[1] + (uint)(0xfffe < *puVar4);
      }
      else {
        piVar3 = (int *)*puVar7;
        iVar8 = *piVar3;
        iVar6 = ((int *)piVar3)[1];
      }
      piVar3 = (int *)*puVar1;
      *piVar3 = iVar8;
      ((int *)piVar3)[1] = iVar6;
      FUN_1128_094e(param_1,param_2,param_3,param_4,param_5,param_6);
      *(undefined4 *)*puVar1 = uVar2;
      return;
    }
  }
  FUN_1128_094e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


