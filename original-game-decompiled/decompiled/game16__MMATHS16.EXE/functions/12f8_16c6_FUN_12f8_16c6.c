
/* ==== FUN_12f8_16c6 @ 12f8:16c6 ==== 
 * signature: undefined __stdcall16far FUN_12f8_16c6(void)
 * body: 12f8:16c6-12f8:16f8
 */

void __stdcall16far FUN_12f8_16c6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = *(int *)((int)*param_1 + 0x124);
  if (iVar1 != 0) {
    uVar3 = 0x16e1;
    iVar2 = GETFOCUS();
    if (iVar2 == iVar1) {
      uVar3 = DAT_1610_2d14;
      SETFOCUS((uint *)&UINT_1610_1740,DAT_1610_2d14);
    }
    DESTROYWINDOW((uint *)&UINT_1610_1740,iVar1,uVar3);
  }
  return;
}


