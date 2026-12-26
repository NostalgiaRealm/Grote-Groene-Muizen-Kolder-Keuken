
/* ==== _DLL_XTRAGCIINFO @ 1000:04b0 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGCIINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, uint * param_11, undefined2 param_12)
 * body: 1000:04b0-1000:054d
 */

undefined2 __cdecl16far
_DLL_XTRAGCIINFO(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 *param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                undefined2 param_9,undefined2 param_10,uint *param_11,undefined2 param_12)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  
  uVar3 = *param_11;
  uVar4 = param_11[1];
  puVar8 = (undefined2 *)param_11[2];
  *param_11 = uVar3 + 1;
  uVar5 = param_11[3];
  param_11[1] = uVar4 + (0xfffe < uVar3);
  if ((uVar5 != 0) || (puVar8 != (undefined2 *)0x0)) {
    uVar3 = param_11[3];
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_11 + 2) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_11 + 2);
    *(undefined2 *)(iVar7 + 0x10) = param_3;
    *(undefined2 *)(iVar7 + 0x12) = param_4;
    uVar6 = *(undefined4 *)(param_11 + 2);
    puVar8 = (undefined2 *)((int)uVar6 + 0x14);
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_5;
      param_5 = param_5 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_11 + 2) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_11 + 2);
    *(undefined2 *)(iVar7 + 0x24) = param_7;
    *(undefined2 *)(iVar7 + 0x26) = param_8;
    param_11[2] = param_11[2] + 0x28;
  }
  return 0;
}


