
/* ==== FUN_004444e0 @ 004444e0 ==== 
 * signature: undefined __stdcall FUN_004444e0(uint * param_1)
 * body: 004444e0-00444538
 */

void FUN_004444e0(uint *param_1)

{
  uint uVar1;
  
  if (((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 != 0)) && (uVar1 != 0xffff)) {
    if (*(HGDIOBJ *)(uVar1 + 0x1c) != (HGDIOBJ)0x0) {
      FUN_00413d00(*(HGDIOBJ *)(uVar1 + 0x1c));
    }
    FUN_0040b0f0(*(uint **)(*param_1 + 6));
    FUN_0040b0f0(*(uint **)(*param_1 + 10));
    FUN_0040b0f0(*(uint **)(*param_1 + 0x10));
    FUN_00413ed0(*(uint **)(*param_1 + 2));
    FUN_0040b0f0(param_1);
  }
  return;
}


