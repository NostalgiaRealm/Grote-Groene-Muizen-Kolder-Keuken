
/* ==== FUN_004fabe0 @ 004fabe0 ==== 
 * signature: undefined __cdecl FUN_004fabe0(undefined4 param_1, int param_2)
 * body: 004fabe0-004fac01
 */

void __cdecl FUN_004fabe0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (((*(char *)(param_2 + 10) == '\x01') || (*(char *)(param_2 + 10) == '\x02')) &&
     (piVar1 = *(int **)(param_2 + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(char *)(param_2 + 0xb) = *(char *)(param_2 + 0xb) + '\x01';
  return;
}


