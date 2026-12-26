
/* ==== FUN_1408_0e4e @ 1408:0e4e ==== 
 * signature: undefined __stdcall16far FUN_1408_0e4e(void)
 * body: 1408:0e4e-1408:0e9a;1408:0e9c-1408:0eed
 */

undefined4 __stdcall16far FUN_1408_0e4e(undefined4 *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  long lVar4;
  char local_2c [34];
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*param_1 >> 0x10);
  FUN_1450_19c2(0x20,local_2c,unaff_SS,*(undefined4 *)((int)*param_1 + 0x20));
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x28) != 0) {
      local_a = FUN_1068_0574(*(undefined4 *)((int)*param_1 + 0x28));
      goto LAB_1408_0eca;
    }
  }
  else {
    lVar4 = FUN_1450_31ac(&local_a,unaff_SS,*(undefined4 *)((int)*param_1 + 0x18));
    if (lVar4 == 0) goto LAB_1408_0eca;
  }
  local_a = 0;
LAB_1408_0eca:
  pcVar3 = local_2c;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  return CONCAT22(local_a._2_2_ + (uint)CARRY2(~uVar2 + 7,(uint)local_a),~uVar2 + 7 + (uint)local_a)
  ;
}


