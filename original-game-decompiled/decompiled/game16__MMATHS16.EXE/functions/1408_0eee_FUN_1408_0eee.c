
/* ==== FUN_1408_0eee @ 1408:0eee ==== 
 * signature: undefined __stdcall16far FUN_1408_0eee(void)
 * body: 1408:0eee-1408:1000;1408:1002-1408:1028;1408:102a-1408:1068
 */

void __stdcall16far FUN_1408_0eee(undefined4 *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  char local_38 [34];
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  FUN_1450_19c2(0x20,local_38,unaff_SS,*(undefined4 *)((int)local_a + 0x20));
  pcVar3 = local_38;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  local_6 = (ulong)(~uVar2 - 1);
  local_12 = FUN_1148_1aae(~uVar2 - 1,0);
  DAT_1610_2d6a = FUN_1410_037c(4,&local_12,unaff_SS,*(undefined4 *)((int)param_1 + 10));
  DAT_1610_2d6a = FUN_1410_037c(local_6,local_38,unaff_SS,*(undefined4 *)((int)param_1 + 10));
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x28) != 0) {
      local_e = FUN_1068_0574(*(undefined4 *)((int)*param_1 + 0x28));
      goto LAB_1408_0f9b;
    }
  }
  else {
    lVar4 = FUN_1450_31ac(&local_e,unaff_SS,*(undefined4 *)((int)*param_1 + 0x18));
    if (lVar4 == 0) goto LAB_1408_0f9b;
  }
  local_e = 0;
LAB_1408_0f9b:
  local_16 = FUN_1148_1aae(local_e);
  DAT_1610_2d6a = FUN_1410_037c(4,&local_16,unaff_SS,*(undefined4 *)((int)param_1 + 10));
  if (local_e != 0) {
    if (*(long *)((int)*param_1 + 0x18) != 0) {
      DAT_1610_2d6a =
           FUN_1450_3128(local_e,0xffffffff,*(undefined4 *)((int)param_1 + 10),
                         *(undefined4 *)((int)*param_1 + 0x18));
      return;
    }
    uVar5 = FUN_1010_0446(0,*(undefined4 *)((int)local_a + 0x28));
    local_6 = CONCAT22((int)((ulong)uVar5 >> 0x10),(undefined2)local_6);
    DAT_1610_2d6a = FUN_1410_037c(local_e,uVar5,*(undefined4 *)((int)param_1 + 10));
    FUN_1010_0474(0,*(undefined4 *)((int)local_a + 0x28));
  }
  return;
}


