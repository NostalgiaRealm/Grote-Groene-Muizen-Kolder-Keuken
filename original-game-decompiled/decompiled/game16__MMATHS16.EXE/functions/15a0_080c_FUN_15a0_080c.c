
/* ==== FUN_15a0_080c @ 15a0:080c ==== 
 * signature: undefined __stdcall16far FUN_15a0_080c(void)
 * body: 15a0:080c-15a0:0910;15a0:0912-15a0:0944;15a0:0946-15a0:0971
 */

void __stdcall16far
FUN_15a0_080c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_DX;
  int iVar6;
  byte *pbVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  byte local_11e [262];
  undefined1 local_18 [12];
  undefined1 local_c [2];
  undefined1 local_a [2];
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1170_10a6(local_11e,unaff_SS,param_5);
  cVar2 = FUN_1178_1418(0x1397,0x1610,local_11e,unaff_SS);
  if (cVar2 == '\0') {
    local_6 = 0;
    iVar6 = 1;
    do {
      if (local_11e[0] == 0xff) {
        pbVar7 = local_11e;
        uVar5 = 0xffff;
        do {
          pbVar7 = pbVar7 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar7 != 0);
        uVar5 = ~uVar5 - 1;
        local_4 = uVar5;
      }
      else {
        uVar5 = (uint)local_11e[0];
      }
      iVar1 = local_6;
      if ((int)uVar5 <= iVar6) goto LAB_15a0_08f5;
      iVar3 = FUN_1238_0462(&local_8,unaff_SS,0x8380,0x1608,local_11e + iVar6,unaff_SS);
      FUN_12e8_0214();
      if ((extraout_DX & 0x400) != 0) {
        FUN_1160_1018(param_4,local_c,unaff_SS,local_a,unaff_SS,local_18,unaff_SS,
                      param_3 + iVar6 + -1);
        iVar4 = FUN_11e0_0a94();
        iVar1 = iVar6;
        if ((iVar4 == 0) || ((iVar4 = FUN_11e0_0a94(), iVar4 == 1 && (iVar3 < 0x80))))
        goto LAB_15a0_08f5;
      }
      iVar6 = iVar6 + local_8;
    } while( true );
  }
  FUN_1170_10a6(param_2,0x1399,0x1610);
  uVar8 = 0x1610139c;
  goto LAB_15a0_0845;
LAB_15a0_08f5:
  local_6 = iVar1;
  if (local_6 != 0) {
    FUN_15a0_11ba(param_2,local_6 + -1,1,local_11e,unaff_SS);
    if (local_11e[0] == 0xff) {
      pbVar7 = local_11e;
      uVar5 = 0xffff;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar7 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_11e[0];
    }
    FUN_15a0_11ba(param_1,((uVar5 - local_8) - local_6) + 1,local_8 + local_6,local_11e,unaff_SS);
    return;
  }
  FUN_1170_10a6(param_2,local_11e,unaff_SS);
  uVar8 = 0x1610139e;
LAB_15a0_0845:
  FUN_1170_10a6(param_1,uVar8);
  return;
}


