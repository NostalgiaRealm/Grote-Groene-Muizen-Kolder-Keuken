
/* ==== FUN_1198_0dda @ 1198:0dda ==== 
 * signature: undefined __stdcall16far FUN_1198_0dda(void)
 * body: 1198:0dda-1198:0e20;1198:0e22-1198:0eb4
 */

undefined2 __stdcall16far
FUN_1198_0dda(char param_1,byte *param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 extraout_AH;
  uint uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  undefined1 local_1e [4];
  undefined4 *local_1a;
  char local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  FUN_1198_12aa(0xfffd);
  FUN_1188_0bba(local_1e,unaff_SS);
  local_a = param_1;
  if (param_3 != 0 || param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      uVar3 = 0xffff;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      uVar3 = ~uVar3 - 1;
      local_4 = uVar3;
    }
    else {
      uVar3 = (uint)*param_2;
    }
    local_1a = (undefined4 *)FUN_1068_082c(1,uVar3 + 2,(int)(uVar3 + 2) >> 0xf);
    FUN_1170_10a6((int)*local_1a,(int)((ulong)*local_1a >> 0x10),param_2,param_3);
  }
  uVar4 = local_6;
  iVar2 = FUN_1188_0b62(local_1e,unaff_SS,param_4,param_5);
  if (iVar2 == 0) {
    uVar4 = *(undefined2 *)((int)*(undefined4 *)*param_4 + 8);
    FUN_1188_0506(0xffff,0xffff,uVar4,param_4,param_5);
    FUN_1198_06ae(param_4,param_5);
    if (param_1 != '\0') {
      uVar1 = FUN_10d8_0024(1);
      local_4 = CONCAT11(uVar1,(undefined1)local_4);
      FUN_1170_0000(uVar4);
      FUN_10d8_0024(CONCAT11(extraout_AH,local_4._1_1_));
    }
  }
  FUN_1198_12de(0xfffd);
  return uVar4;
}


