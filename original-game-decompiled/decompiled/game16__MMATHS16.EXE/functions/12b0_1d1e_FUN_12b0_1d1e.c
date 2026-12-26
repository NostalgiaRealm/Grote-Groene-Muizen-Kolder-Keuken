
/* ==== FUN_12b0_1d1e @ 12b0:1d1e ==== 
 * signature: undefined __stdcall16far FUN_12b0_1d1e(void)
 * body: 12b0:1d1e-12b0:1dab
 */

undefined2 __stdcall16far
FUN_12b0_1d1e(undefined2 *param_1,int *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined2 local_4;
  
  lVar2 = CONCAT22(DAT_1610_0668,DAT_1610_0666);
  DAT_1610_066c = DAT_1610_066c + 1;
  iVar1 = DAT_1610_066a;
  if (DAT_1610_066c != 1) {
    iVar1 = FUN_1078_0e9c(0x428,0,2);
    if (iVar1 == 0) {
      DAT_1610_066c = DAT_1610_066c + -1;
      lVar2 = 0;
    }
    else {
      lVar2 = GLOBALLOCK();
    }
  }
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  FUN_12b0_1c12(lVar2,param_3,param_4);
  *param_2 = iVar1;
  *param_1 = (int)lVar2;
  ((undefined2 *)param_1)[1] = local_4;
  if (((iVar1 != 0) && (lVar2 != 0)) && (DAT_1610_2d3c != 0)) {
    return 1;
  }
  return 0;
}


