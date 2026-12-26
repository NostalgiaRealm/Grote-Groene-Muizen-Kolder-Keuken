
/* ==== FUN_1018_0d46 @ 1018:0d46 ==== 
 * signature: undefined __stdcall16far FUN_1018_0d46(void)
 * body: 1018:0d46-1018:0de6
 */

void __stdcall16far FUN_1018_0d46(void)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1018_0de8(0x914a,0x1608);
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)0x9152 + 0x1c);
  DAT_1610_27e6 = *(undefined4 *)(*piVar1 + 2);
  DAT_1610_27ea = *(undefined4 *)(*piVar1 + 6);
  FUN_1018_0876();
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1701) = *(undefined1 *)((int)DAT_1610_29f8 + 0x16fe);
  if (DAT_1610_2e36 != '\0') {
    DAT_1610_2e36 = '\0';
    FUN_1178_1150();
  }
  FUN_1018_0596((undefined4 *)&DAT_1610_27e6,0x1610);
  FUN_1010_0592(local_6);
  if (DAT_1610_2e26 != '\0') {
    DAT_1610_2e26 = '\0';
    FUN_1290_04fe();
  }
  return;
}


