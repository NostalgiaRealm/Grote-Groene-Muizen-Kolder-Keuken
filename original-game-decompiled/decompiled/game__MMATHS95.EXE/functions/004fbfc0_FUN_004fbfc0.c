
/* ==== FUN_004fbfc0 @ 004fbfc0 ==== 
 * signature: int __cdecl FUN_004fbfc0(undefined4 param_1, uint * param_2)
 * body: 004fbfc0-004fbfd9
 */

int __cdecl FUN_004fbfc0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004fbe60(param_2);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 1) = 1;
    iVar1 = 0;
  }
  return iVar1;
}


