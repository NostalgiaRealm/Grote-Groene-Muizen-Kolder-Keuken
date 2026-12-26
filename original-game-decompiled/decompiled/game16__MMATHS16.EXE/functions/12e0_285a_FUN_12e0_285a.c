
/* ==== FUN_12e0_285a @ 12e0:285a ==== 
 * signature: undefined __cdecl16far FUN_12e0_285a(void)
 * body: 12e0:285a-12e0:29c5
 */

void __cdecl16far FUN_12e0_285a(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_12e0_27ca();
  uVar4 = FUN_1150_15a6(0xff013f);
  uVar1 = DAT_1610_2156;
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  *(undefined2 *)0x879c = (int)uVar4;
  *(undefined2 *)0x879e = uVar3;
  uVar2 = FUN_12e0_27b8();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x87a0 = uVar2;
  *(undefined2 *)0x87a2 = uVar3;
  uVar2 = FUN_12e0_278a();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x87a4 = uVar2;
  *(undefined2 *)0x87a6 = uVar3;
  FUN_11a0_0ca4(uVar2,uVar3);
  FUN_1058_0bd6();
  *(undefined4 *)0x8778 = 4000;
  uVar4 = FUN_1068_082c();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8774 = (int)uVar4;
  *(undefined2 *)0x8776 = (int)((ulong)uVar4 >> 0x10);
  *(undefined4 *)0x877c = 0;
  *(undefined4 *)0x8780 = 0;
  FUN_1120_0e94(0x26,0,0x87d8,uVar1);
  uVar4 = FUN_1068_082c();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8788 = (int)uVar4;
  *(undefined2 *)0x878a = (int)((ulong)uVar4 >> 0x10);
  uVar4 = FUN_1010_0446(0,uVar4);
  uVar1 = DAT_1610_2156;
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  *(undefined2 *)0x878c = (int)uVar4;
  *(undefined2 *)0x878e = uVar3;
  *(undefined4 *)0x87d8 = 0xffffffff;
  *(undefined2 *)0x87f6 = 0;
  *(undefined4 *)&DAT_1610_881e = 0;
  *(undefined4 *)0x880e = 0;
  *(undefined4 *)0x8832 = 0;
  *(undefined4 *)0x8836 = 0x20004;
  *(undefined2 *)0x883a = 0;
  *(undefined2 *)0x8854 = 0xffff;
  *(undefined1 *)0x8856 = 0x2c;
  uVar2 = FUN_11a0_080e();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8794 = uVar2;
  *(undefined2 *)0x8796 = uVar3;
  uVar2 = FUN_11a0_080e();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8798 = uVar2;
  *(undefined2 *)0x879a = uVar3;
  *(undefined2 *)0x8842 = 0x20;
  *(undefined2 *)0x8844 = 0;
  *(undefined2 *)0x8846 = 0;
  uVar2 = FUN_12e0_284a();
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8848 = uVar2;
  *(undefined2 *)0x884a = uVar3;
  *(undefined4 *)0x884c = 0;
  *(undefined4 *)0x8850 = 0xffffffff;
  FUN_12e0_1f3c();
  FUN_12e0_12ea();
  FUN_12e0_3392();
  FUN_12e0_2df4();
  return;
}


