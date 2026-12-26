
/* ==== FUN_15a0_0530 @ 15a0:0530 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0530(void)
 * body: 15a0:0530-15a0:0582;15a0:0584-15a0:0592
 */

int __stdcall16far FUN_15a0_0530(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = DAT_1610_2d14;
  iVar1 = GETMENU();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar3 = 0;
    iVar1 = GETMENUITEMCOUNT((uint *)&UINT_1610_1740,iVar1,uVar4);
    if (0 < iVar1) {
      do {
        iVar2 = GETMENUITEMID((uint *)&UINT_1610_1740,iVar3);
        if (iVar2 == -1) {
          iVar2 = GETSUBMENU((uint *)&UINT_1610_1740,iVar3);
          if (iVar2 == (int)param_1) {
            return iVar3 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return -1;
}


