
/* ==== FUN_12e0_29c6 @ 12e0:29c6 ==== 
 * signature: undefined __cdecl16far FUN_12e0_29c6(void)
 * body: 12e0:29c6-12e0:2a8c
 */

void __cdecl16far FUN_12e0_29c6(void)

{
  long lVar1;
  undefined2 uVar2;
  
  FUN_1058_10aa();
  lVar1 = *(long *)0x87d8;
  while (lVar1 != -1) {
    FUN_1058_1132();
    lVar1 = *(long *)0x87d8;
  }
  FUN_1058_0a96(*(undefined4 *)0x8838,*(undefined4 *)0x883c);
  FUN_10d8_044c(*(undefined4 *)0x8794);
  uVar2 = DAT_1610_2156;
  *(undefined4 *)0x8794 = 0;
  FUN_1058_0a5e(*(undefined4 *)0x8848);
  FUN_1058_0a5e(*(undefined4 *)0x884c);
  FUN_1058_0a5e(*(undefined4 *)0x8788);
  FUN_1058_0a5e(*(undefined4 *)0x8774);
  FUN_12e0_26fe(*(undefined4 *)0x87a4);
  FUN_1058_0a5e(*(undefined4 *)0x87a0);
  FUN_1168_09c0(*(undefined4 *)0x879c);
  FUN_12e0_0a44(*(undefined4 *)0x8790);
  return;
}


