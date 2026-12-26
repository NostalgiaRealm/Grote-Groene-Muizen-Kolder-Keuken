
/* ==== FUN_0045d580 @ 0045d580 ==== 
 * signature: undefined __stdcall FUN_0045d580(short param_1)
 * body: 0045d580-0045d5bd
 */

void FUN_0045d580(short param_1)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = param_1 + -1;
  if ((-1 < sVar1) && (sVar1 < DAT_00518250)) {
    FUN_0045d550(param_1);
    puVar2 = (undefined4 *)(sVar1 * 4 + *DAT_00518254);
    FUN_0040b0f0((uint *)*puVar2);
    *puVar2 = 0;
  }
  return;
}


