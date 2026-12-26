
/* ==== FUN_1490_101e @ 1490:101e ==== 
 * signature: undefined __stdcall16far FUN_1490_101e(void)
 * body: 1490:101e-1490:10f6;1490:10f8-1490:114c
 */

void __stdcall16far
FUN_1490_101e(char param_1,char param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_5a [4];
  undefined4 local_56;
  undefined4 uStack_52;
  undefined2 local_3e;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_1 != '\0') {
    FUN_1058_0a5e(*(undefined4 *)((int)DAT_1610_29f0 + 0x10));
    local_6 = FUN_1158_0000(*(undefined4 *)((int)param_4 + 0xe),0x180004);
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar2 = (int)DAT_1610_29f0;
    *(undefined2 *)(iVar2 + 0x10) = (int)local_6;
    *(undefined2 *)(iVar2 + 0x12) = (int)((ulong)local_6 >> 0x10);
  }
  uVar1 = (undefined1)((uint)local_5a >> 8);
  FUN_1490_0e10(CONCAT11(uVar1,param_1),CONCAT11(uVar1,param_3),local_6,param_4,local_5a,unaff_SS);
  if ((param_1 != '\0') && (param_2 != '\0')) {
    local_56 = *(undefined4 *)((int)DAT_1610_29f0 + 0x6e);
    uStack_52 = *(undefined4 *)((int)DAT_1610_29f0 + 0x72);
    local_3e = *(undefined2 *)((int)DAT_1610_29f0 + 100);
  }
  local_20 = FUN_1488_05e0();
  local_1e = 0x3c;
  local_1a = FUN_1488_062c(local_5a,unaff_SS);
  if (param_1 == '\0') {
    local_a = *(undefined4 *)((int)param_4 + 10);
  }
  else {
    uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    local_e = *(undefined4 *)((int)DAT_1610_29f0 + 0x56);
    local_12 = *(undefined4 *)((int)DAT_1610_29f0 + 0x3c);
    local_a = 0x400;
  }
  DAT_1610_2d6a = FUN_1488_1370(0x50,local_5a,unaff_SS,local_a,0x56574346,param_5);
  if ((DAT_1610_2d6a == 0) && (param_1 != '\0')) {
    DAT_1610_2d6a = FUN_1488_141c();
  }
  return;
}


