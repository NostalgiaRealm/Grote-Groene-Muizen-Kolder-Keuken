
/* ==== FUN_14f0_07b8 @ 14f0:07b8 ==== 
 * signature: undefined __stdcall16far FUN_14f0_07b8(void)
 * body: 14f0:07b8-14f0:0846
 */

void __stdcall16far FUN_14f0_07b8(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 unaff_SS;
  undefined1 local_210 [262];
  undefined1 local_10a [262];
  uint local_4;
  
  FUN_1500_673c(local_10a,unaff_SS,param_3,*(undefined4 *)0x8790);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
    local_4 = uVar1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (uVar1 == 0) {
    FUN_1170_10a6(param_1,param_2,local_10a,unaff_SS);
    return;
  }
  FUN_1260_036c(0x1080008,local_210,unaff_SS);
  FUN_1178_14a2(param_1,param_2,local_210,unaff_SS);
  FUN_1178_14a2(param_1,param_2,local_10a,unaff_SS);
  return;
}


