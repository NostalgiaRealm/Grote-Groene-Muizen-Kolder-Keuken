
/* ==== FUN_10009d30 @ 10009d30 ==== 
 * signature: undefined __cdecl FUN_10009d30(int param_1)
 * body: 10009d30-10009d99
 */

void __cdecl FUN_10009d30(int param_1)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_100098f0(*(int **)(param_1 + 0x40));
    do {
      do {
      } while ((*(uint *)(*(int *)(param_1 + 100) + 0x10) & 1) == 0);
    } while ((*(uint *)(*(int *)(param_1 + 0x68) + 0x10) & 1) == 0);
    FUN_10009970(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 100));
    FUN_10009970(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x68));
    FUN_10009980(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


