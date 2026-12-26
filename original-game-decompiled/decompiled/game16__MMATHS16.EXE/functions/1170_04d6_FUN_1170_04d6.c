
/* ==== FUN_1170_04d6 @ 1170:04d6 ==== 
 * signature: undefined __stdcall16far FUN_1170_04d6(void)
 * body: 1170:04d6-1170:050d
 */

void __stdcall16far FUN_1170_04d6(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  *(undefined2 *)&DAT_1610_00c8 = 1;
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_0650 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_0650;
  SETPALETTEENTRIES(unaff_CS,iVar1 + 4,uVar2,*(undefined2 *)(iVar1 + 2),0);
  if (param_1 != 0) {
    FUN_1068_0092(1);
  }
  return;
}


