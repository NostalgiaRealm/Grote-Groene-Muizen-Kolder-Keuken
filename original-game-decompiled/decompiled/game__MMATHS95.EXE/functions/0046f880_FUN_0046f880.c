
/* ==== FUN_0046f880 @ 0046f880 ==== 
 * signature: undefined4 __stdcall FUN_0046f880(undefined4 param_1, byte * param_2, undefined4 param_3, uint param_4)
 * body: 0046f880-0046f8b0
 */

undefined4 FUN_0046f880(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0046ef80(param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (0 < iVar1) {
    uVar2 = FUN_0046f210(iVar1);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


