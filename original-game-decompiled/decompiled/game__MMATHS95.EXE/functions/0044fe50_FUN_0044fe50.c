
/* ==== FUN_0044fe50 @ 0044fe50 ==== 
 * signature: undefined4 __stdcall FUN_0044fe50(HWND param_1)
 * body: 0044fe50-0044ff08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0044fe50(HWND param_1)

{
  byte *pbVar1;
  bool bVar2;
  undefined3 extraout_var;
  int local_44;
  tagPAINTSTRUCT local_40;
  
  bVar2 = FUN_00441f80(param_1,&local_44,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (local_44 == DAT_005196e4) {
    DAT_00512f72._1_1_ = DAT_00512f72._1_1_ | 1;
    _DAT_00518384 = 0xffff;
    DAT_0051401e._0_1_ = (byte)DAT_0051401e | 0x40;
    return 1;
  }
  FUN_0044fbe0(param_1,local_44);
  DAT_00519710 = DAT_00519710 + 1;
  BeginPaint(param_1,&local_40);
  EndPaint(param_1,&local_40);
  DAT_00519710 = DAT_00519710 + -1;
  if (local_44 != DAT_005196fc) {
    pbVar1 = (byte *)(**(int **)(local_44 + 0x82) + 0x15);
    *pbVar1 = *pbVar1 | 1;
    _DAT_00518384 = 0xffff;
    DAT_0051401e._0_1_ = (byte)DAT_0051401e | 0x40;
  }
  return 1;
}


