
/* ==== FUN_004fb8f0 @ 004fb8f0 ==== 
 * signature: undefined4 __cdecl FUN_004fb8f0(int param_1)
 * body: 004fb8f0-004fb918
 */

undefined4 __cdecl FUN_004fb8f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(LPCCH *)(param_1 + 0x1c) != (LPCCH)0x0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar1 = FUN_004fb8a0(param_1,*(LPCCH *)(param_1 + 0x1c),*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return uVar1;
}


