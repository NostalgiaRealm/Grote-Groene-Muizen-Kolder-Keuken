
/* ==== FUN_004e8f40 @ 004e8f40 ==== 
 * signature: undefined __stdcall FUN_004e8f40(undefined4 param_1, ushort param_2)
 * body: 004e8f40-004e8f8d
 */

void FUN_004e8f40(undefined4 param_1,ushort param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_004011d0(param_1);
  if (iVar2 != 0) {
    bVar1 = FUN_00407b20(param_1,10);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_00498710(DAT_005125d4,param_1);
    }
  }
  FUN_004421c0(param_1,param_2 | 1);
  FUN_00438540(param_1);
  return;
}


