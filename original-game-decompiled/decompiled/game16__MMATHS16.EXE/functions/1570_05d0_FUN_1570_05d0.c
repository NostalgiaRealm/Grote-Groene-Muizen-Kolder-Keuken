
/* ==== FUN_1570_05d0 @ 1570:05d0 ==== 
 * signature: undefined __stdcall16far FUN_1570_05d0(void)
 * body: 1570:05d0-1570:0639
 */

void __stdcall16far FUN_1570_05d0(char param_1)

{
  undefined4 uVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if ((uint)*(byte *)((int)DAT_1610_29f0 + 0x45) != (int)param_1) {
    FUN_1198_06ae((int)DAT_1610_29f0,uVar2);
    *(char *)((int)DAT_1610_29f0 + 0x45) = param_1;
    *(char *)((int)DAT_1610_29f8 + 0x16fa) = param_1;
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
    local_6 = *(undefined4 *)((int)uVar1 + 0xc);
    FUN_14b0_046a(CONCAT11(extraout_AH,param_1),6,&local_6,unaff_SS);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
    *(undefined4 *)((int)uVar1 + 0xc) = local_6;
  }
  return;
}


