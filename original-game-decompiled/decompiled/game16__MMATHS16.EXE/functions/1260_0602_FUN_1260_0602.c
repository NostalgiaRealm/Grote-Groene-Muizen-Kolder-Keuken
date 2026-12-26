
/* ==== FUN_1260_0602 @ 1260:0602 ==== 
 * signature: undefined __stdcall16far FUN_1260_0602(void)
 * body: 1260:0602-1260:0640;1260:0642-1260:06f4;1260:06f6-1260:07db
 */

undefined4 __stdcall16far
FUN_1260_0602(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined1 param_5,undefined2 param_6,undefined4 param_7,char param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             int param_13,uint param_14)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined1 local_11a;
  undefined1 local_119;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_e [4];
  int local_a;
  uint local_8;
  ulong local_6;
  
  local_6 = (ulong)(uint)local_6;
  iVar3 = 0;
  if ((param_13 == 0) && (param_14 == 0)) {
    uVar4 = FUN_1138_03fa(0xaa,0);
    param_14 = (uint)((ulong)uVar4 >> 0x10);
    param_13 = (int)uVar4;
    local_6 = (ulong)param_14 << 0x10;
    iVar3 = param_13;
  }
  if (param_14 == 0 && param_13 == 0) {
    return 0;
  }
  local_6 = CONCAT22(local_6._2_2_,iVar3);
  local_8 = param_14;
  *(undefined4 *)(param_13 + 0x9c) = param_3;
  *(undefined4 *)(param_13 + 0xa0) = 0;
  *(undefined2 *)(param_13 + 0xa4) = 0xffff;
  *(undefined2 *)(param_13 + 0xa6) = 0;
  *(undefined2 *)(param_13 + 0xa8) = 0;
  DAT_1610_011c = param_14;
  DAT_1610_0116 = 1;
  DAT_1610_011a = param_13;
  local_a = param_13;
  FUN_1248_01f2();
  local_119 = 0;
  local_11a = 0;
  uVar2 = FUN_1260_0b34(&local_11a,unaff_SS,param_1,param_11,param_12);
  lVar5 = FUN_10f8_0f46(param_4,CONCAT11((char)((uint)&local_11a >> 8),param_5),param_6,param_7,0,
                        &local_11a,unaff_SS,param_11,param_12,param_13,param_14,uVar2);
  iVar3 = local_a;
  if (lVar5 == 0) {
    if (local_6 != 0) {
      FUN_1138_005a(local_6);
    }
    iVar3 = 0;
    local_8 = 0;
  }
  else {
    FUN_1010_0546(local_e,unaff_SS);
    FUN_1010_0592(iVar3,local_8);
    *DAT_1610_07f2 = *DAT_1610_07f2 | 0x10;
    local_6 = GETSYSCOLOR(0x1010,5);
    local_14 = CONCAT11((char)local_6,(char)local_6);
    uVar1 = (undefined1)(local_6 >> 8);
    local_12 = CONCAT11(uVar1,uVar1);
    uVar1 = (undefined1)(local_6 >> 0x10);
    local_10 = CONCAT11(uVar1,uVar1);
    FUN_1018_011e(&local_14,unaff_SS);
    local_6 = GETSYSCOLOR(0x1018,0x12);
    local_14 = CONCAT11((char)local_6,(char)local_6);
    uVar1 = (undefined1)(local_6 >> 8);
    local_12 = CONCAT11(uVar1,uVar1);
    uVar1 = (undefined1)(local_6 >> 0x10);
    local_10 = CONCAT11(uVar1,uVar1);
    FUN_1040_0c64(&local_14,unaff_SS);
    FUN_1010_0592(local_e._0_2_,local_e._2_2_);
    *(undefined2 *)(iVar3 + 0x6c) = 2;
    FUN_1260_0ca4(param_1,iVar3,local_8);
    if (param_8 != '\0') {
      FUN_10f8_0e9c(iVar3,local_8);
    }
  }
  DAT_1610_0116 = 0;
  return CONCAT22(local_8,iVar3);
}


