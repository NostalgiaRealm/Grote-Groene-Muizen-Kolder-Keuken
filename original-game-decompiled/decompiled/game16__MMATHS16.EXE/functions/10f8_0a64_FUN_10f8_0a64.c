
/* ==== FUN_10f8_0a64 @ 10f8:0a64 ==== 
 * signature: undefined __cdecl16far FUN_10f8_0a64(void)
 * body: 10f8:0a64-10f8:0a8e;10f8:0a90-10f8:0ac9
 */

void __cdecl16far FUN_10f8_0a64(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  if (DAT_1610_07e6 == 0) {
    FUN_1098_01cc();
  }
  else {
    uVar4 = DAT_1610_07f6;
    uVar1 = SELECTOBJECT(unaff_CS,DAT_1610_2d36);
    *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = 0;
    DELETEOBJECT((uint *)&UINT_1610_1740,uVar1,uVar4);
  }
  iVar3 = 0;
  do {
    uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar2 = (int)DAT_1610_07f2 + iVar3;
    if (*(int *)(iVar2 + 0x4a) != 0) {
      if ((*(byte *)(iVar2 + 0x46) & 1) == 0) {
        FUN_1080_0000(*(undefined2 *)(iVar2 + 0x4a));
      }
      *(undefined2 *)((int)DAT_1610_07f2 + iVar3 + 0x4a) = 0;
    }
    iVar3 = iVar3 + 0x12;
  } while (iVar3 < 0x90);
  return;
}


