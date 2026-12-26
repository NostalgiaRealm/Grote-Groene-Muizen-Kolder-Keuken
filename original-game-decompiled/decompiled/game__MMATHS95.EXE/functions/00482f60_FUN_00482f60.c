
/* ==== FUN_00482f60 @ 00482f60 ==== 
 * signature: undefined4 __stdcall FUN_00482f60(int * param_1, undefined4 * param_2)
 * body: 00482f60-00482fba
 */

undefined4 FUN_00482f60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *param_1;
  if ((*(short *)(iVar1 + 0x52) == 0x120f) && (*(short *)(iVar1 + 0x54) == 0xca1c)) {
    *param_2 = 1;
  }
  else {
    *param_2 = 0;
  }
  if ((*(short *)(iVar1 + 0x52) == 0x120f) && (*(short *)(iVar1 + 0x54) == 0xca1c)) {
    uVar2 = FUN_00482ee0(iVar1);
    if (uVar2 != 0xffff) {
      return 1;
    }
  }
  return 0;
}


