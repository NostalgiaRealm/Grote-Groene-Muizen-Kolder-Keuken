
/* ==== FUN_0045c510 @ 0045c510 ==== 
 * signature: undefined __stdcall FUN_0045c510(uint * param_1)
 * body: 0045c510-0045c542
 */

void FUN_0045c510(uint *param_1)

{
  short sVar1;
  
  if ((param_1 != (uint *)0x0) && (param_1 != DAT_005181f8)) {
    if ((*param_1 != 0xffff) && (sVar1 = *(short *)(*param_1 + 6), sVar1 != 0)) {
      FUN_0045d550(sVar1);
    }
    FUN_0040b0f0(param_1);
  }
  return;
}


