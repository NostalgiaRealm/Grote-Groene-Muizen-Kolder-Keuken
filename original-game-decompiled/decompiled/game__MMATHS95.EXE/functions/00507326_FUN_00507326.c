
/* ==== FUN_00507326 @ 00507326 ==== 
 * signature: undefined4 __stdcall FUN_00507326(int * param_1)
 * body: 00507326-00507365
 */

undefined4 FUN_00507326(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (((param_1[3] & 0x40U) == 0) && ((param_1[3] & 0x83U) != 0)) {
    uVar2 = FUN_00506461(param_1);
    FUN_00507382(param_1);
    iVar1 = FUN_004ff091(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_00504423(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


