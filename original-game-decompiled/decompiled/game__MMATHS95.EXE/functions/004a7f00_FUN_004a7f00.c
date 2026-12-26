
/* ==== FUN_004a7f00 @ 004a7f00 ==== 
 * signature: undefined4 __stdcall FUN_004a7f00(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 004a7f00-004a8011
 */

undefined4 FUN_004a7f00(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [5];
  
  local_18 = FUN_00401030((undefined2)param_2);
  uVar2 = FUN_004a77e0(local_14,100,param_4);
  if ((char)uVar2 != '\0') {
    if (param_1 == (int *)0x0) {
      local_1c = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
      uVar4 = FUN_004c6f70(local_1c);
      local_1c._2_2_ = (short)((uint)uVar4 >> 0x10);
      bVar6 = local_1c._2_2_ != 0;
      local_1c = uVar4;
      if (bVar6) {
        do {
          bVar6 = (short)local_1c != (short)param_3;
          if ((((short)param_3 <= (short)local_1c) &&
              ((bVar6 || (bVar6 = param_3._2_2_ < local_1c._2_2_, bVar6)))) ||
             (uVar4 = FUN_004a78e0(local_14,local_1c), (char)uVar4 == '\0')) break;
          uVar4 = FUN_004c6f70(local_1c);
          local_1c._2_2_ = (short)((uint)uVar4 >> 0x10);
          bVar6 = local_1c._2_2_ != 0;
          local_1c = uVar4;
        } while (bVar6);
      }
    }
    else {
      iVar5 = 1;
      iVar3 = FUN_004e8e50(param_1);
      if (0 < iVar3) {
        while (cVar1 = FUN_004e8e20(param_1,iVar5,&local_1c), cVar1 != '\0') {
          uVar4 = FUN_004ea360(local_1c);
          uVar4 = FUN_004a78e0(local_14,uVar4);
          if (((char)uVar4 == '\0') || (iVar5 = iVar5 + 1, iVar3 < iVar5)) break;
        }
      }
    }
    local_18 = FUN_004a7b70(local_14);
    FUN_004a77b0(local_14);
  }
  return local_18;
}


