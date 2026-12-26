
/* ==== FUN_13c0_0d6c @ 13c0:0d6c ==== 
 * signature: undefined __stdcall16far FUN_13c0_0d6c(void)
 * body: 13c0:0d6c-13c0:0e8b
 */

undefined2 __stdcall16far FUN_13c0_0d6c(undefined4 *param_1,undefined2 param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  long local_10;
  undefined4 local_c;
  undefined1 local_7;
  long local_6;
  
  local_7 = 0;
  uVar2 = FUN_13c0_11d8(&local_10,unaff_SS,4,*(undefined2 *)((int)*param_1 + 0x3a));
  uVar4 = (ulong)uVar2;
  if (uVar2 == 0) {
    return 1;
  }
  if ((local_10 != 0x211) && (local_10 != 0x20d)) goto LAB_13c0_0e84;
  iVar3 = FUN_13c0_11d8(&local_c,unaff_SS,2,*(undefined2 *)((int)*param_1 + 0x3a));
  if (iVar3 == 0) {
    local_c = 0;
  }
  if (*(char *)((int)*param_1 + 0x50) == '\0') {
    if (*(long *)((int)*param_1 + 0x1e) == 0) {
      iVar3 = FUN_13c0_11d8(&local_6,unaff_SS,1,*(undefined2 *)((int)*param_1 + 0x3a));
      if (iVar3 == 0) {
        local_6 = 0;
      }
    }
    else {
      uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      local_6 = FUN_13c0_0ebe(*(undefined4 *)(iVar3 + 0x1e),*(undefined2 *)(iVar3 + 0x3a));
    }
    uVar4 = local_6 - 1;
    if (local_c < (long)uVar4) goto LAB_13c0_0e7f;
LAB_13c0_0e24:
    uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
  }
  else {
    if (*(long *)((int)*param_1 + 0x1a) == 0) {
      lVar6 = 0;
    }
    else {
      uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      lVar6 = FUN_13c0_0ebe(*(undefined4 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x3a));
    }
    uVar1 = lVar6 + 1;
    uVar4 = uVar1 & 0xffff;
    iVar3 = (int)(uVar1 >> 0x10);
    if ((local_c._2_2_ <= iVar3) && ((local_c._2_2_ < iVar3 || ((uint)local_c <= (uint)uVar1))))
    goto LAB_13c0_0e24;
LAB_13c0_0e7f:
    uVar4 = uVar4 & 0xffffff00;
  }
  local_7 = (undefined1)uVar4;
LAB_13c0_0e84:
  return (int)CONCAT31((int3)(uVar4 >> 8),local_7);
}


