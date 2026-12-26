
/* ==== FUN_004b5610 @ 004b5610 ==== 
 * signature: undefined4 __stdcall FUN_004b5610(int param_1, int param_2, int * param_3)
 * body: 004b5610-004b566e
 */

undefined4 FUN_004b5610(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  short sStack_2;
  
  local_8 = 0;
  iVar2 = FUN_004b53f0(param_2,&local_8);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar2 = param_1 + 0x660 + param_2 * 0x18;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
    sStack_2 = (short)((uint)uVar1 >> 0x10);
    param_3[1] = (int)sStack_2;
    *param_3 = (int)(short)uVar1;
  }
  return local_8;
}


