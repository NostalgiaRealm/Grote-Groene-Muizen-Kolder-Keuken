
/* ==== FUN_1250_0ac8 @ 1250:0ac8 ==== 
 * signature: undefined __stdcall16far FUN_1250_0ac8(void)
 * body: 1250:0ac8-1250:0b8a;1250:0b8c-1250:0c06;1250:0c08-1250:0c60
 */

void __stdcall16far FUN_1250_0ac8(int *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint *unaff_CS;
  undefined2 uVar3;
  uint unaff_SS;
  uint in_stack_0000ffe2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [8];
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)((int)DAT_1610_07f2 + 6);
  if (local_4 != 0) {
    if ((param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) &&
       ((*(int *)((int)*(undefined4 *)param_1 + 10) == DAT_1610_080c ||
        (*(int *)((int)*(undefined4 *)param_1 + 10) == DAT_1610_080e)))) {
      in_stack_0000ffe2 = 0x1610;
      local_18 = *(undefined4 *)(*param_1 + 2);
      uStack_14 = *(undefined4 *)(*param_1 + 6);
      param_2 = (undefined4 *)CONCAT22(unaff_SS,&local_18);
      param_1 = (int *)0x0;
    }
    if (param_3 != 0) {
      in_stack_0000ffe2 = (uint)(param_3 == 0);
      FUN_1250_022c(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),in_stack_0000ffe2);
    }
    if (param_2 == (undefined4 *)0x0) {
      if (param_1 != (int *)0x0) {
        local_8 = 0;
        if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
          unaff_CS = (uint *)0x1360;
          FUN_1360_0702();
          in_stack_0000ffe2 = unaff_SS;
        }
        if ((local_8._2_2_ != 0) || ((int)local_8 != 0)) {
          in_stack_0000ffe2 = *(uint *)((int)*(undefined4 *)param_1 + 10);
          unaff_CS = (uint *)&UINT_1610_1740;
          OFFSETRGN();
        }
        if (param_3 == 0) {
          INVALIDATERGN(unaff_CS,0,*(undefined2 *)((int)*(undefined4 *)param_1 + 10),local_4,
                        in_stack_0000ffe2);
        }
        else {
          VALIDATERGN();
        }
        if ((local_8._2_2_ != 0) || ((int)local_8 != 0)) {
          OFFSETRGN();
        }
      }
    }
    else {
      uVar3 = 0x1010;
      FUN_1010_0742();
      if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
        uVar3 = 0x1360;
        FUN_1360_0220(local_10,unaff_SS);
      }
      if (param_3 == 0) {
        INVALIDATERECT(uVar3,0,local_10,unaff_SS,local_4);
      }
      else {
        VALIDATERECT();
      }
    }
    if (param_3 == 0) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 0x82);
      pbVar1 = (byte *)((int)uVar2 + 0x13);
      *pbVar1 = *pbVar1 | 1;
      DAT_1610_2d18._0_1_ = (byte)DAT_1610_2d18 | 0x40;
      DAT_1610_01c0 = 0xffff;
    }
  }
  return;
}


