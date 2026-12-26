
/* ==== FUN_12f8_0c70 @ 12f8:0c70 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0c70(void)
 * body: 12f8:0c70-12f8:0cb4;12f8:0cb6-12f8:0d48;12f8:0d4a-12f8:0daf
 */

void __stdcall16far FUN_12f8_0c70(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint *unaff_CS;
  undefined2 unaff_SS;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar6 = (int)*param_2;
    uVar3 = *(undefined4 *)(iVar6 + 4);
    iVar1 = *(int *)(iVar6 + 0x124);
    iVar2 = *(int *)(iVar6 + 0x18);
    iVar6 = *(int *)(iVar6 + 0x1a);
    if (((iVar2 == 0x10) && (iVar6 == 0)) || (*(char *)((int)*param_2 + 0x11) != (char)param_1)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    *(char *)((int)*param_2 + 0x11) = (char)param_1;
    if ((((iVar6 == 0 && iVar2 == 0) || ((iVar2 == 1 && (iVar6 == 0)))) ||
        ((iVar2 == 2 && (iVar6 == 0)))) ||
       (((iVar2 == 3 && (iVar6 == 0)) || ((iVar2 == 0x10 && (iVar6 == 0)))))) {
      if (param_1 == 0xff) {
        unaff_CS = (uint *)&UINT_1610_1740;
        iVar5 = GETFOCUS();
        if (iVar5 == iVar1) {
          uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar7 = (int)uVar3;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar7 + 0x82);
          if ((*(byte *)((int)uVar3 + 0x13) & 0x80) == 0) {
            unaff_CS = (uint *)&UINT_1610_1740;
            SETFOCUS((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d14);
          }
          else {
            unaff_CS = (uint *)0x1300;
            FUN_1300_1676(iVar5,iVar7,uVar8);
          }
        }
      }
      if (((((iVar2 != 0x10) || (iVar6 != 0)) || (param_1 != 0)) ||
          (uVar8 = (undefined2)((ulong)*param_2 >> 0x10), iVar5 = (int)*param_2,
          *(int *)(iVar5 + 0x14) < *(int *)(iVar5 + 0x16))) &&
         ((iVar5 = iVar1, ENABLEWINDOW(unaff_CS,param_1 != 0xff), iVar2 == 0x10 && (iVar6 == 0)))) {
        INVALIDATERECT((uint *)&UINT_1610_1740,0,0,0,iVar1);
        UPDATEWINDOW((uint *)&UINT_1610_1740,iVar1,iVar5);
      }
    }
    else if (bVar4) {
      FUN_12f8_0ad4(0,0,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
      return;
    }
  }
  return;
}


