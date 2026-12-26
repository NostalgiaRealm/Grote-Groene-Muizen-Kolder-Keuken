
/* ==== thunk_FUN_0046c6f0 @ 00465ee0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_0046c6f0(void)
 * body: 00465ee0-00465ee4
 * thunk to: FUN_0046c6f0
 */

undefined4 thunk_FUN_0046c6f0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00466420();
  piVar2 = (int *)FUN_004f6360(iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,FUN_004e0360,0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return 0;
}


