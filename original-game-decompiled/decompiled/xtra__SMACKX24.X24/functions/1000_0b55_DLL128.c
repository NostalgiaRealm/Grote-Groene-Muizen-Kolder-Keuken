
/* ==== DLL128 @ 1000:0b55 ==== 
 * signature: undefined __stdcall16near DLL128(undefined2 param_1, undefined4 param_2)
 * body: 1000:0b55-1000:0b58
 */

/* WARNING: Unable to track spacebase fully for stack */

void DLL128(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
  FUN_1000_0b59();
  iVar1 = (int)&param_2 + 2;
  FUN_1000_0b93();
  *(undefined4 *)((int)&param_2 + iVar1) = param_2;
  return;
}


