
/* ==== FUN_004bce90 @ 004bce90 ==== 
 * signature: int __stdcall FUN_004bce90(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004bce90-004bcf57
 */

/* WARNING: Removing unreachable block (ram,0x004bcf30) */

int FUN_004bce90(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int local_10;
  int *local_c;
  int iStack_8;
  undefined4 uStack_4;
  
  local_c = (int *)0x0;
  iVar1 = FUN_004bc8d0(param_1,&local_10);
  if (iVar1 != 0) {
    piVar2 = (int *)&DAT_00517348;
    iVar1 = FUN_00466420();
    local_10 = FUN_004f62f0(iVar1,piVar2);
    if ((local_10 == 0) &&
       (local_10 = (*(code *)*puRam00000000)(0,&DAT_00517358,&local_c), local_10 == 0)) {
      iStack_8 = *(int *)(param_1 + 4) + 0x18;
      uStack_4 = param_2;
      (**(code **)(*local_c + 0x10))(local_c,&iStack_8);
      (*(code *)puRam00000000[2])(0);
    }
  }
  *param_3 = 0;
  return local_10;
}


