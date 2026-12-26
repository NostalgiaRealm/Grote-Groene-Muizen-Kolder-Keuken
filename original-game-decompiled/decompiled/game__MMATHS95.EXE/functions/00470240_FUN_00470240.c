
/* ==== FUN_00470240 @ 00470240 ==== 
 * signature: undefined4 __stdcall FUN_00470240(int * param_1)
 * body: 00470240-00470270
 */

undefined4 FUN_00470240(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  sVar1 = FUN_00417590(param_1);
  if ((sVar1 == 0) && (0 < *(int *)(*param_1 + 4))) {
    uVar2 = *(undefined4 *)(*param_1 + 0x1c);
    FUN_00437920(param_1,uVar2,0);
  }
  return uVar2;
}


