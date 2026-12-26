
/* ==== FUN_10d0_0660 @ 10d0:0660 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0660(void)
 * body: 10d0:0660-10d0:070e;10d0:0710-10d0:0735
 */

void __stdcall16far FUN_10d0_0660(long *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long lVar3;
  undefined4 local_6;
  
  uVar2 = FUN_1178_1242(1,*(undefined4 *)((int)DAT_1610_29f0 + 8),0x56575343,param_2,param_3);
  *(int *)param_1 = (int)uVar2;
  *(undefined2 *)((int)(long *)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
  DAT_1610_2d6a = FUN_1080_0dec(param_2,param_3);
  if ((DAT_1610_2d6a == 0) && (*param_1 != 0)) {
    lVar3 = FUN_1068_0574(*param_1);
    if (lVar3 == 0) {
      FUN_1068_0546();
      DAT_1610_2d6a = 0;
      return;
    }
  }
  if (DAT_1610_2d6a == 0) {
    local_6 = 0;
    iVar1 = FUN_11b8_2642(0,&local_6,unaff_SS,1,*param_1);
    if (iVar1 == 0) {
      FUN_1058_0a5e(*param_1);
      *param_1 = local_6;
    }
    else {
      FUN_1068_0546();
      DAT_1610_2d6a = iVar1;
    }
    DAT_1610_2d6a = FUN_1198_13fa((int)&local_6 + 2,unaff_SS,param_1);
  }
  return;
}


