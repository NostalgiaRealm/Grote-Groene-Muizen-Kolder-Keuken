
/* ==== FUN_004342f0 @ 004342f0 ==== 
 * signature: undefined __stdcall FUN_004342f0(undefined4 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 004342f0-00434378
 */

void FUN_004342f0(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  undefined4 local_24;
  int local_20 [8];
  
  sVar2 = 6;
  do {
    local_24 = param_1;
    FUN_004262c0(sVar2,param_2,param_3,param_4,local_20,(short *)&local_24);
    if ((((local_24._2_2_ == 0) &&
         (iVar1 = param_4 + sVar2 * 0x18, *(char *)(iVar1 + 0x5e8) == '\x10')) &&
        (*(short *)(iVar1 + 0x5ea) == (short)param_1)) &&
       (*(short *)(iVar1 + 0x5ec) == param_1._2_2_)) {
      FUN_00401de0(sVar2,param_2,param_3,param_4,local_20);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x36);
  return;
}


