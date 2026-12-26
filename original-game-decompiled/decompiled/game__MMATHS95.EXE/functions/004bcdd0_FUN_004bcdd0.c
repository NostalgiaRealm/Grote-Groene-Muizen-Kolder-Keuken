
/* ==== FUN_004bcdd0 @ 004bcdd0 ==== 
 * signature: int __stdcall FUN_004bcdd0(int param_1, undefined4 * param_2)
 * body: 004bcdd0-004bce8f
 */

/* WARNING: Removing unreachable block (ram,0x004bce68) */

int FUN_004bcdd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int *local_8;
  int iStack_4;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_004bc8d0(param_1,&local_c);
  if (iVar1 != 0) {
    piVar2 = (int *)&DAT_00517328;
    iVar1 = FUN_00466420();
    local_c = FUN_004f62f0(iVar1,piVar2);
    if ((local_c == 0) &&
       (local_c = (*(code *)*puRam00000000)(0,&DAT_00517338,&local_8), local_c == 0)) {
      iStack_4 = *(int *)(param_1 + 4) + 0x18;
      (**(code **)(*local_8 + 0x10))(local_8,&iStack_4);
      (*(code *)puRam00000000[2])(0);
    }
  }
  *param_2 = 0;
  return local_c;
}


