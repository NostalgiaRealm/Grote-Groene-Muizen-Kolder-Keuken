
/* ==== FUN_1368_0794 @ 1368:0794 ==== 
 * signature: undefined __cdecl16far FUN_1368_0794(void)
 * body: 1368:0794-1368:080d
 */

void __cdecl16far FUN_1368_0794(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
    unaff_CS = (uint *)0x1060;
    FUN_1060_0ee8();
  }
  iVar1 = *(int *)((int)DAT_1610_07f2 + 0x42);
  puVar4 = unaff_CS;
  if (iVar1 != 0) {
    puVar4 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(unaff_CS,iVar1);
    *(undefined2 *)((int)DAT_1610_07f2 + 0x42) = 0;
  }
  uVar5 = 0xd;
  uVar6 = DAT_1610_07f6;
  uVar3 = GETSTOCKOBJECT(puVar4,0xd,DAT_1610_07f6,0);
  uVar3 = FUN_1060_0db4(uVar3,uVar5);
  FUN_1098_0556(uVar3,uVar6);
  *(undefined2 *)((int)DAT_1610_07f2 + 0xf0) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
  bVar2 = (byte)DAT_1610_07e6;
  DAT_1610_07e6 = 1;
  FUN_10f8_0a64();
  DAT_1610_07e6 = (uint)bVar2;
  return;
}


