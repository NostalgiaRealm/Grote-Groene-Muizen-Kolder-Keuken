
/* ==== FUN_00470b80 @ 00470b80 ==== 
 * signature: undefined4 __stdcall FUN_00470b80(LPCVOID param_1)
 * body: 00470b80-00470ba6
 */

undefined4 FUN_00470b80(LPCVOID param_1)

{
  undefined4 uVar1;
  
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_004fce80(0,10);
    return 0;
  }
  uVar1 = FUN_00470c60(param_1);
  return uVar1;
}


