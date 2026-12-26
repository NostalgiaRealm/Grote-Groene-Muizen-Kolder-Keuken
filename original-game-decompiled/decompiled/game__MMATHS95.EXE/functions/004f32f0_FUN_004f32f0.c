
/* ==== FUN_004f32f0 @ 004f32f0 ==== 
 * signature: HACCEL __stdcall FUN_004f32f0(HACCEL param_1, undefined2 param_2, undefined2 param_3)
 * body: 004f32f0-004f3363
 */

HACCEL FUN_004f32f0(HACCEL param_1,undefined2 param_2,undefined2 param_3)

{
  int cAccelEntries;
  
  cAccelEntries = FUN_004f32d0(param_1);
  FUN_004ff9ec();
  if (&stack0x00000000 != (undefined1 *)0x14) {
    if (cAccelEntries != 0) {
      CopyAcceleratorTableA(param_1,(LPACCEL)&stack0xffffffec,cAccelEntries);
    }
    *(undefined2 *)(&stack0xfffffff0 + cAccelEntries * 6) = param_3;
    *(undefined2 *)(&stack0xffffffee + cAccelEntries * 6) = param_2;
    (&stack0xffffffec)[cAccelEntries * 6] = 0xb;
    param_1 = CreateAcceleratorTableA((LPACCEL)&stack0xffffffec,cAccelEntries + 1);
  }
  return param_1;
}


