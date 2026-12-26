
/* ==== FUN_1328_05ae @ 1328:05ae ==== 
 * signature: undefined __stdcall16far FUN_1328_05ae(void)
 * body: 1328:05ae-1328:074a;1328:074c-1328:0782
 */

undefined2 __stdcall16far FUN_1328_05ae(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar7 = 0x1610;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x136) != 0) {
    return 0;
  }
  local_a._2_2_ = (int)((ulong)uVar2 >> 0x10);
  local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
  if (local_e._2_2_ == local_a._2_2_) {
    return 0;
  }
  local_e._0_2_ = (int)uVar1;
  local_a._0_2_ = (int)uVar2;
  if ((int)local_a == (int)local_e) {
    return 0;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800;
  *(undefined4 *)(iVar4 + 6) = uVar1;
  *(undefined4 *)(iVar4 + 10) = uVar2;
  local_e = uVar1;
  local_a = uVar2;
  if (*(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36) == 0) {
    unaff_CS = 0x1148;
    uVar5 = FUN_1148_0000(*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 8));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36) = uVar5;
    if (*(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36) == 0) goto LAB_1328_076f;
  }
  *(undefined2 *)0x2674 = *(undefined2 *)0x93c;
  *(undefined2 *)0x93c = 0;
  puVar3 = (undefined4 *)*(undefined4 *)&DAT_1610_0800;
  iVar4 = FUN_1328_03aa(&local_e,unaff_SS,0,*(undefined2 *)((int)*puVar3 + 0x36),
                        (undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  if (iVar4 == 0) {
    *(undefined2 *)0x93c = *(undefined2 *)0x2674;
    DELETEDC(unaff_CS,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36),
             uVar7);
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36) = 0;
  }
  else {
    SELECTCLIPRGN();
    SETVIEWPORTORG();
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x13c) =
         *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x12);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x13e) =
         *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x10);
    *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x138) = -local_e._2_2_;
    *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x13a) = -(int)local_e;
    if (param_3 != 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar4 = (int)*(undefined4 *)&DAT_1610_07f2;
      local_4 = *(int *)(iVar4 + 0x38);
      local_6 = *(int *)(iVar4 + 0x3e);
      FUN_1010_0742(&local_16,unaff_SS,&local_e,unaff_SS);
      puVar6 = (uint *)0x1088;
      FUN_1088_0216(local_16,local_12,0xd0001);
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar4 = (int)*(undefined4 *)&DAT_1610_07f2;
      if (*(int *)(iVar4 + 0x38) != local_4) {
        *(int *)(iVar4 + 0x38) = local_4;
        puVar6 = (uint *)&UINT_1610_1740;
        SETROP2();
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar4 = (int)*(undefined4 *)&DAT_1610_07f2;
      if (*(int *)(iVar4 + 0x3e) != local_6) {
        *(int *)(iVar4 + 0x3e) = local_6;
        SETBKMODE(puVar6,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x3e));
      }
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x136) = 1;
  }
LAB_1328_076f:
  return *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x136);
}


