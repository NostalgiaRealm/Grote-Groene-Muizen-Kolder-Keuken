
/* ==== FUN_1000ad90 @ 1000ad90 ==== 
 * signature: uint __cdecl FUN_1000ad90(int param_1)
 * body: 1000ad90-1000add1
 */

uint __cdecl FUN_1000ad90(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    return 0;
  }
  *(undefined4 **)(param_1 + 0x3d4) = *(undefined4 **)(param_1 + 0x3d0);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
  *(uint *)(param_1 + 0x378) = uVar1;
  uVar1 = FUN_1000aae0(param_1,*(undefined4 **)(param_1 + 0x3d0),uVar1);
  return uVar1;
}


