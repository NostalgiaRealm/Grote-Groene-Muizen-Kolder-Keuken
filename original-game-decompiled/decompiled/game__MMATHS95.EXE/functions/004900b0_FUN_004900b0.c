
/* ==== FUN_004900b0 @ 004900b0 ==== 
 * signature: uint __cdecl FUN_004900b0(int param_1, int param_2)
 * body: 004900b0-004900e1
 */

uint __cdecl FUN_004900b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 4) & 0xffffff;
  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 4) & 0xffffff;
  if (uVar2 < uVar1) {
    return 0xffffffff;
  }
  return (uint)(uVar1 < uVar2);
}


