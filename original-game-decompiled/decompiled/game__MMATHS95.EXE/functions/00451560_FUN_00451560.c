
/* ==== FUN_00451560 @ 00451560 ==== 
 * signature: undefined __stdcall FUN_00451560(undefined4 param_1, int param_2)
 * body: 00451560-004515c4
 */

void FUN_00451560(undefined4 param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 != 0) {
    iVar4 = param_2 + -1;
    if (DAT_005108b6 != iVar4) {
      FUN_0040ec30((short)iVar4);
    }
    sVar3 = 1;
    piVar1 = *(int **)(*DAT_0051089c + 0x26 + iVar4 * 0x16);
    local_8 = 2;
    local_4 = 0;
    do {
      sVar2 = sVar3 + -1;
      sVar3 = sVar3 + 1;
      FUN_00438c60(piVar1,sVar2,&local_8);
    } while (sVar3 < 6);
  }
  return;
}


