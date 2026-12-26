
/* ==== FUN_1270_0ae0 @ 1270:0ae0 ==== 
 * signature: undefined __cdecl16far FUN_1270_0ae0(void)
 * body: 1270:0ae0-1270:0bc3
 */

void __cdecl16far FUN_1270_0ae0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1248_0d98(0,0x40000);
  uVar1 = DAT_1610_07a2;
  DAT_1610_07a2 = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(int *)((int)DAT_1610_2944 + 6) < 0) {
    if (DAT_1610_019c != 0) {
      FUN_1308_095c(DAT_1610_019c,(int)DAT_1610_2944 + 0x20,uVar2);
      FUN_10f0_0f02(DAT_1610_019c);
    }
    if (DAT_1610_01a4 != 0) {
      FUN_1308_095c(DAT_1610_01a4,(int)DAT_1610_2944 + 0x3a);
      FUN_10f0_17d6(DAT_1610_01a4);
    }
    if (DAT_1610_01a0 != 0) {
      FUN_1308_095c(DAT_1610_01a0,(int)DAT_1610_2944 + 0x3e);
      FUN_10f0_07ca(DAT_1610_01a0);
    }
  }
  FUN_1060_0db4(*(undefined2 *)0x9024,DAT_1610_07f6);
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (DAT_1610_2676 == 0) {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = 0;
  }
  else {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = *(undefined2 *)0x9024;
  }
  *(undefined4 *)((int)DAT_1610_2944 + 0x30) = DAT_1610_2684;
  FUN_1278_0380(DAT_1610_2682,DAT_1610_2680);
  DAT_1610_07a2 = uVar1;
  return;
}


