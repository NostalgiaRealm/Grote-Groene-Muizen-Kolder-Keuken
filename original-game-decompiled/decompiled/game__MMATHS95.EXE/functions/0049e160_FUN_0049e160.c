
/* ==== FUN_0049e160 @ 0049e160 ==== 
 * signature: undefined __stdcall FUN_0049e160(int * param_1)
 * body: 0049e160-0049e1c1
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0049e160(int *param_1)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_0049e9d0(*(short *)(*param_1 + 0x3e),4,local_8);
  if (iVar1 == 0) {
    local_8[0] = 0x20e;
  }
  if ((local_8[0] == 0x20e) || (local_8[0] == 0x210)) {
    local_8[1] = 0;
    FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x808,2,(DWORD_PTR)(local_8 + 1));
  }
  return;
}


