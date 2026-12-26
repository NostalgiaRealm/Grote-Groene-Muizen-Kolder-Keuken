
/* ==== FUN_11d0_0408 @ 11d0:0408 ==== 
 * signature: undefined __stdcall16far FUN_11d0_0408(void)
 * body: 11d0:0408-11d0:051a
 */

void __stdcall16far FUN_11d0_0408(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_1610_2118;
  uVar1 = *(undefined2 *)0x86f6;
  *(int *)0x86f6 = *(int *)0x86f6 + 1;
  *(undefined2 *)0x8718 = uVar1;
  uVar2 = FUN_1158_12c8();
  uVar1 = DAT_1610_2118;
  *(undefined2 *)0x871a = uVar2;
  *(undefined2 *)0x871c = 0xffff;
  *(undefined4 *)0x871e = 0;
  *(undefined2 *)0x8726 = 0;
  *(undefined2 *)0x872c = 0;
  *(undefined2 *)0x8732 = 0;
  *(undefined2 *)0x8722 = 0xffff;
  *(undefined2 *)0x8724 = 0xffff;
  *(undefined2 *)0x8728 = 0xffff;
  *(undefined2 *)0x872a = 0xffff;
  *(undefined2 *)0x872e = 0xffff;
  *(undefined2 *)0x8730 = 0xffff;
  *(undefined2 *)0x8734 = 0xffff;
  *(undefined2 *)0x8736 = 0xffff;
  uVar2 = DAT_1610_2118;
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x86f2 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x86f2;
  uVar1 = *(undefined2 *)(iVar3 + 10);
  *(undefined2 *)0x8738 = *(undefined2 *)(iVar3 + 8);
  *(undefined2 *)0x873a = uVar1;
  uVar1 = DAT_1610_2118;
  *(undefined2 *)0x873c = *(undefined2 *)(iVar3 + 0x16);
  *(undefined2 *)0x873e = 0;
  *(undefined2 *)0x8740 = 0xffff;
  *(undefined2 *)0x8742 = 0xffff;
  FUN_11d0_147c(*(undefined4 *)0x8744);
  FUN_11d0_147c(*(undefined4 *)0x8748);
  FUN_11d0_147c(*(undefined4 *)0x874c);
  FUN_11d0_159e(*(undefined4 *)0x8750);
  FUN_11d0_159e(*(undefined4 *)0x8754);
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x26) & 0x10) != 0) {
    *(undefined2 *)0x8726 = 1;
  }
  return;
}


