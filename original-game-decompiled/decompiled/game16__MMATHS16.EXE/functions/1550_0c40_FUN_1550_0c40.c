
/* ==== FUN_1550_0c40 @ 1550:0c40 ==== 
 * signature: undefined __stdcall16far FUN_1550_0c40(void)
 * body: 1550:0c40-1550:0cd4;1550:0cd6-1550:0d3b
 */

void __stdcall16far FUN_1550_0c40(long *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = FUN_1010_02c0(*param_2);
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  iVar3 = (int)local_6;
  if (local_6 == 0) {
    FUN_1018_0de8(&local_e,unaff_SS);
  }
  else {
    if (*(char *)(iVar3 + 0xe) == '\f') {
      local_e = *(undefined4 *)(iVar3 + 0x10);
      local_a = *(undefined4 *)(iVar3 + 0x14);
    }
    else {
      cVar2 = FUN_1058_0bba();
      if (cVar2 == '\0') {
        FUN_13d8_05e0(&local_e,unaff_SS,*param_2);
      }
      else {
        uVar1 = *(undefined4 *)((int)local_6 + 0x26);
        local_a = *(undefined4 *)((int)local_6 + 0x2a);
        local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
        iVar3 = -local_e._2_2_;
        local_e._0_2_ = (int)uVar1;
        iVar4 = -(int)local_e;
        local_e = uVar1;
        FUN_1018_00f6(iVar4,iVar3,&local_e,unaff_SS);
        local_a = CONCAT22(local_a._2_2_,*(undefined2 *)((int)local_6 + 0x32));
      }
    }
    iVar3 = FUN_1050_05e8(1,local_6);
    if (iVar3 != 0) {
      FUN_1018_00f6(-(int)local_e,-local_e._2_2_,&local_e,unaff_SS);
    }
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  plVar5 = (long *)param_1;
  *param_1 = (long)(int)local_e;
  plVar5[1] = (long)local_e._2_2_;
  plVar5[2] = (long)(int)local_a;
  plVar5[3] = (long)local_a._2_2_;
  return;
}


