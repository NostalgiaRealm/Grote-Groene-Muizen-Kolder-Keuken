
/* ==== FUN_00457e40 @ 00457e40 ==== 
 * signature: undefined4 __stdcall FUN_00457e40(int * param_1)
 * body: 00457e40-00457e5c
 */

undefined4 FUN_00457e40(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 8);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),'\x01' - (*(char *)(iVar1 + 0x6e) == '\0'));
  }
  return 0;
}


