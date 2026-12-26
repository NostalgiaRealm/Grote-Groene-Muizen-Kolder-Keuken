
/* ==== FUN_00440b20 @ 00440b20 ==== 
 * signature: undefined __stdcall FUN_00440b20(undefined4 param_1, int param_2, short param_3, uint * param_4)
 * body: 00440b20-00440b87
 */

void FUN_00440b20(undefined4 param_1,int param_2,short param_3,uint *param_4)

{
  int iVar1;
  int local_8;
  uint *local_4;
  
  if (param_2 != 0) {
    iVar1 = param_2 + -1;
    if (DAT_005108b6 != iVar1) {
      FUN_0040ec30((short)iVar1);
    }
    local_4 = param_4;
    local_8 = 1;
    FUN_00438c60(*(int **)(*DAT_0051089c + 0x26 + iVar1 * 0x16),param_3 + -1,&local_8);
    FUN_0040eb40(local_8,local_4);
  }
  return;
}


