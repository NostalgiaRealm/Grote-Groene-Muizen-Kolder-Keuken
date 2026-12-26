
/* ==== FUN_0045d0d0 @ 0045d0d0 ==== 
 * signature: bool __stdcall FUN_0045d0d0(short param_1)
 * body: 0045d0d0-0045d11d
 */

bool FUN_0045d0d0(short param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0040ac10(0x40e);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0x300;
    *(undefined2 *)(*piVar1 + 8) = 0x100;
  }
  *(int **)(*DAT_00518254 + (short)(param_1 + -1) * 4) = piVar1;
  return (bool)('\x01' - (piVar1 == (int *)0x0));
}


