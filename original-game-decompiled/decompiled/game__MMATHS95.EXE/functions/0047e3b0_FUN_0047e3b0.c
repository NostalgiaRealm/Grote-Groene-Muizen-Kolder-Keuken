
/* ==== FUN_0047e3b0 @ 0047e3b0 ==== 
 * signature: undefined __stdcall FUN_0047e3b0(int param_1)
 * body: 0047e3b0-0047e478
 */

void FUN_0047e3b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  ushort uVar4;
  short sVar5;
  
  for (uVar4 = (ushort)(DAT_005183a8 != 0);
      ((short)uVar4 < (short)DAT_0051872c && ((&DAT_0050eb50)[(short)uVar4] != param_1));
      uVar4 = uVar4 + 1) {
  }
  if ((uVar4 != DAT_0051872c) && (DAT_0051872c != 0)) {
    puVar1 = &DAT_0050eb50 + (short)uVar4;
    piVar2 = *(int **)(*(int *)*DAT_005145a8 + 6 + (short)uVar4 * 6);
    iVar3 = GetMenuItemCount((HMENU)*puVar1);
    sVar5 = (short)iVar3;
    while (sVar5 != 0) {
      sVar5 = sVar5 + -1;
      DeleteMenu((HMENU)*puVar1,(int)sVar5,0x400);
    }
    sVar5 = FUN_0047ddf0((int)piVar2,*(short *)*piVar2,0);
    FUN_0047df40(piVar2,(HMENU)*puVar1,CONCAT22(extraout_var,sVar5 << 8),0);
    SetFocus(DAT_00514408);
  }
  return;
}


