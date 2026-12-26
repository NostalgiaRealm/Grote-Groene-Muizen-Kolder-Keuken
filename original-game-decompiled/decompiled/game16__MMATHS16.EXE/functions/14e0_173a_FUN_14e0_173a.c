
/* ==== FUN_14e0_173a @ 14e0:173a ==== 
 * signature: undefined __stdcall16far FUN_14e0_173a(void)
 * body: 14e0:173a-14e0:1790
 */

void __stdcall16far FUN_14e0_173a(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_2a [36];
  undefined4 local_6;
  
  puVar3 = (undefined1 *)CONCAT22(unaff_SS,local_2a);
  uVar2 = FUN_1010_0122(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
  iVar1 = FUN_14e0_0850(param_1,uVar2,puVar3);
  if (iVar1 != 0) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_14e0_0d30(local_2a,unaff_SS);
    FUN_1010_0592(local_6);
  }
  return;
}


