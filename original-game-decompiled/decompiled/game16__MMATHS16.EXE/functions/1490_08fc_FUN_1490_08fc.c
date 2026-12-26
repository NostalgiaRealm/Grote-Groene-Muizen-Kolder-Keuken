
/* ==== FUN_1490_08fc @ 1490:08fc ==== 
 * signature: undefined __stdcall16far FUN_1490_08fc(void)
 * body: 1490:08fc-1490:0a0c;1490:0a0e-1490:0a5e
 */

void __stdcall16far FUN_1490_08fc(int param_1,undefined2 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_16;
  int iStack_14;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_6;
  char local_3;
  
  DAT_1610_2adc = param_3;
  iStack_14 = (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_16 = (undefined2)*(undefined4 *)(param_1 + 2);
  puVar3 = (undefined4 *)FUN_14a0_0734(&local_6,local_16,iStack_14 + -1);
  uVar1 = *puVar3;
  iVar5 = *(int *)((int)puVar3 + 2);
  do {
    if (iVar5 == 0) {
      return;
    }
    iVar4 = (int)uVar1;
    if (*(int *)(param_1 + 6) <= iVar4) {
      if (*(int *)(param_1 + 6) != iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) < iVar5) {
        return;
      }
    }
    if (((*(char *)(param_1 + 0x12) == '\0') ||
        (*(char *)(iVar4 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0')) ||
       (*(char *)(param_1 + 0x13) != '\0')) {
      uVar6 = FUN_1010_0122(iVar4,iVar5);
      local_6 = (undefined2)((ulong)uVar6 >> 0x10);
      iVar5 = (int)uVar6;
      if (*(char *)(iVar5 + 0xe) != '\0') {
        local_10 = *(undefined4 *)(iVar5 + 4);
        local_3 = '\x01' - ((*(byte *)(iVar5 + 0xc) & 4) == 0);
        local_c = local_10;
        if ((param_4 == '\0') || (local_3 != '\0')) {
          if ((local_3 == '\0') && (cVar2 = FUN_1088_0744(uVar6), cVar2 == '\0')) {
            *(undefined4 *)(iVar5 + 4) = local_10;
            local_3 = FUN_1040_0e20(&local_12,unaff_SS,uVar1);
            *(undefined4 *)(iVar5 + 4) = local_c;
            if (local_3 == '\0') {
              if (DAT_1610_2d6a != -0x2b) {
                return;
              }
              DAT_1610_2d6a = 0;
              goto LAB_1490_0a37;
            }
          }
          else {
            local_12 = -1;
          }
          FUN_1170_01d2(6,uVar1);
          if (DAT_1610_2d6a != 0) {
            return;
          }
          if (local_12 != -1) {
            FUN_1040_0c48(local_12,uVar1);
          }
        }
      }
    }
LAB_1490_0a37:
    puVar3 = (undefined4 *)FUN_14a0_0734(&local_6,uVar1);
    uVar1 = *puVar3;
    iVar5 = *(int *)((int)puVar3 + 2);
  } while( true );
}


