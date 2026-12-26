
/* ==== FUN_004f62f0 @ 004f62f0 ==== 
 * signature: int __stdcall FUN_004f62f0(int param_1, int * param_2)
 * body: 004f62f0-004f6352
 */

int FUN_004f62f0(int param_1,int *param_2)

{
  undefined1 **ppuVar1;
  int iVar2;
  int *local_4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return -0x7ffbffec;
  }
  ppuVar1 = (undefined1 **)FUN_004f6d90(*(int *)(param_1 + 0x10),param_2,&DAT_00516f78,&local_4);
  if (ppuVar1 == (undefined1 **)0x0) {
    return -0x7ffbfffb;
  }
  iVar2 = FUN_004f5980(param_1,ppuVar1,local_4);
  return iVar2;
}


