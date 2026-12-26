
/* ==== FUN_10c8_0108 @ 10c8:0108 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0108(void)
 * body: 10c8:0108-10c8:013e;10c8:0140-10c8:01b2
 */

uint __stdcall16far
FUN_10c8_0108(undefined2 param_1,undefined4 param_2,byte *param_3,undefined2 param_4,
             undefined2 param_5)

{
  char cVar1;
  uint in_AX;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  uint uVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  if (*param_3 == 0xff) {
    uVar4 = 0xffff;
    in_AX = 0;
    pbVar5 = (byte *)param_3;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar5 != 0);
    uVar4 = ~uVar4 - 1;
    local_4 = uVar4;
  }
  else {
    uVar4 = (uint)*param_3;
  }
  if ((int)uVar4 < 1) {
    return in_AX & 0xff00;
  }
  uVar2 = FUN_10c8_0000(0x9b2,0x1188,param_1,param_2,(byte *)param_3,param_3._2_2_,param_4,param_5);
  cVar1 = (char)uVar2;
  local_4._1_1_ = cVar1;
  if (cVar1 == '\0') {
    uVar2 = FUN_10c8_0000(0x976,0x11d8,param_1,param_2,param_3,param_4,param_5);
    local_4._1_1_ = (char)uVar2;
  }
  uVar3 = (undefined1)((uint)uVar2 >> 8);
  if (local_4._1_1_ != '\0') {
    FUN_1170_0f02(local_10a,unaff_SS,param_4,param_5);
    FUN_1170_105c();
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,local_4._1_1_);
}


