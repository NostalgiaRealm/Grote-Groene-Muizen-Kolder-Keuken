
/* ==== FUN_0040fea0 @ 0040fea0 ==== 
 * signature: uint __stdcall FUN_0040fea0(short param_1, undefined4 param_2, undefined2 param_3)
 * body: 0040fea0-0040fedb
 */

uint FUN_0040fea0(short param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = DAT_005108f8;
  uVar3 = FUN_0040fb70(param_1,param_2,param_3);
  uVar1 = (undefined1)uVar3;
  if (DAT_005108fc == 0) {
    uVar3 = FUN_00410190();
  }
  DAT_005108f8 = uVar2;
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar1);
}


