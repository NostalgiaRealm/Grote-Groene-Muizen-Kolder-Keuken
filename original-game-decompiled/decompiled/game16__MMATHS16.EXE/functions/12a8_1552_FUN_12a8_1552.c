
/* ==== FUN_12a8_1552 @ 12a8:1552 ==== 
 * signature: undefined __cdecl16far FUN_12a8_1552(void)
 * body: 12a8:1552-12a8:16e9
 */

void __cdecl16far FUN_12a8_1552(void)

{
  int *piVar1;
  undefined2 unaff_CS;
  uint *puVar2;
  uint *puVar3;
  
  if (DAT_1610_07d8 != 0) {
    unaff_CS = 0x10e0;
    FUN_10e0_08d6((int)DAT_1610_07d8,(int)((ulong)DAT_1610_07d8 >> 0x10));
    DAT_1610_07d8 = 0;
  }
  if (DAT_1610_07dc != 0) {
    unaff_CS = 0x10e0;
    FUN_10e0_08d6((int)DAT_1610_07dc,(int)((ulong)DAT_1610_07dc >> 0x10));
    DAT_1610_07dc = 0;
  }
  if (DAT_1610_07e0 != 0) {
    unaff_CS = 0x10e0;
    FUN_10e0_08d6((int)DAT_1610_07e0,(int)((ulong)DAT_1610_07e0 >> 0x10));
    DAT_1610_07e0 = 0;
  }
  if (DAT_1610_0800 != 0) {
    unaff_CS = 0x1080;
    FUN_1080_09e4((int)DAT_1610_0800,(int)((ulong)DAT_1610_0800 >> 0x10));
    DAT_1610_0800 = 0;
  }
  if (DAT_1610_0804 != 0) {
    unaff_CS = 0x1080;
    FUN_1080_09e4((int)DAT_1610_0804,(int)((ulong)DAT_1610_0804 >> 0x10));
    DAT_1610_0804 = 0;
  }
  if (*(long *)0x6ca8 != 0) {
    FUN_1010_0592(0x6da8,0x1608);
    unaff_CS = 0x1250;
    FUN_1250_00f0(0x6da8,0x1608);
  }
  FUN_12a8_0ac2();
  FUN_12b0_1120();
  if (DAT_1610_07f8 != 0) {
    unaff_CS = DAT_1610_006e;
    RELEASEDC(0x12b0,DAT_1610_07f8);
    DAT_1610_07f8 = 0;
  }
  puVar2 = (uint *)0x12b0;
  FUN_12b0_0636(unaff_CS);
  if (((int *)DAT_1610_2ae0)[1] != 0 || *DAT_1610_2ae0 != 0) {
    puVar2 = (uint *)0x12a0;
    FUN_12a0_0ef8(*DAT_1610_2ae0,((int *)DAT_1610_2ae0)[1]);
    piVar1 = DAT_1610_2ae0;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if (DAT_1610_0810 != 0) {
    puVar2 = (uint *)0x1060;
    FUN_1060_0d6e((int)DAT_1610_0810,(int)((ulong)DAT_1610_0810 >> 0x10));
    DAT_1610_0810 = 0;
  }
  puVar3 = puVar2;
  if (DAT_1610_080c != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar2,DAT_1610_080c);
    DAT_1610_080c = 0;
  }
  puVar2 = puVar3;
  if (DAT_1610_080a != 0) {
    puVar2 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar3,DAT_1610_080a);
    DAT_1610_080a = 0;
  }
  if (DAT_1610_080e != 0) {
    DELETEOBJECT(puVar2,DAT_1610_080e);
    DAT_1610_080e = 0;
  }
  if (DAT_1610_07c4 != 0) {
    FUN_1138_005a((int)DAT_1610_07c4,(int)((ulong)DAT_1610_07c4 >> 0x10));
    DAT_1610_07c4 = 0;
  }
  if (DAT_1610_07c8 != 0) {
    FUN_1138_005a((int)DAT_1610_07c8,(int)((ulong)DAT_1610_07c8 >> 0x10));
    DAT_1610_07c8 = 0;
  }
  FUN_1328_00e2();
  return;
}


