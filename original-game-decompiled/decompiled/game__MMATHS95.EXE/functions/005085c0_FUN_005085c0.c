
/* ==== FUN_005085c0 @ 005085c0 ==== 
 * signature: uint __stdcall FUN_005085c0(int * param_1, ushort param_2)
 * body: 005085c0-0050865c
 */

uint FUN_005085c0(int *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  FUN_00508000((int)param_1);
  uVar4 = param_2 & *(short *)((int)param_1 + 0x77a) - 1U;
  iVar1 = (short)uVar4 * 0xaa;
  iVar2 = *(int *)(iVar1 + 0x780 + (int)param_1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  FUN_00508ca0((int)param_1);
  iVar2 = *(int *)((int)param_1 + iVar1 + 0x784);
  while (iVar2 != 0) {
    FUN_00508b30(param_1,*(int **)((int)param_1 + iVar1 + 0x784));
    iVar2 = *(int *)((int)param_1 + iVar1 + 0x784);
  }
  if ((((*(int *)((int)param_1 + 0x16) != 0) &&
       (iVar2 = FUN_00508e00((int)param_1,uVar4), iVar2 == 0)) &&
      (uVar3 = FUN_0050a830((int)param_1), (short)uVar3 == 0)) && (param_1[0x543] != 0)) {
    FUN_00509960((int)param_1);
  }
  uVar3 = FUN_00508020(param_1);
  return uVar3 & 0xffff0000;
}


