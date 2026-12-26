
/* ==== FUN_11e8_0200 @ 11e8:0200 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0200(void)
 * body: 11e8:0200-11e8:02e0
 */

void __stdcall16far FUN_11e8_0200(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  
  if (-1 < param_4) {
    uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar6 = (int)*param_3;
    piVar3 = (int *)*(undefined4 *)0x87a4;
    iVar7 = *(int *)(iVar6 + 0x14) * 0x16 + *piVar3;
    puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x1e);
    iVar6 = *(int *)(iVar6 + 0x2c);
    piVar3 = (int *)*(undefined4 *)(iVar7 + 0x1a);
    iVar7 = ((int *)piVar3)[1];
    iVar5 = *piVar3 + param_4 * 0xe;
    if (((*(int *)(iVar5 + 0x14) == 0x2c2) && (*(int *)(iVar5 + 0x16) == 0x1098)) &&
       (uVar4 = *puVar2, pbVar1 = (byte *)((int)uVar4 + 0x26), *pbVar1 = *pbVar1 | 8,
       *(int *)(iVar5 + 0x20) < iVar6)) {
      return;
    }
    *(int *)(iVar5 + 0x14) = 0x2c2;
    *(undefined2 *)(iVar5 + 0x16) = 0x1098;
    *(undefined2 *)(iVar5 + 0x1c) = *(undefined2 *)((int)*param_3 + 0x12);
    *(undefined2 *)(iVar5 + 0x1e) = param_2;
    *(int *)(iVar5 + 0x20) = iVar6;
    if (-1 < param_1) {
      uVar4 = *puVar2;
      *(int *)(param_1 * 2 + (int)uVar4 + 0x2e) = param_4;
    }
  }
  return;
}


