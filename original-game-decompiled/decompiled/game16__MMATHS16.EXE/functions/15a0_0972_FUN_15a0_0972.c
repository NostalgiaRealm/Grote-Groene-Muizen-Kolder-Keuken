
/* ==== FUN_15a0_0972 @ 15a0:0972 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0972(void)
 * body: 15a0:0972-15a0:0b4a;15a0:0b4c-15a0:0bde;15a0:0be0-15a0:0c0e
 */

void __stdcall16far FUN_15a0_0972(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  int iVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  byte local_534;
  char local_533 [260];
  char acStack_42f [263];
  undefined1 local_328 [262];
  undefined1 local_222;
  char local_221;
  byte local_11c;
  char local_11b [261];
  int local_16;
  int local_14;
  uint local_12;
  long local_10;
  long local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_10 = 0;
  FUN_15a0_046e();
  FUN_10c8_0372((int)DAT_1610_29f0 + 0x9a);
  FUN_15a0_0c7a((int)DAT_1610_29f0 + 0x9e);
  uVar5 = extraout_DX;
  uVar3 = FUN_15a0_0c20();
  uVar8 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar6 = (int)DAT_1610_29f0;
  *(undefined2 *)(iVar6 + 0x9e) = uVar3;
  *(undefined2 *)(iVar6 + 0xa0) = uVar5;
  if (*(long *)((int)DAT_1610_29f0 + 0x9e) != 0) {
    if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
      FUN_1260_036c(0x1080002,&local_11c,unaff_SS);
      if (local_11c == 0xff) {
        pcVar7 = local_11b;
        uVar4 = 0xffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (*pcVar1 != '\0');
        local_12 = ~uVar4 - 1;
      }
      else {
        local_12 = (uint)local_11c;
      }
      local_8 = 1;
      uVar5 = extraout_DX_00;
      if (0 < *(int *)((int)*param_1 + 0x5e)) {
LAB_15a0_0a1b:
        FUN_1420_0894(local_8 + -1,(undefined4 *)param_1,param_1._2_2_,&local_222,unaff_SS);
        FUN_15a0_11ba(local_328,unaff_SS,local_12,1,&local_222,unaff_SS);
        uVar9 = FUN_1188_0184(local_328,unaff_SS,&local_11c,unaff_SS);
        uVar5 = (undefined2)((ulong)uVar9 >> 0x10);
        if ((int)uVar9 == 0) {
          FUN_15a0_1132(local_12,1,&local_222,unaff_SS);
          FUN_1420_095a(&local_222,unaff_SS);
          if (local_221 == '@') {
            local_221 = '\x14';
          }
          local_14 = 1;
          cVar2 = FUN_1240_0000(*(undefined4 *)((int)DAT_1610_29f0 + 0x9e));
          local_c = FUN_15a0_038e();
          if (local_c == 0) {
            return;
          }
          local_10 = FUN_15a0_0d58();
          FUN_15a0_0d32(local_10,*(undefined4 *)((int)DAT_1610_29f0 + 0x9e));
          FUN_15a0_04ae(&local_222,unaff_SS,0,local_c);
          uVar5 = extraout_DX_01;
          local_16 = (uint)(byte)(cVar2 + 0x60) << 8;
        }
        else if (local_10 != 0) {
          FUN_15a0_080c(&local_534,unaff_SS,acStack_42f + 1,unaff_SS,
                        *(undefined2 *)(local_8 * 2 + (int)*param_1 + 0x5e),(undefined4 *)param_1,
                        param_1._2_2_,&local_222,unaff_SS);
          local_4 = 2;
          iVar6 = 2;
          do {
            if (acStack_42f[1] == 0xff) {
              pcVar7 = acStack_42f + 2;
              uVar4 = 0xffff;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar1 = pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (*pcVar1 != '\0');
              uVar4 = ~uVar4 - 1;
              local_6 = uVar4;
            }
            else {
              uVar4 = (uint)(byte)acStack_42f[1];
            }
            if ((int)uVar4 < iVar6) goto LAB_15a0_0b6c;
            if ((acStack_42f[iVar6 + 1] == -0x3d) && (acStack_42f[iVar6] == '!')) {
              acStack_42f[iVar6 + 1] = '\x12';
            }
            iVar6 = iVar6 + 1;
          } while( true );
        }
        goto LAB_15a0_0bc7;
      }
    }
code_r0x15a00be1:
    uVar3 = FUN_15a0_03fc();
    uVar8 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar6 = (int)DAT_1610_29f0;
    *(undefined2 *)(iVar6 + 0x9a) = uVar3;
    *(undefined2 *)(iVar6 + 0x9c) = uVar5;
    FUN_1600_509e();
    DAT_1610_2e1b = 1;
    DAT_1610_2d94 = *(undefined2 *)((int)DAT_1610_29f0 + 0x3b6);
  }
  return;
LAB_15a0_0b6c:
  FUN_15a0_0398(acStack_42f + 1,unaff_SS,local_14 + local_16,local_c);
  if (local_534 == 0xff) {
    pcVar7 = local_533;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    local_4 = ~uVar4 - 1;
  }
  else {
    local_4 = (uint)local_534;
  }
  FUN_15a0_0dbe(local_4 + 1,(int)(local_4 + 1) >> 0xf,local_533,unaff_SS,local_14 + -1,local_10);
  local_14 = local_14 + 1;
  uVar5 = extraout_DX_02;
LAB_15a0_0bc7:
  local_8 = local_8 + 1;
  if (*(int *)((int)*param_1 + 0x5e) < local_8) goto code_r0x15a00be1;
  goto LAB_15a0_0a1b;
}


