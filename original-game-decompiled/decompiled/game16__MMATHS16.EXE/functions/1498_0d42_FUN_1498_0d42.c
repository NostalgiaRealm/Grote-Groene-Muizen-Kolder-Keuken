
/* ==== FUN_1498_0d42 @ 1498:0d42 ==== 
 * signature: undefined __stdcall16far FUN_1498_0d42(void)
 * body: 1498:0d42-1498:0d7a;1498:0d7c-1498:0da2;1498:0da4-1498:0e4a;1498:0e4c-1498:0e6a;1498:0e6c-1498:0f06;1498:0f08-1498:0fa3
 */

int __stdcall16far
FUN_1498_0d42(uint *param_1,undefined2 param_2,int param_3,undefined4 param_4,char param_5,
             int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 local_28 [22];
  long local_12;
  undefined4 local_e;
  uint local_a [2];
  undefined2 local_6;
  byte local_3;
  
  uVar8 = FUN_1010_0122(param_8);
  local_6 = (undefined2)((ulong)uVar8 >> 0x10);
  iVar3 = (int)uVar8;
  if (param_3 == 2) {
LAB_1498_0f08:
    uVar8 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    local_a[0] = *(uint *)((int)uVar8 + 0x20);
    uVar6 = *(undefined2 *)0x74b0;
    uVar7 = *(undefined2 *)0x74b2;
  }
  else {
    if (param_3 == 3) {
      FUN_1498_0ab0(CONCAT11((char)((uint)local_a >> 8),param_5),local_a,unaff_SS,&local_12,unaff_SS
                    ,param_6,param_7);
      if ((param_6 == 1) && (param_5 != '\0')) {
        FUN_1418_2248(&param_7,unaff_SS);
      }
      local_3 = 0;
      if ((local_12 == 0) || (cVar2 = FUN_1498_0000(0,local_12), cVar2 == '\0')) {
        puVar5 = (undefined4 *)FUN_1198_0eb6();
        local_e = *puVar5;
      }
      else {
        FUN_13d8_00c6(&local_e,unaff_SS,local_12);
        if ((local_e._2_2_ == 0) && ((int)local_e != -1)) {
          FUN_1170_105c();
          puVar5 = (undefined4 *)FUN_1498_0808();
          local_e = *puVar5;
          local_12 = 0;
          goto LAB_1498_0f3c;
        }
      }
      FUN_1080_0e30(local_12);
      goto LAB_1498_0f3c;
    }
    if (param_3 == 4) {
      local_a[0] = *param_1;
      local_e = *(undefined4 *)(param_1 + 1);
      local_3 = (byte)param_1[3];
      goto LAB_1498_0f3c;
    }
    if (param_3 == 5) {
      if ((*(byte *)(iVar3 + 0x32) & 4) != 0) {
        FUN_1498_0ab0(CONCAT11((char)((uint)local_a >> 8),param_5),local_a,unaff_SS,&local_12,
                      unaff_SS,param_6,param_7);
        if ((param_6 == 1) && (param_5 != '\0')) {
          FUN_1418_2248(&param_7,unaff_SS);
        }
        puVar5 = (undefined4 *)FUN_10b0_09fe();
        local_e = *puVar5;
        if ((local_12 != 0) && (cVar2 = FUN_1498_0000(0,local_12), cVar2 != '\0')) {
          FUN_1498_0850(local_12,local_e);
        }
        local_3 = 0;
        goto LAB_1498_0f3c;
      }
      goto LAB_1498_0f08;
    }
    if (*(int *)(iVar3 + 0x1c) < 0) {
      local_a[0] = (uint)*(byte *)(iVar3 + 0x33);
    }
    else {
      local_a[0] = 1;
    }
    puVar4 = (undefined2 *)FUN_10b0_09fe();
    uVar6 = *puVar4;
    uVar7 = puVar4[1];
  }
  local_e = CONCAT22(uVar7,uVar6);
  local_3 = *(byte *)(iVar3 + 0x32) & 8;
LAB_1498_0f3c:
  if ((1 < (int)local_a[0]) && ((int)local_a[0] < 9)) {
    local_12 = FUN_1028_0886();
  }
  uVar1 = (undefined1)((uint)local_28 >> 8);
  FUN_1498_0b24(0,CONCAT11(uVar1,local_3),CONCAT11(uVar1,param_5),local_12,local_a[0],local_28,
                unaff_SS,param_6,param_7);
  if (DAT_1610_2d6a == 0) {
    FUN_1498_088c(1,param_4,local_e,local_28,unaff_SS,param_8);
  }
  return DAT_1610_2d6a;
}


