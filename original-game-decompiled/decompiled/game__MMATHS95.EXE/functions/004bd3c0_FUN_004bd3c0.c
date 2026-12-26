
/* ==== FUN_004bd3c0 @ 004bd3c0 ==== 
 * signature: int __stdcall FUN_004bd3c0(undefined4 param_1, undefined4 * param_2)
 * body: 004bd3c0-004bd428
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_004bd3c0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined1 *puStack_10;
  int *local_8 [2];
  
  puStack_10 = (undefined1 *)local_8;
  local_8[0] = (int *)0x0;
  piStack_14 = (int *)&DAT_00517318;
  puStack_18 = param_2;
  iVar1 = (**(code **)*param_2)();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piStack_14 + 0xc))(piStack_14);
    if (iVar1 == 0) {
      iVar1 = FUN_004b6840((int *)(*(int *)(puStack_10 + 4) + 0x18),(int *)&puStack_18,local_8[0]);
    }
    (**(code **)(puStack_10 + 8))(&puStack_10);
  }
  return iVar1;
}


