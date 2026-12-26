
/* ==== FUN_1448_1458 @ 1448:1458 ==== 
 * signature: undefined __stdcall16far FUN_1448_1458(void)
 * body: 1448:1458-1448:14b2
 */

void __stdcall16far FUN_1448_1458(undefined1 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
  local_6 = *(undefined4 *)((int)uVar1 + 0xc);
  *(undefined1 *)((int)DAT_1610_29f0 + 0x45) = param_1;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x66);
  *(undefined1 *)((int)uVar1 + 0x16fa) = param_1;
  FUN_14b0_046a((int)CONCAT31((int3)((ulong)local_6 >> 8),param_1),6,&local_6,unaff_SS);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
  *(undefined4 *)((int)uVar1 + 0xc) = local_6;
  return;
}


