
/* ==== FUN_1330_01b6 @ 1330:01b6 ==== 
 * signature: undefined __cdecl16far FUN_1330_01b6(void)
 * body: 1330:01b6-1330:0240
 */

bool __cdecl16far FUN_1330_01b6(void)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  
  DAT_1610_267c = *(undefined4 *)((int)DAT_1610_2944 + 0x30);
  bVar1 = FUN_1268_02fc();
  (*DAT_1610_2a40)(0x1268,bVar1,0x1f00,0x1608);
  FUN_10a8_019c(bVar1,0,0x1f00,0x1608);
  uVar3 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar2 = (int)DAT_1610_2944;
  DAT_1610_2688 = *(int *)(iVar2 + 0x32) - DAT_1610_267c._2_2_;
  DAT_1610_2678 = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(iVar2 + 0x30) = DAT_1610_267c;
  *(undefined4 *)((int)DAT_1610_07f2 + 0x2e) = *(undefined4 *)((int)DAT_1610_2944 + 0x30);
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar2 = (int)DAT_1610_07f2;
  if (*(int *)(iVar2 + 10) != 0) {
    FUN_1360_058a(iVar2 + 0x2e,uVar3,iVar2 + 0x30,uVar3);
  }
  return (bVar1 & 1) == 0;
}


