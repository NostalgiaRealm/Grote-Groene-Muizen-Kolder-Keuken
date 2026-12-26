
/* ==== FUN_00438000 @ 00438000 ==== 
 * signature: undefined __stdcall FUN_00438000(uint * param_1)
 * body: 00438000-0043801f
 */

void FUN_00438000(uint *param_1)

{
  short sVar1;
  
  sVar1 = FUN_00417590((int *)param_1);
  if (sVar1 == 0) {
    *(undefined1 *)(*param_1 + 0x18) = 0;
    FUN_0040eb00(param_1);
  }
  return;
}


