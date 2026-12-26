
/* ==== FUN_0042ce70 @ 0042ce70 ==== 
 * signature: undefined __stdcall FUN_0042ce70(undefined4 param_1, undefined4 param_2, undefined2 param_3, short param_4, short param_5)
 * body: 0042ce70-0042cf01
 */

void FUN_0042ce70(undefined4 param_1,undefined4 param_2,undefined2 param_3,short param_4,
                 short param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_5 < param_4) {
    return;
  }
  do {
    uVar3 = FUN_00401000(param_3,param_4);
    piVar4 = (int *)FUN_004010c0(uVar3);
    if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0xe) != '\0')) {
      FUN_00426ad0(uVar3,7);
      uVar2 = FUN_00421a30();
      uVar1 = DAT_005125be;
      if ((char)uVar2 != '\0') {
        FUN_00426ad0(uVar3,0xc);
        DAT_005125be = uVar1;
        return;
      }
      uVar3 = FUN_00413d50(piVar4,0);
      if ((char)uVar3 != '\0') {
        *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) | 2;
      }
    }
    param_4 = param_4 + 1;
  } while (param_4 <= param_5);
  return;
}


