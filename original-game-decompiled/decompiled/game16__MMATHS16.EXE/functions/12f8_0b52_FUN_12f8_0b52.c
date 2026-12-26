
/* ==== FUN_12f8_0b52 @ 12f8:0b52 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0b52(void)
 * body: 12f8:0b52-12f8:0c42
 */

void __stdcall16far FUN_12f8_0b52(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [8];
  undefined2 local_4;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 4);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x82);
    local_4 = *(undefined2 *)((int)uVar1 + 0x10);
    VALIDATERECT();
    GETWINDOWRECT((uint *)&UINT_1610_1740,local_c,unaff_SS);
    SETWINDOWPOS((uint *)&UINT_1610_1740,0x9f,0,0);
    SCREENTOCLIENT((uint *)&UINT_1610_1740,local_c,unaff_SS);
    SCREENTOCLIENT();
    if (*(char *)((int)*param_3 + 0x122) != '\0') {
      FUN_12f8_0a82(param_3);
    }
    INVALIDATERECT((uint *)&UINT_1610_1740,0,local_c,unaff_SS,local_4);
    return;
  }
  SETWINDOWPOS(unaff_CS,0x5f,0,0);
  if ((*(long *)((int)*param_3 + 0x18) == 0x10) &&
     (uVar3 = (undefined2)((ulong)*param_3 >> 0x10), iVar2 = (int)*param_3,
     *(int *)(iVar2 + 0x14) < *(int *)(iVar2 + 0x16))) {
    ENABLEWINDOW();
  }
  FUN_12f8_1616();
  INVALIDATERECT((uint *)&UINT_1610_1740,0,0,param_2);
  UPDATEWINDOW();
  return;
}


