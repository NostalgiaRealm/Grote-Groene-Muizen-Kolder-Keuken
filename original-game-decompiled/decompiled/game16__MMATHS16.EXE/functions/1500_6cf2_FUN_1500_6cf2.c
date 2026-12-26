
/* ==== FUN_1500_6cf2 @ 1500:6cf2 ==== 
 * signature: undefined __stdcall16far FUN_1500_6cf2(void)
 * body: 1500:6cf2-1500:6d5a
 */

void __stdcall16far FUN_1500_6cf2(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 local_8;
  
  pbVar1 = (byte *)((int)*param_1 + 0x26);
  *pbVar1 = *pbVar1 & 0xf7;
  local_8 = *(int *)((int)*param_1 + 8);
  if (0 < local_8) {
    iVar4 = 0;
    do {
      puVar3 = (undefined4 *)*(long *)((int)*param_1 + iVar4 + 0x60);
      if (((puVar3 != (undefined4 *)0x0) &&
          (uVar2 = *(uint *)((int)*puVar3 + 0x26), (uVar2 & 2) != 0)) && ((uVar2 & 0x1000) == 0)) {
        FUN_11e0_0614(puVar3);
      }
      iVar4 = iVar4 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


