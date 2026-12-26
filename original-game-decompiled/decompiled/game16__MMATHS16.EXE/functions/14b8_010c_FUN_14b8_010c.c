
/* ==== FUN_14b8_010c @ 14b8:010c ==== 
 * signature: undefined __stdcall16far FUN_14b8_010c(void)
 * body: 14b8:010c-14b8:0154;14b8:0156-14b8:0176
 */

void __stdcall16far FUN_14b8_010c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = FUN_14b8_0080(uVar3,uVar4);
  if ((-1 < iVar2) && (iVar2 = *(int *)(iVar2 * 8 + 0x4c46), iVar2 != 0)) {
    FUN_1008_6ae0(uVar3,uVar4);
    INVALIDATERECT(0x1008,0,0,0,iVar2);
    UPDATEWINDOW((uint *)&UINT_1610_1740,iVar2);
    return;
  }
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_1 + 0x82);
  FUN_1008_6a9a(uVar3,uVar4,*(undefined2 *)((int)uVar1 + 0x10));
  return;
}


