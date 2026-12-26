
/* ==== FUN_00433bd0 @ 00433bd0 ==== 
 * signature: undefined __stdcall FUN_00433bd0(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00433bd0-00433c91
 */

void FUN_00433bd0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_4;
  
  puVar1 = FUN_00428d50(param_2,0x56575343,*(int *)(DAT_005125f0 + 8));
  *param_3 = puVar1;
  DAT_005125be = FUN_004142f0((int)param_2);
  if ((DAT_005125be == 0) && ((uint *)*param_3 != (uint *)0x0)) {
    iVar2 = FUN_00410d10((uint *)*param_3);
    if (iVar2 == 0) {
      FUN_00410cf0(param_3);
      DAT_005125be = 0;
      return;
    }
  }
  if (DAT_005125be == 0) {
    local_4 = 0;
    uVar3 = FUN_004330c0((uint *)*param_3,1,(short *)&local_4,0);
    if ((short)uVar3 == 0) {
      FUN_0040eb00((uint *)*param_3);
      *param_3 = local_4;
    }
    else {
      FUN_00410cf0(param_3);
      DAT_005125be = (short)uVar3;
    }
    DAT_005125be = FUN_0042dec0(param_3,(undefined2 *)&local_4);
  }
  return;
}


