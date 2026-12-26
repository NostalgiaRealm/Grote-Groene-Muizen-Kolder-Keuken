
/* ==== FUN_004a50b0 @ 004a50b0 ==== 
 * signature: undefined __stdcall FUN_004a50b0(int * param_1)
 * body: 004a50b0-004a50fd
 */

void FUN_004a50b0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0040eb00(*(uint **)(iVar1 + 0x34));
    FUN_0040eb00(*(uint **)(iVar1 + 0x38));
    FUN_0040eb00(*(uint **)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_0040a110(param_1[1]);
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xf7;
  }
  return;
}


