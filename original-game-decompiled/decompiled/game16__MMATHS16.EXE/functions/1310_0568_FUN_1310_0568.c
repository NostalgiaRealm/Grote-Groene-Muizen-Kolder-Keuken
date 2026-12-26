
/* ==== FUN_1310_0568 @ 1310:0568 ==== 
 * signature: undefined __stdcall16far FUN_1310_0568(void)
 * body: 1310:0568-1310:05bc;1310:05be-1310:05d7
 */

int __stdcall16far FUN_1310_0568(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  code *pcVar3;
  int iVar4;
  
  iVar4 = 0x578;
  iVar2 = GETCAPTURE();
  iVar1 = *(int *)&DAT_1610_01b4;
  *(int *)&DAT_1610_01b4 = param_1;
  if (param_1 == 0) {
    if (iVar2 == 0) {
      pcVar3 = (code *)0x0;
    }
    else {
      iVar4 = iVar2;
      pcVar3 = (code *)GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
    }
    if (((iVar1 != 0) && (pcVar3 == FUN_1300_1864)) ||
       ((iVar1 != 0 && (*(int *)&DAT_1610_2d14 == iVar2)))) {
      RELEASECAPTURE((uint *)&UINT_1610_1740,iVar4);
    }
  }
  else if ((iVar1 == 0) && (iVar2 == 0)) {
    SETCAPTURE((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d14);
  }
  return iVar1;
}


