
/* ==== FUN_10f8_0a38 @ 10f8:0a38 ==== 
 * signature: undefined __cdecl16far FUN_10f8_0a38(void)
 * body: 10f8:0a38-10f8:0a63
 */

void __cdecl16far FUN_10f8_0a38(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  if (*(int *)&DAT_1610_2d68 != 0) {
    uVar3 = *(undefined2 *)&DAT_1610_2d68;
    BRINGWINDOWTOTOP();
    uVar2 = *(undefined2 *)&DAT_1610_2d68;
    uVar1 = GETDLGITEM((uint *)&UINT_1610_1740,2);
    SETFOCUS((uint *)&UINT_1610_1740,uVar1,uVar2,uVar3,uVar4);
  }
  return;
}


