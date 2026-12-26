
/* ==== FUN_1000a980 @ 1000a980 ==== 
 * signature: undefined __cdecl FUN_1000a980(int param_1, int param_2)
 * body: 1000a980-1000a9af
 */

void __cdecl FUN_1000a980(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x480) + param_2;
  *(uint *)(param_1 + 0x480) = uVar1;
  if (*(uint *)(param_1 + 0x4c0) < uVar1) {
    *(uint *)(param_1 + 0x4c0) = uVar1;
  }
  radmalloc(param_2);
  return;
}


