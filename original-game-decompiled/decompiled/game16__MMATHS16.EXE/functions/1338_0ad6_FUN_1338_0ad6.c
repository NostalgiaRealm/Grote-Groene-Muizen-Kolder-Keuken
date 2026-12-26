
/* ==== FUN_1338_0ad6 @ 1338:0ad6 ==== 
 * signature: undefined __stdcall16far FUN_1338_0ad6(void)
 * body: 1338:0ad6-1338:0b1c;1338:0b1e-1338:0b28;1338:0b2a-1338:0b88
 */

void __stdcall16far FUN_1338_0ad6(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  iVar2 = 0;
  FUN_1010_0592((int)*(undefined4 *)&DAT_1610_2958,
                (int)((ulong)*(undefined4 *)&DAT_1610_2958 >> 0x10));
  FUN_1098_0556(0,*(undefined2 *)&DAT_1610_05b0);
  if (*(int *)0x5ac == 0) {
    if (*(int *)&DAT_1610_2d30 == 3) {
      iVar2 = ESCAPE(0x1098,0,0,0,0,0,1);
    }
    else {
      iVar2 = ENDPAGE(0x1098,*(undefined2 *)&DAT_1610_05b0,uVar3);
    }
  }
  else {
    iVar1 = ISRECTEMPTY(0x1098,0x29a0);
    while (iVar1 == 0) {
      uVar3 = 0;
      iVar2 = ESCAPE((uint *)&UINT_1610_1740,0x29a0,unaff_SS,0,0,0,3);
      if (iVar2 == 0) {
        iVar2 = -1;
      }
      iVar1 = ISRECTEMPTY(uVar3,0x29a0);
    }
  }
  *(undefined2 *)0x5c8 = 0;
  if ((*(int *)*(undefined4 *)&DAT_1610_2c0c == 0) && ((iVar2 < 0 || (*(int *)&DAT_1610_268e != 0)))
     ) {
    *(int *)*(undefined4 *)&DAT_1610_2c0c = 0x80;
  }
  return;
}


