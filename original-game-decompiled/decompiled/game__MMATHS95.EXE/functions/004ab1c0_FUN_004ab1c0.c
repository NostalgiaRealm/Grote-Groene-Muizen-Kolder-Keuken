
/* ==== FUN_004ab1c0 @ 004ab1c0 ==== 
 * signature: undefined __stdcall FUN_004ab1c0(short param_1)
 * body: 004ab1c0-004ab227
 */

void FUN_004ab1c0(short param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0045d120(0,0xffffffff);
  *(undefined2 *)(*piVar1 + 4) = 2;
  piVar1 = *(int **)(*piVar1 + 0x16);
  *(undefined4 *)*piVar1 = 0;
  *(undefined2 *)(*piVar1 + 0x1e) = 0x10;
  *(short *)(*piVar1 + 0x20) = param_1;
  *(undefined2 *)(*piVar1 + 0x22) = 3;
  if (param_1 == 0x20) {
    *(undefined2 *)(*piVar1 + 0x24) = 8;
  }
  else if (param_1 == 0x10) {
    *(undefined2 *)(*piVar1 + 0x24) = 5;
  }
  *(undefined4 *)(*piVar1 + 0x26) = 0;
  *(undefined4 *)(*piVar1 + 0x2e) = 0;
  return;
}


