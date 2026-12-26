
/* ==== FUN_1490_0a60 @ 1490:0a60 ==== 
 * signature: undefined __stdcall16far FUN_1490_0a60(void)
 * body: 1490:0a60-1490:0b57
 */

void __stdcall16far
FUN_1490_0a60(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_16;
  int local_14;
  int local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  char local_3;
  
  DAT_1610_2adc = param_4;
  local_14 = *(int *)((int)*param_3 + 8);
  local_12 = 0;
  if (0 < local_14) {
    iVar4 = 0;
    do {
      uVar1 = *(undefined4 *)((int)*param_3 + iVar4 + 0x14);
      uVar5 = FUN_1010_0122(uVar1);
      local_e = (undefined2)((ulong)uVar5 >> 0x10);
      iVar3 = (int)uVar5;
      if (*(char *)(iVar3 + 0xe) != '\0') {
        local_c = *(undefined4 *)(iVar3 + 4);
        local_4 = '\x01' - ((*(byte *)(iVar3 + 0xc) & 4) == 0);
        local_8 = local_c;
        if ((local_4 == '\0') && (cVar2 = FUN_1088_0744(uVar5), cVar2 == '\0')) {
          *(undefined4 *)(iVar3 + 4) = local_c;
          local_3 = FUN_1040_0e20(&local_16,unaff_SS,uVar1);
          *(undefined4 *)(iVar3 + 4) = local_8;
          if (local_3 == '\0') {
            if (DAT_1610_2d6a != -0x2b) {
              return;
            }
            DAT_1610_2d6a = 0;
            goto LAB_1490_0b42;
          }
        }
        FUN_1170_01d2(6,uVar1);
        if (DAT_1610_2d6a != 0) {
          return;
        }
        if (local_4 == '\0') {
          FUN_1040_0c48(local_16,uVar1);
        }
      }
LAB_1490_0b42:
      iVar4 = iVar4 + 4;
      local_12 = local_12 + 1;
    } while (local_12 < local_14);
  }
  return;
}


