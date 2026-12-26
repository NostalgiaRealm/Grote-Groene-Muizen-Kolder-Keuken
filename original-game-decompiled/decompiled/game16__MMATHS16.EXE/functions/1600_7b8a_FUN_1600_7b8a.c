
/* ==== FUN_1600_7b8a @ 1600:7b8a ==== 
 * signature: undefined __cdecl16far FUN_1600_7b8a(void)
 * body: 1600:7b8a-1600:7c39
 */

undefined2 __cdecl16far
FUN_1600_7b8a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5,uint *param_6,undefined2 param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  long lVar9;
  undefined4 uVar10;
  
  uVar3 = param_6[4];
  uVar4 = param_6[5];
  lVar9 = FUN_15b8_0000(0x3190,0x1608,param_3,param_4);
  if (lVar9 == 0) {
    return 0;
  }
  if (*(int *)(uVar3 + 0x26) != 0 || *(int *)(uVar3 + 0x24) != 0) {
    uVar5 = *param_6;
    uVar6 = param_6[1];
    puVar1 = param_6;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_6[1] = param_6[1] + (uint)(0xfffe < uVar2);
    puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 0x24) + 0x18);
    (*(code *)*puVar7)(0x15b8,*(undefined2 *)(uVar3 + 0x24),*(undefined2 *)(uVar3 + 0x26),uVar5,
                       uVar6,param_6[2],param_6[3]);
  }
  puVar7 = (undefined2 *)((int)*param_5 + 0x44);
  uVar10 = (*(code *)*puVar7)(0x15b8,(undefined4 *)param_5,(int)((ulong)param_5 >> 0x10),param_1,
                              param_2);
  puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 8) + 0x4c);
  uVar8 = (*(code *)*puVar7)(0x15b8,*(undefined2 *)(uVar3 + 8),*(undefined2 *)(uVar3 + 10),uVar10);
  return uVar8;
}


