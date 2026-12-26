
/* ==== FUN_004fd0d8 @ 004fd0d8 ==== 
 * signature: undefined __stdcall FUN_004fd0d8(int param_1)
 * body: 004fd0d8-004fd145
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004fd0d8(int param_1)

{
  PVOID pvVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  pvVar1 = *(PVOID *)(param_1 + 0x18);
  if (pvVar1 != (PVOID)*unaff_FS_OFFSET) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (PVOID)0x0) {
    iVar2 = __rt_probe_read4_4();
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x20) != 0x56433230)) {
      FUN_0050060e((int)pvVar1,*(int *)(param_1 + 0x1c));
    }
    else if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))(param_1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004fd143. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))();
  return;
}


