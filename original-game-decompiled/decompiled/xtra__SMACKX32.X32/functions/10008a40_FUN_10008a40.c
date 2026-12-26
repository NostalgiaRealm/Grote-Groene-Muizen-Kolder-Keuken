
/* ==== FUN_10008a40 @ 10008a40 ==== 
 * signature: undefined4 __stdcall FUN_10008a40(int param_1)
 * body: 10008a40-10008b3c
 */

undefined4 FUN_10008a40(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (DAT_10019620 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
  }
  else {
    uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
  }
  iVar2 = (*DAT_10019640)(DAT_10019620,*(undefined4 *)(param_1 + 0x48),uVar1);
  uVar1 = iVar2 + 3U & 0xfffffffc;
  *(uint *)(param_1 + 0x74) = uVar1;
  uVar4 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
  *(uint *)(param_1 + 0x44) = uVar4;
  if (uVar4 < uVar1) {
    *(uint *)(param_1 + 0x44) = uVar1;
  }
  iVar2 = (*DAT_1001963c)(*(undefined4 *)(param_1 + 0x44));
  *(int *)(param_1 + 100) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = (*DAT_1001963c)(*(undefined4 *)(param_1 + 0x44));
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 == 0) {
    uVar1 = (*DAT_1001960c)(*(undefined4 *)(param_1 + 100));
    return uVar1 & 0xffffff00;
  }
  iVar2 = (*DAT_10019644)(DAT_10019620);
  *(int *)(param_1 + 0x40) = iVar2;
  if (iVar2 == 0) {
    (*DAT_1001960c)(*(undefined4 *)(param_1 + 100));
    uVar1 = (*DAT_1001960c)(*(undefined4 *)(param_1 + 0x68));
    return uVar1 & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x80) = 1;
  uVar3 = FUN_10008b40(param_1);
  *(int *)(param_1 + 0x3c) = DAT_10017c68;
  DAT_10017c68 = param_1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


