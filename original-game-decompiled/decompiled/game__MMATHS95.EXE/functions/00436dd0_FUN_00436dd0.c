
/* ==== FUN_00436dd0 @ 00436dd0 ==== 
 * signature: int __stdcall FUN_00436dd0(int * param_1)
 * body: 00436dd0-00436de1
 */

int FUN_00436dd0(int *param_1)

{
  return *(int *)(*param_1 + 8) - (int)*(short *)(*param_1 + 0x10);
}


