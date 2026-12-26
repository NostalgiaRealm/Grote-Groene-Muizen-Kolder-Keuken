
/* ==== FUN_004b72f0 @ 004b72f0 ==== 
 * signature: undefined4 __stdcall FUN_004b72f0(undefined2 param_1, int * param_2)
 * body: 004b72f0-004b7333
 */

undefined4 FUN_004b72f0(undefined2 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sStack_2;
  
  iVar2 = 0;
  uVar1 = FUN_0042a500(param_1);
  sStack_2 = (short)((uint)uVar1 >> 0x10);
  while (sStack_2 != 0) {
    iVar2 = iVar2 + 1;
    uVar1 = FUN_004292f0(uVar1);
    sStack_2 = (short)((uint)uVar1 >> 0x10);
  }
  *param_2 = iVar2;
  return 0;
}


