
/* ==== FUN_004e5de0 @ 004e5de0 ==== 
 * signature: uint __stdcall FUN_004e5de0(undefined4 param_1, short param_2)
 * body: 004e5de0-004e5ef1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004e5de0(undefined4 param_1,short param_2)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 uVar5;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (param_2 != 0xf) {
    return in_EAX & 0xffffff00;
  }
  local_8 = *(int *)(*DAT_0051086c + DAT_00510874 + -8);
  local_4 = *(undefined4 *)(*DAT_0051086c + DAT_00510874 + -4);
  local_10 = DAT_00510878;
  local_c = _DAT_0051087c;
  uVar2 = FUN_004e5f40(&local_8,(int *)&local_14);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_004e5f40(&local_10,(int *)&local_18);
    if ((char)uVar2 != '\0') {
      FUN_00435360();
      FUN_00435360();
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar3 = FUN_0046c620(8);
        cVar1 = (char)uVar3;
      }
      piVar4 = (int *)0x0;
      if (cVar1 != '\0') {
        piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar4 = DAT_00510878;
        piVar4[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = 4;
      uVar5 = (undefined2)((uint)piVar4 >> 0x10);
      uVar3 = CONCAT22(uVar5,local_14);
      if ((local_18 == local_14) && (uVar3 = CONCAT22(uVar5,local_12), local_16 == local_12)) {
        _DAT_0051087c = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      _DAT_0051087c = 0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


