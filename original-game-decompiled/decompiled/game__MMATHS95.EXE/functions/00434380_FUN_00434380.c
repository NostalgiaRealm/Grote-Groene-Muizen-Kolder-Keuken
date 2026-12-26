
/* ==== FUN_00434380 @ 00434380 ==== 
 * signature: undefined __stdcall FUN_00434380(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 00434380-00434472
 */

void FUN_00434380(undefined4 param_1,undefined2 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sStack_42;
  int local_40;
  int local_3c;
  undefined1 local_38 [56];
  
  if (param_1._2_2_ != 0) {
    FUN_00434480(&local_3c);
    if ((local_3c == 1) || (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)param_1 * 0x18) == '\0')
       ) {
      FUN_004342f0(param_1,param_2,param_3,DAT_005125d4);
    }
    else {
      iVar4 = 1;
      sVar1 = FUN_004aac90(param_1);
      if (0 < local_3c) {
        do {
          iVar2 = FUN_004b28e0(iVar4,&local_40);
          if ((iVar2 == 0) && (iVar2 = FUN_004b82d0((short *)&local_40,(int)local_38), iVar2 == 0))
          {
            uVar3 = FUN_004aacc0(sVar1,param_1);
            sStack_42 = (short)((uint)uVar3 >> 0x10);
            if (sStack_42 != 0) {
              FUN_004342f0(uVar3,param_2,param_3,DAT_005125d4);
            }
            FUN_004b83d0((int)local_38);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= local_3c);
        return;
      }
    }
  }
  return;
}


