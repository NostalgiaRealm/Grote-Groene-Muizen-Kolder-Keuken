
/* ==== FUN_0045a1c0 @ 0045a1c0 ==== 
 * signature: undefined4 __stdcall FUN_0045a1c0(int * param_1, undefined2 param_2)
 * body: 0045a1c0-0045a22d
 */

uint FUN_0045a1c0(int *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  switch(param_2) {
  case 0xe5:
    FUN_00457da0(piVar1,'\x01');
    break;
  default:
    return (uint)piVar1 & 0xffffff00;
  case 0x16a:
    FUN_00457da0(piVar1,'\0');
    break;
  case 0x19d:
    FUN_00499bb0(piVar1);
    break;
  case 0x19e:
    FUN_00499c00(piVar1);
    break;
  case 0x1bd:
    FUN_0046e4a0((int)param_1);
  }
  FUN_004106f0((int *)0x0);
  uVar2 = FUN_00412800();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


