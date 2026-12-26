
/* ==== FUN_1250_0cba @ 1250:0cba ==== 
 * signature: undefined __stdcall16far FUN_1250_0cba(void)
 * body: 1250:0cba-1250:0d08;1250:0d0a-1250:0d69
 */

void __stdcall16far FUN_1250_0cba(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long lVar3;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = FUN_1010_0122(param_2);
  local_6 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar1 = (int)uVar2;
  lVar3 = FUN_11e0_0e4a(0x106,&local_10e,unaff_SS,2,uVar2);
  if (lVar3 == 0) {
    local_10d = 0;
    local_10e = 0;
  }
  if (((*(byte *)(iVar1 + 0xc) & 0x40) == 0) && ((*(byte *)(iVar1 + 0xd) & 2) == 0)) {
    local_4 = 2;
  }
  else {
    local_4 = *(undefined2 *)
               ((int)*DAT_1610_0cc8 +
                *(int *)((int)param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
               0x10);
  }
  FUN_1170_105c(local_4,&local_10e,unaff_SS,param_1);
  FUN_11e0_0e4a(0x106,&local_10e,unaff_SS,3,iVar1,local_6);
  FUN_1180_046a(&local_10e,unaff_SS,param_1);
  return;
}


