
/* ==== FUN_004eb270 @ 004eb270 ==== 
 * signature: int __stdcall FUN_004eb270(undefined4 * param_1)
 * body: 004eb270-004eb28b
 */

int FUN_004eb270(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(char *)(iVar1 + 0x1a);
}


