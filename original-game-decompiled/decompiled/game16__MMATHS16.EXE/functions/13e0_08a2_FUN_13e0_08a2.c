
/* ==== FUN_13e0_08a2 @ 13e0:08a2 ==== 
 * signature: undefined __stdcall16far FUN_13e0_08a2(void)
 * body: 13e0:08a2-13e0:08da;13e0:08dc-13e0:08ec;13e0:08ee-13e0:0904;13e0:0906-13e0:092e;13e0:0930-13e0:0982;13e0:0984-13e0:0a20;13e0:0a22-13e0:0a60
 */

void __stdcall16far
FUN_13e0_08a2(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_SS;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_2c;
  undefined1 local_28 [24];
  int local_10;
  long local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  FUN_1150_0000(0,0,local_28,unaff_SS,10,(int)*(undefined4 *)param_5,
                (int)((ulong)*(undefined4 *)param_5 >> 0x10));
  iVar1 = *param_5;
  local_4 = param_5[1];
  puVar4 = (undefined4 *)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_3 == (undefined4 *)0x0) {
    local_a._3_1_ = true;
  }
  else {
    if (param_1 == 2) {
      local_e = FUN_1068_0574(puVar4,uVar6);
    }
    else {
      local_e = FUN_1018_045e(puVar4,uVar6);
    }
    local_a._3_1_ = local_e == 0;
  }
  uVar5 = (undefined2)param_4;
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  if ((bool)local_a._3_1_ != false) {
    DAT_1610_2d6a =
         FUN_1410_0286((int)*(undefined4 *)(iVar1 + 4),
                       (int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10),(int)local_28._0_4_,
                       SUB42(local_28._0_4_,2),uVar5,uVar7);
    return;
  }
  local_2c = (undefined4 *)CONCAT22(local_4,(undefined4 *)(iVar1 + 4));
  uVar2 = *(undefined4 *)(iVar1 + 4);
  local_a = FUN_1410_023c((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)local_28._0_4_,
                          SUB42(local_28._0_4_,2),uVar5,uVar7);
  if (local_a == -1) {
    DAT_1610_2d6a = 0x10;
    return;
  }
  local_6 = iVar1;
  if (param_1 == 2) {
    FUN_1010_0446(&local_10,unaff_SS,puVar4,uVar6);
  }
  else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1610_0010) {
    cVar3 = FUN_1128_0000(puVar4,uVar6);
    local_10 = (int)cVar3;
  }
  DAT_1610_2d6a = FUN_1410_02c2((int)local_e,(int)((ulong)local_e >> 0x10),local_a,uVar5,uVar7);
  if (DAT_1610_2d6a == 0) {
    FUN_10c0_0b14((int)*param_3,(int)((ulong)*param_3 >> 0x10),(int)local_e,
                  (int)((ulong)local_e >> 0x10),*(undefined2 *)local_2c,(int)local_28._0_4_,
                  SUB42(local_28._0_4_,2),0);
    DAT_1610_2d6a =
         FUN_1410_037c((int)local_e,(int)((ulong)local_e >> 0x10),(int)*param_3,
                       (int)((ulong)*param_3 >> 0x10),uVar5,uVar7);
    FUN_1410_045e(uVar5,uVar7);
    FUN_10c0_0b14((int)*param_3,(int)((ulong)*param_3 >> 0x10),(int)local_e,
                  (int)((ulong)local_e >> 0x10),*(undefined2 *)local_2c,(int)local_28._0_4_,
                  SUB42(local_28._0_4_,2),1);
  }
  if (param_1 == 2) {
    FUN_1010_0474(&local_10,unaff_SS,puVar4,uVar6);
  }
  else if (unaff_SS != 0 || &local_10 != (int *)0x0) {
    FUN_1128_0050(CONCAT11((char)((uint)&local_10 >> 8),(undefined1)local_10),puVar4,uVar6);
  }
  if (param_2 != '\0') {
    if (param_1 == 2) {
      FUN_1058_0a5e(puVar4,uVar6);
      return;
    }
    FUN_1080_0e30(puVar4,uVar6);
  }
  return;
}


