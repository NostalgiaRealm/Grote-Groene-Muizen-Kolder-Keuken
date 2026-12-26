
/* ==== FUN_004972d0 @ 004972d0 ==== 
 * signature: undefined __stdcall FUN_004972d0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004972d0-0049732a
 */

void FUN_004972d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar1 = FUN_004976a0(*(short **)(param_1 + 0xe),param_4);
  if (sVar1 == 0) {
    local_8 = param_2;
    local_4 = param_3;
    if (*(char *)(param_1 + 0x6a) != '\0') {
      FUN_00421b50(&local_8,&DAT_0051988c,8,8);
    }
    FUN_004975d0(*(short **)(param_1 + 0xe),(char *)&local_8,8);
  }
  return;
}


