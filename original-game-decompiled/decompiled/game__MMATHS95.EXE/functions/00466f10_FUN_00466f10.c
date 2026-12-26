
/* ==== FUN_00466f10 @ 00466f10 ==== 
 * signature: undefined __stdcall FUN_00466f10(short param_1, undefined1 param_2)
 * body: 00466f10-00466f3e
 */

void FUN_00466f10(short param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_00423250(0x20,6,(int)param_1);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)(*piVar1 + 0x14) = 0xffff;
    *(undefined2 *)(*piVar1 + 0x16) = 0;
    *(undefined1 *)(*piVar1 + 0x18) = param_2;
  }
  return;
}


