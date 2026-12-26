
/* ==== FUN_004e5520 @ 004e5520 ==== 
 * signature: undefined __stdcall FUN_004e5520(void)
 * body: 004e5520-004e5585
 */

void FUN_004e5520(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar2 = FUN_004de990(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    if (local_8 == 0) {
      FUN_004ee4d0(&local_4,&local_8);
      local_4 = local_8;
    }
    else {
      uVar1 = FUN_004e82c0((short)local_8);
      if ((char)uVar1 != '\0') {
        uVar3 = FUN_004ed7f0((short)local_8);
        local_4 = (int)(char)uVar3;
      }
    }
    FUN_00411c20(4,local_4);
  }
  return;
}


