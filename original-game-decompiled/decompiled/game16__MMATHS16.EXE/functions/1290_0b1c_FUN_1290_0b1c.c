
/* ==== FUN_1290_0b1c @ 1290:0b1c ==== 
 * signature: undefined __stdcall16far FUN_1290_0b1c(void)
 * body: 1290:0b1c-1290:0bba;1290:0bbc-1290:0bde;1290:0be0-1290:0c26;1290:0c28-1290:0c41
 */

uint __stdcall16far FUN_1290_0b1c(undefined4 *param_1,byte *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  ulong uVar8;
  undefined4 local_11e;
  byte local_11a;
  char local_119 [261];
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  ulong local_a;
  long local_6;
  
  local_11e = (undefined4 *)CONCAT22(DAT_1610_2172,(undefined4 *)0x8868);
  local_a = (ulong)(*(uint *)0x886a | *(uint *)0x8868);
  if ((*(uint *)0x886a | *(uint *)0x8868) != 0) {
    local_6 = 0;
    uVar8 = FUN_1290_05e6(*(undefined4 *)0x8868);
    local_a = uVar8 & 0xffff;
    if ((-1 < (long)uVar8) &&
       ((0xffff < (long)uVar8 || (local_a = uVar8 & 0xffff, (int)uVar8 != 0)))) {
      do {
        local_a = uVar8;
        FUN_12e0_16d2(&local_14,unaff_SS,local_6,*local_11e);
        cVar2 = FUN_12e0_4482(&local_14,unaff_SS);
        if (cVar2 != '\0') {
          FUN_1080_0f3a(&local_11a,unaff_SS,*(undefined4 *)((int)*local_10 + 0xc));
          if (local_11a == 0xff) {
            pcVar5 = local_119;
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (*pcVar1 != '\0');
            local_c = ~uVar4 - 1;
          }
          else {
            local_c = (uint)local_11a;
          }
          uVar7 = (undefined2)((ulong)param_2 >> 0x10);
          if (*param_2 == 0xff) {
            uVar4 = 0xffff;
            pbVar6 = (byte *)param_2;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pbVar6 != 0);
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)*param_2;
          }
          iVar3 = FUN_1088_01ea(uVar4,(int)uVar4 >> 0xf,(long)(int)local_c,(byte *)param_2 + 1,uVar7
                                ,local_119,unaff_SS);
          if (iVar3 == 0) {
            *param_1 = local_14;
            ((undefined4 *)param_1)[1] = local_10;
            return 1;
          }
        }
        FUN_1058_0a96(local_14,local_10);
        local_6 = local_6 + 1;
        uVar8 = local_a;
      } while (local_6 < (long)local_a);
    }
  }
  return (uint)local_a & 0xff00;
}


